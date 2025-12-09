/***************************************************************************/
/*! \file       ChargerGunInfoViewModel.cpp
 * \brief       ChargerGunInfoViewModel class implementation
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#include "ChargerGunInfoViewModel.h"

ChargerGunInfoViewModel::ChargerGunInfoViewModel(QObject *parent)
    : QObject{parent}
{
    qRegisterMetaType<QMap<QString, ChargerGunInfo *>>();
}

void ChargerGunInfoViewModel::addChargerGun(QString &gunName)
{
    ChargerGunInfo* gun = new ChargerGunInfo(gunName);
    m_chargerGunsList.append(gun);
    connect(gun, &ChargerGunInfo::publishStart, this, &ChargerGunInfoViewModel::onPublishStart, Qt::UniqueConnection);
    connect(gun, &ChargerGunInfo::publishStop, this, &ChargerGunInfoViewModel::onPublishStop, Qt::UniqueConnection);
    connect(gun, &ChargerGunInfo::publishStopCharing, this, &ChargerGunInfoViewModel::onPublishStopCharing, Qt::UniqueConnection);

    emit chargerGunsListChanged();
}

void ChargerGunInfoViewModel::onPublishStart(const QString &message)
{
    qDebug() << Q_FUNC_INFO << message;

    QObject* sender = this->sender();
    const int index = m_chargerGunsList.indexOf(qobject_cast<ChargerGunInfo *>(sender));

    switch (index) {
    case (int)Enums::GUN_INDEX::GUN_A_INDEX:
        emit publish("MAN_COMMAND_1", QByteArray("START1:").append(message.toLatin1()));
        break;
    case (int)Enums::GUN_INDEX::GUN_B_INDEX:
        emit publish("MAN_COMMAND_2", QByteArray("START2:").append(message.toLatin1()));
        break;
    default:
        qWarning() << Q_FUNC_INFO << "Invalid Sender" << index << sender;
        break;
    }


    /// emit publish(".....{index}.......")
}

void ChargerGunInfoViewModel::onPublishStop()
{
    qDebug() << Q_FUNC_INFO ;

    QObject* sender = this->sender();
    const int index = m_chargerGunsList.indexOf(qobject_cast<ChargerGunInfo *>(sender));

    switch (index) {
    case (int)Enums::GUN_INDEX::GUN_A_INDEX:
        emit publish("MAN_COMMAND_1", QByteArray("STOP1::"));
        break;
    case (int)Enums::GUN_INDEX::GUN_B_INDEX:
        emit publish("MAN_COMMAND_2", QByteArray("STOP2::"));
        break;
    default:
        qWarning() << Q_FUNC_INFO << "Invalid Sender" << index << sender;
        break;
    }
}

void ChargerGunInfoViewModel::onPublishStopCharing()
{
    QObject* sender = this->sender();
    const int index = m_chargerGunsList.indexOf(qobject_cast<ChargerGunInfo *>(sender));

    switch (index) {
    case (int)Enums::GUN_INDEX::GUN_A_INDEX:
        emit publish("vsecc/connector/1/preview/stop_charging","");
        break;
    case (int)Enums::GUN_INDEX::GUN_B_INDEX:
        emit publish("vsecc/connector/2/preview/stop_charging","");
        break;
    default:
        qWarning() << Q_FUNC_INFO << "Invalid Sender" << index << sender;
        break;
    }
}

void ChargerGunInfoViewModel::onCpStateChanged(int gunIndex, const QByteArray &cpState)
{
    qDebug() << Q_FUNC_INFO << gunIndex << cpState;

    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setCpState(cpState);
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onTariffRawChanged(const QByteArray &tariff_raw)
{
    foreach (auto var, m_chargerGunsList) {
        bool ok = false;
        auto tariff_r = tariff_raw.split(' ').at(0).toFloat(&ok);
        if(ok){
            var->setTariffRaw(tariff_r);
        }else{
            qWarning() << Q_FUNC_INFO << ok << "Failed to convert tariff raw to float";
        }
    }
}

void ChargerGunInfoViewModel::onAuthorizationTokenChanged(int gunIndex, const QByteArray &authorizationToken)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setAuthorizationToken(authorizationToken);
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onEvErrorCodeChanged(int gunIndex, const QByteArray &errorCode)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setEvErrorCode(errorCode);
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onComponentFailed(int gunIndex, const QByteArray &failMessage)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setComponentFailedMessage(failMessage);
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onchargerGunAvailabiltyChanged(int gunIndex, const QByteArray &availabilityMessage)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        if( ! availabilityMessage.compare("operative")){
        m_chargerGunsList.at(gunIndex)->setIsChargerOperative(true);
        }else if( ! availabilityMessage.compare("inoperative")){
            m_chargerGunsList.at(gunIndex)->setIsChargerOperative(false);
        }else{
            qWarning() << Q_FUNC_INFO << "Unknown Charger Availability Message" << gunIndex << availabilityMessage;
        }
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onChargingSessionStateChanged(int gunIndex, const QByteArray &chargingSessionState)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        qDebug() << Q_FUNC_INFO << gunIndex << " " << chargingSessionState;
        m_chargerGunsList.at(gunIndex)->setChargingSessionState(chargingSessionState);
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onTransferredEnergyChanged(int gunIndex, const QByteArray &transferredEnergy)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        qDebug() << Q_FUNC_INFO << gunIndex << " " << transferredEnergy.toDouble();
        m_chargerGunsList.at(gunIndex)->setEnergy(transferredEnergy.toDouble());
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onMeasuredVoltageChanged(int gunIndex, const QByteArray &voltage)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setVoltage(voltage.toDouble());
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onMeasuredCurrentChanged(int gunIndex, const QByteArray &current)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setCurrent(current.toDouble());
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onStopSignalChanged(int gunIndex, const QByteArray &stopChargingValue)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setStopButtonValue(stopChargingValue);
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onRequestedVoltageChanged(int gunIndex, const QByteArray &requestedVoltage)
{
    qDebug() << "onRequestedVoltageChanged gun index: " << gunIndex;
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setRequestedVoltage(requestedVoltage.toDouble());
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onRequestedCurrentChanged(int gunIndex, const QByteArray &requestedCurrent)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setRequestedCurrent(requestedCurrent.toDouble());
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onTransactionIdChanged(int gunIndex, const QByteArray &transactionId)
{
    qDebug() << Q_FUNC_INFO << " gunIndex: " << gunIndex << " transactionId: " << transactionId;

    if(transactionId == "")
        return;

    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setTransactionId(transactionId.toInt());
    }else{
        qWarning() << "Invalid GunIndex";
    }

}

void ChargerGunInfoViewModel::onGunTemperatureChanged(int gunIndex, const QByteArray &temp)
{
    qDebug() << Q_FUNC_INFO << " gunIndex: " << gunIndex << " temp: " << temp;

    if(temp == "")
        return;

    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setGunTemperature(temp.toDouble());
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onGunChargingTimeChanged(int gunIndex, const QByteArray &time)
{
    qDebug() << Q_FUNC_INFO << " gunIndex: " << gunIndex << " Time: " << time;

    if(time == "")
        return;

    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setChargingTime(time.toDouble());
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::onSoCChanged(int gunIndex, const QByteArray &soc)
{
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setSocInPercentage(soc.toInt());
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::setLiveCurrent(int gunIndex, const int &liveCurrent)
{
    qDebug() << Q_FUNC_INFO << gunIndex << liveCurrent;
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setLiveCurrent(liveCurrent);
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

void ChargerGunInfoViewModel::setLiveVoltage(int gunIndex, const int &liveVoltage)
{
    qDebug() << Q_FUNC_INFO << gunIndex << liveVoltage;
    if (gunIndex >= 0 && gunIndex < m_chargerGunsList.size()) {
        m_chargerGunsList.at(gunIndex)->setLiveVoltage(liveVoltage);
    }else{
        qWarning() << "Invalid GunIndex";
    }
}

QList<ChargerGunInfo *> &ChargerGunInfoViewModel::chargerGunsList()
{
    return m_chargerGunsList;
}

