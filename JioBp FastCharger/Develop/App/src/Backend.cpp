/***************************************************************************/
/*! \file       Backend.cpp
 * \brief       backend class implementation
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#include <QCoreApplication>

#include "Backend.h"

Backend::Backend(QObject *parent) : QObject(parent),
    m_chargerGunInfoViewModel(std::make_unique<ChargerGunInfoViewModel>(parent)),
    m_settingsManager(std::make_unique<SettingsManager>()),
    m_deviceCommunicator(std::make_unique<DeviceCommunicator>()),
    m_dateTimeUpdater(DateTimeUpdater::getInstance()),
    m_updateModuleHandler(std::make_unique<UpdateModuleHandler>()),
    m_systemController(std::make_unique<SystemController>())
{
    m_backgroundServiceManager = new BackgroundServiceManager();

    connect(this, &Backend::vseccReady, m_backgroundServiceManager, &BackgroundServiceManager::switchToAutoMode, Qt::QueuedConnection);
    connect(this, &Backend::enableManualMode, m_backgroundServiceManager, &BackgroundServiceManager::switchToManualMode, Qt::QueuedConnection);
    connect(this, &Backend::vseccShuttingDown, m_systemController.get(), &SystemController::rebootSystem, Qt::UniqueConnection);

    connect(m_updateModuleHandler.get(), &UpdateModuleHandler::updateModules, m_settingsManager.get(), &SettingsManager::onUpdateModules, Qt::UniqueConnection);
}

Backend::~Backend()
{
    foreach (auto var, m_chargerGunInfoViewModel.get()->chargerGunsList()) {
        delete var;
    }
    m_chargerGunInfoViewModel.get()->chargerGunsList().clear();
    delete m_backgroundServiceManager;
}

bool Backend::init()
{
    auto gunA = QString(tr("A"));
    auto gunB = QString(tr("B"));

    m_chargerGunInfoViewModel->addChargerGun(gunA);
    m_chargerGunInfoViewModel->addChargerGun(gunB);

    if(m_deviceCommunicator.get() != nullptr){

        connect(m_deviceCommunicator.get(), &DeviceCommunicator::vSeccReadinessChanged, this, &Backend::onVSeccReadinessChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::tariffRawChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onTariffRawChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::ocppConnectionStatusChanged, this, &Backend::setOcppConnectionStatus, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::emLogEntryMessageChanged, this, &Backend::onEmLogEntryMessageChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::cpStateChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onCpStateChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::authorizationTokenChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onAuthorizationTokenChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::evErrorCodeChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onEvErrorCodeChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::componentFailed, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onComponentFailed, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::chargerGunAvailabiltyChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onchargerGunAvailabiltyChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::chargingSessionStateChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onChargingSessionStateChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::transferredEnergyChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onTransferredEnergyChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::soCChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onSoCChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::measuredVoltageChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onMeasuredVoltageChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::measuredCurrentChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onMeasuredCurrentChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::stopSignalChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onStopSignalChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::requestedVoltageChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onRequestedVoltageChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::requestedCurrentChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onRequestedCurrentChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::transactionIdChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onTransactionIdChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::gunTemperatureChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onGunTemperatureChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::gunChargingTimeChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::onGunChargingTimeChanged, Qt::UniqueConnection);


        connect(m_deviceCommunicator.get(), &DeviceCommunicator::phaseFailureChanged, this, &Backend::onPhaseFailureChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::powerLossChanged, this, &Backend::onPowerLossChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::doorOpenChanged, this, &Backend::onDoorOpenChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::isolationFailureGunAChanged, this, &Backend::onIsolationFailureGunAChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::isolationFailureGunBChanged, this, &Backend::onIsolationFailureGunBChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::elrErrorChanged, this, &Backend::onElrErrorChanged, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::emergencyButtonPressed, this, &Backend::onEmergencyButtonPressed, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::smokeErrorOccurred, this, &Backend::onSmokeErrorOccurred, Qt::UniqueConnection);

        // Manual Mode
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::manualModeLiveCurrentChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::setLiveCurrent, Qt::UniqueConnection);
        connect(m_deviceCommunicator.get(), &DeviceCommunicator::manualModeLiveVoltageChanged, m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::setLiveVoltage, Qt::UniqueConnection);

        // Publish - Manual Mode
        connect(m_chargerGunInfoViewModel.get(), &ChargerGunInfoViewModel::publish, m_deviceCommunicator.get(), &DeviceCommunicator::publishMessage, Qt::UniqueConnection);
        //

        connect(m_settingsManager.get(), &SettingsManager::dayModeChanged, this, &Backend::dayModeChanged, Qt::UniqueConnection);
        connect(m_dateTimeUpdater.get(), &DateTimeUpdater::dateTimeUpdated, m_deviceCommunicator.get(), &DeviceCommunicator::tryConnectIfDisconnected, Qt::UniqueConnection);

        m_deviceCommunicator->configure(m_settingsManager->serverConfig()->userName(), m_settingsManager->serverConfig()->password(),
                                        m_settingsManager->serverConfig()->clientId(), m_settingsManager->serverConfig()->serverIp(),
                                        m_settingsManager->serverConfig()->serverPort());
        m_deviceCommunicator->connectToDevice();
    }else{
        qWarning() << Q_FUNC_INFO << "Device communicator is null.";
    }

    this->loadQrCodeUrl();
    connect(m_dateTimeUpdater.get(), &DateTimeUpdater::dateTimeUpdated, m_settingsManager.get(), &SettingsManager::updateDayMode, Qt::UniqueConnection);
    connect(m_dateTimeUpdater.get(), &DateTimeUpdater::dateTimeUpdated, this, &Backend::dateTimeUpdated, Qt::UniqueConnection);
    return true;
}

void Backend::switchToManualMode()
{
    if(m_deviceCommunicator.get() != nullptr){
        m_deviceCommunicator->switchToManualMode();
    }else{
        qWarning() << Q_FUNC_INFO << "No DeviceCommunicator";
    }
    emit enableManualMode();
}

void Backend::switchToAutoMode()
{
    qInfo() << Q_FUNC_INFO << "Start";
    if(m_deviceCommunicator.get() != nullptr){
        m_deviceCommunicator->switchToAutoMode();
    }else{
        qWarning() << Q_FUNC_INFO << "No DeviceCommunicator";
    }
    emit vseccReady();
    qInfo() << Q_FUNC_INFO << "End";
}

void Backend::onEmLogEntryMessageChanged(const QByteArray &emLog)
{
    qInfo() << Q_FUNC_INFO << emLog;
    if( ! emLog.compare("Shutting down!")){
        // m_backgroundServiceManager->setServiceMode(Enums::ServiceMode::SERVICE_MODE_INVALID);
        this->rebootSystem();
    }
}
void Backend::rebootSystem()
{
    m_systemController.get()->rebootSystem();
}

void Backend::onPhaseFailureChanged(const QByteArray &phaseFailure)
{
    bool isPhaseFailureChanged = (phaseFailure == "0");
    qDebug() << Q_FUNC_INFO << "Emitting " << isPhaseFailureChanged;

    if(isPhaseFailureChanged){
        qDebug() << Q_FUNC_INFO << "Push in Stack " << "isPhaseFailureChanged";
        this->pushErrorPopup("Phasefailure/ Phase_reversal /ACOV/ACUV");
    } else {
        qDebug() << Q_FUNC_INFO << "Closing" << "isPhaseFailureChanged";
        this->popErrorPopup("Phasefailure/ Phase_reversal /ACOV/ACUV");
    }
}

void Backend::onPowerLossChanged(const QByteArray &powerLoss)
{
    bool isPowerLoss = (powerLoss == "1");
    qDebug() << Q_FUNC_INFO << "Emitting " << isPowerLoss;

    if(isPowerLoss){
        qDebug() << Q_FUNC_INFO << "Push in Stack " << "isPowerLoss";
        this->pushErrorPopup("PowerLoss");
    } else {
        qDebug() << Q_FUNC_INFO << "Closing" << "isPowerLoss";
        this->popErrorPopup("PowerLoss");
    }
}

void Backend::onDoorOpenChanged(const QByteArray &doorOpen)
{
    bool isDoorOpen = (doorOpen == "0");
    qDebug() << Q_FUNC_INFO << "Emitting " << isDoorOpen;

    if(isDoorOpen){
        qDebug() << Q_FUNC_INFO << "Push in Stack " << "DoorOpen";
        this->pushErrorPopup("DoorOpen");
    } else {
        qDebug() << Q_FUNC_INFO << "Closing" << "DoorOpen";
        this->popErrorPopup("DoorOpen");
    }
}

void Backend::onIsolationFailureGunAChanged(const QByteArray &isolationFailureGunA)
{
    bool isIsolationFailureGunA = (isolationFailureGunA == "1");
    qDebug() << Q_FUNC_INFO << "Emitting " << isIsolationFailureGunA;

    if(isIsolationFailureGunA){
        qDebug() << Q_FUNC_INFO << "Push in Stack " << "isIsolationFailureGunA";
        this->pushErrorPopup("IsolationFailure_GunA");
    } else {
        qDebug() << Q_FUNC_INFO << "Closing" << "isIsolationFailureGunA";
        this->popErrorPopup("IsolationFailure_GunA");
    }
}

void Backend::onIsolationFailureGunBChanged(const QByteArray &isolationFailureGunB)
{
    bool isIsolationFailureGunB = (isolationFailureGunB == "1");
    qDebug() << Q_FUNC_INFO << "Emitting " << isIsolationFailureGunB;

    if(isIsolationFailureGunB){
        qDebug() << Q_FUNC_INFO << "Push in Stack " << "isIsolationFailureGunB";
        this->pushErrorPopup("IsolationFailure_GunB");
    } else {
        qDebug() << Q_FUNC_INFO << "Closing" << "isIsolationFailureGunB";
        this->popErrorPopup("IsolationFailure_GunB");
    }
}

void Backend::onElrErrorChanged(const QByteArray &elrError)
{
    bool isElrError = (elrError == "1");
    qDebug() << Q_FUNC_INFO << "Emitting " << isElrError;

    if(isElrError){
        qDebug() << Q_FUNC_INFO << "Push in Stack " << "isElrError";
        this->pushErrorPopup("ELR/SPDerror");
    } else {
        qDebug() << Q_FUNC_INFO << "Closing" << "isElrError";
        this->popErrorPopup("ELR/SPDerror");
    }
}

void Backend::onEmergencyButtonPressed(const QByteArray &emergencyButtonClicked)
{
    bool isEmergencyButtonPressed = (emergencyButtonClicked == "0");
    qDebug() << Q_FUNC_INFO << "Emitting " << isEmergencyButtonPressed;

    if(isEmergencyButtonPressed){
        qDebug() << Q_FUNC_INFO << "Push in Stack " << "Emergency Pressed";
        this->pushErrorPopup("Emergency Pressed");
    } else {
        qDebug() << Q_FUNC_INFO << "Closing" << "Emergency Pressed";
        this->popErrorPopup("Emergency Pressed");
    }
}

void Backend::onSmokeErrorOccurred(const QByteArray &smokeError)
{
    bool isSmokeErrorOccurred = (smokeError == "1");
    qDebug() << Q_FUNC_INFO << "Emitting " << isSmokeErrorOccurred;

    if(isSmokeErrorOccurred){
        qDebug() << Q_FUNC_INFO << "Push in Stack " << "Smoke_Alarm";
        this->pushErrorPopup("Smoke_Alarm");
    } else {
        qDebug() << Q_FUNC_INFO << "Closing" << "Smoke_Alarm";
        this->popErrorPopup("Smoke_Alarm");
    }
}

void Backend::loadQrCodeUrl()
{
    qDebug() << Q_FUNC_INFO;
    QDir currentDir = QDir::current();
    QStringList filters;
    filters << "*.jpeg";
    QStringList jpngFiles = currentDir.entryList(filters, QDir::Files);
    qDebug()<< jpngFiles;

    QList<QUrl> urlList;  // Create a QList to store the QUrls

    for (const QString &fileName : jpngFiles)
    {
        QUrl fileUrl = QUrl::fromLocalFile(currentDir.absoluteFilePath(fileName));
        urlList.append(fileUrl);
    }
    if(urlList.size() == 0){
        qWarning()<< Q_FUNC_INFO << ".jpg file does not found"<<Qt::endl;
    }
    int size = m_chargerGunInfoViewModel.get()->chargerGunsList().size() ;
    for(int i = 0; i <size; i++ ){
        qDebug() << "Image url: " << urlList.at(i);
        m_chargerGunInfoViewModel.get()->chargerGunsList().at(i)->setQrCodeUrl(urlList.at(i));
    }
}

void Backend::pushErrorPopup(QString error)
{
    qDebug() << Q_FUNC_INFO << error;

    for (auto &err : m_errorInfoStack) {
        if (err->errorMessage() == error){
            qDebug() << Q_FUNC_INFO << "This error popup is alreay there: " << error;
            return;
        }
    }

    ErrorInfo *errorInfo = new ErrorInfo;
    errorInfo->setErrorMessage(error);
    m_errorInfoStack.push(errorInfo);

    emit errorStackLengthChanged();
    emit errorPopupChanged(m_errorInfoStack.top());
}

void Backend::popErrorPopup(QString error)
{
    qDebug() << Q_FUNC_INFO << error;

    if (m_errorInfoStack.isEmpty()) {
        qDebug() << Q_FUNC_INFO << "QStack is empty";
        return;
    }

    ErrorInfo* topError = m_errorInfoStack.top();

    if (QString::compare(topError->errorMessage(), error, Qt::CaseInsensitive) == 0) {
        m_errorInfoStack.pop();
        delete topError;
        emit errorStackLengthChanged();
        emit errorPopupChanged(m_errorInfoStack.isEmpty() ? nullptr : m_errorInfoStack.top());
    }
    else {
        for (int i = m_errorInfoStack.size() - 1; i >= 0; --i) {
            ErrorInfo* err = m_errorInfoStack[i];
            if (QString::compare(err->errorMessage(), error, Qt::CaseInsensitive) == 0) {
                m_errorInfoStack.removeAt(i);
                delete err;
                break;
            }
        }
    }
}

QStack<ErrorInfo*> Backend::errorInfoStack() const
{
    return m_errorInfoStack;
}

void Backend::setErrorInfoStack(const QStack<ErrorInfo*> &newErrorInfoStack)
{
    if (m_errorInfoStack == newErrorInfoStack)
        return;
    m_errorInfoStack = newErrorInfoStack;
    emit errorInfoStackChanged();
}

int Backend::errorStackLength() const
{
    return m_errorInfoStack.size();
}

void Backend::pushbackErrorPoup(QString error)
{
    qDebug() << Q_FUNC_INFO << error;
    this->pushErrorPopup(error);
}

void Backend::closeAllErrorPopups()
{
    qDebug() << Q_FUNC_INFO;

    for (int i = m_errorInfoStack.size() - 1; i >= 0; --i) {
        ErrorInfo* err = m_errorInfoStack.pop();
        delete err;
    }
     emit errorStackLengthChanged();
}

bool Backend::checkInoperativeErrorPopup()
{
    qDebug() << Q_FUNC_INFO;

    if (m_errorInfoStack.isEmpty())
        return false;

    for (auto *err : m_errorInfoStack) {
        if (err->errorMessage() == "Charger Inoperative") {
            qDebug() << "Charger Inoperative found in stack → no popup";
            return false;
        }
    }

    qDebug() << "Other errors present → popup allowed";
    return true;
}


SystemController*Backend::systemController() const
{
    return m_systemController.get();
}

void Backend::setSystemController(std::unique_ptr<SystemController> newSystemController)
{
    m_systemController = std::move(newSystemController);
}

UpdateModuleHandler*Backend::updateModuleHandler() const
{
    return m_updateModuleHandler.get();
}

void Backend::setUpdateModuleHandler(std::unique_ptr<UpdateModuleHandler> newUpdateModuleHandler)
{
    if (m_updateModuleHandler == newUpdateModuleHandler)
        return;
    m_updateModuleHandler = std::move(newUpdateModuleHandler);
    emit updateModuleHandlerChanged();
}

bool Backend::settingsEnabled() const
{
    return m_settingsEnabled;
}

void Backend::setSettingsEnabled(bool newSettingsEnabled)
{
    if (m_settingsEnabled == newSettingsEnabled)
        return;
    m_settingsEnabled = newSettingsEnabled;
    emit settingsEnabledChanged();
}

void Backend::onVSeccReadinessChanged(const QByteArray &vSeccReadiness)
{
    qInfo() << Q_FUNC_INFO << vSeccReadiness;
    if( ! vSeccReadiness.compare("ready")){
        this->setIsVSeccReady(true);
        this->switchToAutoMode();
    }else if( ! vSeccReadiness.compare("shutdown")){
        this->setIsVSeccReady(false);
        emit vseccShuttingDown();
    }else{
        this->setIsVSeccReady(false);
    }
}

bool Backend::isVSeccReady() const
{
    return m_isVSeccReady;
}

void Backend::setIsVSeccReady(bool newIsVSeccReady)
{
    if (m_isVSeccReady == newIsVSeccReady)
        return;
    m_isVSeccReady = newIsVSeccReady;
    emit isVSeccReadyChanged();
}

const bool &Backend::ocppConnectionStatus() const
{
    return m_ocppConnectionStatus;
}

bool Backend::dayMode()
{
    return m_settingsManager.get()->dayMode();
}

void Backend::setOcppConnectionStatus(const QByteArray &newOcppConnectionStatus)
{
    qInfo() << Q_FUNC_INFO << newOcppConnectionStatus;
    if( ! newOcppConnectionStatus.compare("connected")){
        m_ocppConnectionStatus = true;
    }else{
        qWarning() << Q_FUNC_INFO << "Ocpp disconnected/error" << newOcppConnectionStatus;
        m_ocppConnectionStatus = false;
    }
    emit ocppConnectionStatusChanged();
}

ChargerGunInfoViewModel* Backend::chargerGunInfoViewModel() const
{
    return m_chargerGunInfoViewModel.get();
}

