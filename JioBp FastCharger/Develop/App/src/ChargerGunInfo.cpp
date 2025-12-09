/***************************************************************************/
/*! \file       ChargerGunInfo.cpp
 * \brief       ChargerGunInfo class implementation
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#include "ChargerGunInfo.h"

ChargerGunInfo::ChargerGunInfo(QString gunName, QObject *parent)
    : QObject{parent},
    m_gunName(gunName),
    m_manualModeInfo(std::make_unique<ManualModeInfo>())
{
    qRegisterMetaType<ChargerGunInfo *>();

    m_timeInChargingStateTimer.setInterval(1000); //60*1000

    connect(&m_timeInChargingStateTimer, &QTimer::timeout, this, &ChargerGunInfo::onTimeInChargingStateTimeout, Qt::UniqueConnection);
    connect(this, &ChargerGunInfo::voltageChanged, this, &ChargerGunInfo::updatePower, Qt::UniqueConnection);
    connect(this, &ChargerGunInfo::currentChanged, this, &ChargerGunInfo::updatePower, Qt::UniqueConnection);
    connect(this, &ChargerGunInfo::errorOrFailureOccured, this, &ChargerGunInfo::stopTimeInChargingStateTimer, Qt::UniqueConnection);
    connect(this, &ChargerGunInfo::tariffRawChanged, this, &ChargerGunInfo::updateCost, Qt::UniqueConnection);
    connect(this, &ChargerGunInfo::energyChanged, this, &ChargerGunInfo::updateCost, Qt::UniqueConnection);

    connect(m_manualModeInfo.get(), &ManualModeInfo::publishStart, this, &ChargerGunInfo::publishStart, Qt::UniqueConnection);
    connect(m_manualModeInfo.get(), &ManualModeInfo::publishStop, this, &ChargerGunInfo::publishStop, Qt::UniqueConnection);
}

void ChargerGunInfo::setToDefaultValues()
{
    qDebug() << Q_FUNC_INFO;
    this->setEnergy(0);
    this->setPower(0);
    this->setVoltage(0);
    this->setCurrent(0);
    this->setSocInPercentage(0);
    this->setTimeInChargingState(0);
    this->setIsBlockedUpdatingChargingStateDisplayText(false);
    this->setChargingStateDisplayText("pending");
    this->setTransactionId(0);
    this->setStartSocInPercentage(0);
    this->setEndSocInPercentage(0);
    this->setRequestedCurrent(0);
    this->setRequestedVoltage(0);
    this->setStopButtonValue("");
    this->setChargingDuration(0);
}

void ChargerGunInfo::stopButtonClicked()
{
    qDebug() << Q_FUNC_INFO << " Stop Button Clicked";
    emit publishStopCharing();
}

void ChargerGunInfo::setCpState(const QByteArray &cpState)
{
    if( ! cpState.compare("state_a")){
        this->setCurrentCpState(Enums::CpState::State_A);
        this->setIsBlockedUpdatingChargingStateDisplayText(false);
        this->setIsChargerOperative(true);
        this->setToDefaultValues();
    }else if( ! cpState.compare("state_b")){
        this->setCurrentCpState(Enums::CpState::State_B);
        this->setIsChargerOperative(true);
    }else if( ! cpState.compare("state_c")){
        this->setCurrentCpState(Enums::CpState::State_C);
    }else if( ! cpState.compare("state_e")){
        emit errorOrFailureOccured();
    }else if( ! cpState.compare("state_f")){
        this->setCurrentCpState(Enums::CpState::State_F); //Add
        emit errorOrFailureOccured();
    }else{
        qWarning() << Q_FUNC_INFO << "Invalid Cp State" << cpState;
    }
}

void ChargerGunInfo::setAuthorizationToken(const QByteArray &authorizationToken)
{
    qDebug() << Q_FUNC_INFO << authorizationToken;

    if( ! authorizationToken.compare("authorized")){
        this->setIsAuthorized(true);
        this->setChargingStateDisplayText(tr("Authorized") );
    }else if(! authorizationToken.compare("deauthorized")){
        this->setIsAuthorized(false);
        // this->setChargingStateDisplayText(tr("Finishing") );
        // this->setIsBlockedUpdatingChargingStateDisplayText(true);

        if(Enums::CpState::State_A != this->currentCpState()){
            // When CP state changes to State_A, "setToDefaultValues" resets
            // m_isBlockedUpdatingChargingStateDisplayText = false.
            // If we then receive authorizationToken = "deauthorized",
            // we need to display "Finishing".
            // However, in setChargingStateDisplayText(), updates are skipped
            // if m_isBlockedUpdatingChargingStateDisplayText is true,
            // so values may not update.
            // To handle this, we set the flag here.
            // Block further updates so "Finishing" is not overwritten.
            qDebug() << Q_FUNC_INFO << "authorizationToken : deauthorized  setChargingStateDisplayText: Finishing";
            this->setChargingStateDisplayText(tr("Finishing"));
            qDebug() << Q_FUNC_INFO << "setIsBlockedUpdatingChargingStateDisplayText = true";
            this->setIsBlockedUpdatingChargingStateDisplayText(true);
        }
        this->setEndSocInPercentage(this->socInPercentage()); //add
        this->setChargingDuration(this->m_timeInChargingState); //add
        this->stopTimeInChargingStateTimer();
    }else{
        this->setIsAuthorized(false);
        this->setChargingStateDisplayText(tr(authorizationToken) );
        qWarning() << Q_FUNC_INFO << "Invalid Authorization Token" << authorizationToken;
    }
}

const QString &ChargerGunInfo::chargingSessionState() const
{
    return m_chargingSessionState;
}

void ChargerGunInfo::setChargingSessionState(const QString &newChargingSessionState)
{
    if (m_chargingSessionState == newChargingSessionState)
        return;
    m_chargingSessionState = newChargingSessionState;
    if(m_chargingSessionState.contains("CurrentDemand")){
        this->setChargingStateDisplayText(tr("Charging") );
        this->startTimeInChargingStateTimer();
        this->setStartSocInPercentage(socInPercentage());
    }
    else if(m_chargingSessionState.contains("SessionStop")) {
        qDebug() << Q_FUNC_INFO << "chargingSessionState contains SessionStop: " << m_chargingSessionState << " setChargingStateDisplayText: Finishing";
        this->setChargingStateDisplayText(tr("Finishing") );
        this->setEndSocInPercentage(this->socInPercentage()); //add
        this->setChargingDuration(this->m_timeInChargingState); //add
        this->stopTimeInChargingStateTimer();
    }
    emit chargingSessionStateChanged();
}

void ChargerGunInfo::startTimeInChargingStateTimer()
{
    qInfo() << Q_FUNC_INFO;
    if( ! m_timeInChargingStateTimer.isActive()){
        m_timeInChargingStateTimer.start();
    }else{
        qWarning() << Q_FUNC_INFO << "Charging Timer is active already";
    }
}

void ChargerGunInfo::stopTimeInChargingStateTimer()
{
    qInfo() << Q_FUNC_INFO;
    m_timeInChargingStateTimer.stop();
}

void ChargerGunInfo::onTimeInChargingStateTimeout()
{
    this->setTimeInChargingState( this->timeInChargingState() + 1);
}

int ChargerGunInfo::socInPercentage() const
{
    return m_socInPercentage;
}

void ChargerGunInfo::setSocInPercentage(int newSocInPercentage)
{
    qDebug() << Q_FUNC_INFO << " m_socInPercentage: " << m_socInPercentage;
    if (m_socInPercentage == newSocInPercentage)
        return;
    m_socInPercentage = newSocInPercentage;

    if(m_socInPercentage == 100){
        qDebug() << Q_FUNC_INFO << "socInPercentage is 100  setChargingStateDisplayText: Finishing";
        this->setChargingStateDisplayText(tr("Finishing") );
        this->setEndSocInPercentage(this->socInPercentage()); //add
        this->setChargingDuration(this->m_timeInChargingState); //add
        this->stopTimeInChargingStateTimer();
    }

    emit socInPercentageChanged();
}

void ChargerGunInfo::updateCost()
{
    qDebug() << Q_FUNC_INFO;
    this->setCost(this->tariffRaw() * this->energy());
}

float ChargerGunInfo::cost() const
{
    return m_cost;
}

void ChargerGunInfo::setCost(float newCost)
{
    if (qFuzzyCompare(m_cost, newCost))
        return;
    m_cost = newCost;
    emit costChanged();
}

const QString &ChargerGunInfo::currencyType() const
{
    return m_currencyType;
}

void ChargerGunInfo::setCurrencyType(const QString &newCurrencyType)
{
    if (m_currencyType == newCurrencyType)
        return;
    m_currencyType = newCurrencyType;
    emit currencyTypeChanged();
}

double ChargerGunInfo::chargingTime() const
{
    return m_chargingTime;
}

void ChargerGunInfo::setChargingTime(double newChargingTime)
{
    if (qFuzzyCompare(m_chargingTime, newChargingTime))
        return;
    m_chargingTime = newChargingTime;
    emit chargingTimeChanged();
}

double ChargerGunInfo::gunTemperature() const
{
    return m_gunTemperature;
}

void ChargerGunInfo::setGunTemperature(double newGunTemperature)
{
    if (qFuzzyCompare(m_gunTemperature, newGunTemperature))
        return;
    m_gunTemperature = newGunTemperature;
    emit gunTemperatureChanged();
}

int ChargerGunInfo::chargingDuration() const
{
    return m_chargingDuration;
}

void ChargerGunInfo::setChargingDuration(int newChargingDuration)
{
    if (m_chargingDuration == newChargingDuration)
        return;
    m_chargingDuration = newChargingDuration;
    emit chargingDurationChanged();
}

int ChargerGunInfo::endSocInPercentage() const
{
    return m_endSocInPercentage;
}

void ChargerGunInfo::setEndSocInPercentage(int newEndSocInPercentage)
{
    if (m_endSocInPercentage == newEndSocInPercentage)
        return;
    m_endSocInPercentage = newEndSocInPercentage;
    emit endSocInPercentageChanged();
}

int ChargerGunInfo::startSocInPercentage() const
{
    return m_startSocInPercentage;
}

void ChargerGunInfo::setStartSocInPercentage(int newStartSocInPercentage)
{
    if (m_startSocInPercentage == newStartSocInPercentage)
        return;
    m_startSocInPercentage = newStartSocInPercentage;
    emit startSocInPercentageChanged();
}

int ChargerGunInfo::transactionId() const
{
    return m_transactionId;
}

void ChargerGunInfo::setTransactionId(int newTransactionId)
{
    if (m_transactionId == newTransactionId)
        return;
    m_transactionId = newTransactionId;
    qDebug() << "newTransactionId: " << m_transactionId;
    emit transactionIdChanged();
}

double ChargerGunInfo::requestedCurrent() const
{
    return m_requestedCurrent;
}

void ChargerGunInfo::setRequestedCurrent(double newRequestedCurrent)
{
    if (qFuzzyCompare(m_requestedCurrent, newRequestedCurrent))
        return;
    m_requestedCurrent = newRequestedCurrent;
    emit requestedCurrentChanged();
}

double ChargerGunInfo::requestedVoltage() const
{
    return m_requestedVoltage;
}

void ChargerGunInfo::setRequestedVoltage(double newRequestedVoltage)
{
    if (qFuzzyCompare(m_requestedVoltage, newRequestedVoltage))
        return;
    m_requestedVoltage = newRequestedVoltage;
    emit requestedVoltageChanged();
}

QString ChargerGunInfo::stopButtonValue() const
{
    return m_stopButtonValue;
}

void ChargerGunInfo::setStopButtonValue(const QString &newStopButtonValue)
{
    if (m_stopButtonValue == newStopButtonValue)
        return;
    m_stopButtonValue = newStopButtonValue;
    emit stopButtonValueChanged();
}

QUrl ChargerGunInfo::qrCodeUrl() const
{
    return m_qrCodeUrl;
}

void ChargerGunInfo::setQrCodeUrl(const QUrl &newQrCodeUrl)
{
    if (m_qrCodeUrl == newQrCodeUrl)
        return;
    m_qrCodeUrl = newQrCodeUrl;
    emit qrCodeUrlChanged();
}

float ChargerGunInfo::tariffRaw() const
{
    return m_tariffRaw;
}

void ChargerGunInfo::setTariffRaw(float newTariffRaw)
{
    if (qFuzzyCompare(m_tariffRaw, newTariffRaw))
        return;
    m_tariffRaw = newTariffRaw;
    emit tariffRawChanged();
}

bool ChargerGunInfo::isChargerOperative() const
{
    return m_isChargerOperative;
}

void ChargerGunInfo::setIsChargerOperative(bool newIsChargerOperative)
{
    m_isChargerOperative = newIsChargerOperative;
    if( ! m_isChargerOperative){
        this->stopTimeInChargingStateTimer();
    }
    emit isChargerOperativeChanged();
}

ManualModeInfo* ChargerGunInfo::manualModeInfo() const
{
    return m_manualModeInfo.get();
}

bool ChargerGunInfo::isBlockedUpdatingChargingStateDisplayText() const
{
    return m_isBlockedUpdatingChargingStateDisplayText;
}

void ChargerGunInfo::setIsBlockedUpdatingChargingStateDisplayText(bool newIsBlockedUpdatingChargingStateDisplayText)
{
    m_isBlockedUpdatingChargingStateDisplayText = newIsBlockedUpdatingChargingStateDisplayText;
}

void ChargerGunInfo::setLiveCurrent(const int &liveCurrent)
{
    if(m_manualModeInfo.get() != nullptr){
        m_manualModeInfo->setLiveCurrent(liveCurrent);
    }else{
        qWarning() << Q_FUNC_INFO << "ManualModeInfo is null";
    }
}

void ChargerGunInfo::setLiveVoltage(const int &liveVoltage)
{
    if(m_manualModeInfo.get() != nullptr){
        m_manualModeInfo->setLiveVoltage(liveVoltage);
    }else{
        qWarning() << Q_FUNC_INFO << "ManualModeInfo is null";
    }
}

const QString &ChargerGunInfo::chargingStateDisplayText() const
{
    return m_chargingStateDisplayText;
}

void ChargerGunInfo::setChargingStateDisplayText(const QString &newChargingStateDisplayText)
{
    if ( this->isBlockedUpdatingChargingStateDisplayText() || (m_chargingStateDisplayText == newChargingStateDisplayText) )
        return;
    m_chargingStateDisplayText = newChargingStateDisplayText;
    emit chargingStateDisplayTextChanged();
}

bool ChargerGunInfo::isAuthorized() const
{
    return m_isAuthorized;
}

void ChargerGunInfo::setIsAuthorized(bool newIsAuthorized)
{
    qWarning() << Q_FUNC_INFO << newIsAuthorized;
    if (m_isAuthorized == newIsAuthorized)
        return;
    m_isAuthorized = newIsAuthorized;
    qWarning() << Q_FUNC_INFO << "Emitting " << m_isAuthorized;
    emit isAuthorizedChanged();
}

const QString &ChargerGunInfo::componentFailedMessage() const
{
    return m_componentFailedMessage;
}

void ChargerGunInfo::setComponentFailedMessage(const QString &newComponentFailedMessage)
{
    if (m_componentFailedMessage == newComponentFailedMessage)
        return;
    m_componentFailedMessage = newComponentFailedMessage;
    emit componentFailedMessageChanged();
}

void ChargerGunInfo::setEvErrorCode(const QString &newEvErrorCode)
{
    if (m_evErrorCode == newEvErrorCode)
        return;
    m_evErrorCode = newEvErrorCode;
    emit evErrorCodeChanged();
}

const QString &ChargerGunInfo::evErrorCode() const
{
    return m_evErrorCode;
}

const QString &ChargerGunInfo::gunName() const
{
    return m_gunName;
}

Enums::CpState ChargerGunInfo::currentCpState() const
{
    return m_currentCpState;
}

void ChargerGunInfo::setCurrentCpState(Enums::CpState cpState)
{
    qInfo() << Q_FUNC_INFO << m_gunName << this->isAuthorized() << (int)cpState;
    if (m_currentCpState == cpState)
        return;
    if((m_currentCpState == Enums::CpState::State_C) && (cpState == Enums::CpState::State_B)){
        this->setEndSocInPercentage(this->socInPercentage()); //add
        this->setChargingDuration(this->m_timeInChargingState); //add
        this->stopTimeInChargingStateTimer();
    }else{
        // Do nothing
    }
    m_currentCpState = cpState;
    emit currentCpStateChanged();
}

double ChargerGunInfo::power() const
{
    return m_powerInKWh;
}

void ChargerGunInfo::setPower(double newPowerInKWh)
{
    if (qFuzzyCompare(m_powerInKWh, newPowerInKWh))
        return;
    m_powerInKWh = newPowerInKWh;
    emit powerChanged();
}

void ChargerGunInfo::updatePower()
{
    this->setPower(this->voltage() * this->current() / 1000);
}

double ChargerGunInfo::energy() const
{
    return m_energy;
}

void ChargerGunInfo::setEnergy(double newEnergy)
{
    if (qFuzzyCompare(m_energy, newEnergy))
        return;
    m_energy = newEnergy;
    emit energyChanged();
}

int ChargerGunInfo::timeInChargingState() const
{
    return m_timeInChargingState;
}

void ChargerGunInfo::setTimeInChargingState(int minutes)
{
    qInfo() << Q_FUNC_INFO << minutes;
    if (m_timeInChargingState == minutes)
        return;
    m_timeInChargingState = minutes;
    emit timeInChargingStateChanged();
}

double ChargerGunInfo::voltage() const
{
    return m_voltage;
}

void ChargerGunInfo::setVoltage(double newVoltage)
{
    if (qFuzzyCompare(m_voltage, newVoltage))
        return;
    m_voltage = newVoltage;
    emit voltageChanged();
}

double ChargerGunInfo::current() const
{
    return m_current;
}

void ChargerGunInfo::setCurrent(double newCurrent)
{
    if (qFuzzyCompare(m_current, newCurrent))
        return;
    m_current = newCurrent;
    emit currentChanged();
}

