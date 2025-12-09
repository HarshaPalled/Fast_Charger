/***************************************************************************/
/*! file       DeviceCommunicator.cpp
 * brief       DeviceCommunicator class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#include "DeviceCommunicator.h"

DeviceCommunicator::DeviceCommunicator(QObject *parent)
    : QObject{parent}
{
    this->loadPlugins();
}

void DeviceCommunicator::loadPlugins()
{
    QDir pluginsDir("./plugins");
    QStringList pluginFiles = pluginsDir.entryList(QStringList() << "*.so", QDir::Files);

    if(pluginFiles.size()) {
        foreach (const QString &fileName, pluginFiles) {
            qDebug() << Q_FUNC_INFO << fileName;
            QPluginLoader pluginLoader(pluginsDir.absoluteFilePath(fileName));
            if (pluginLoader.load()) {
                QObject *pluginInstance = pluginLoader.instance();
                if (pluginInstance) {
                    m_deviceInterface = qobject_cast<DeviceInterface *>(pluginInstance);
                    if (m_deviceInterface != nullptr) {
                        qDebug() << Q_FUNC_INFO << "Device Plugin Loaded successfully!!!!";
                    } else {
                        qWarning() << Q_FUNC_INFO << "pluginInstance is null " << pluginLoader.errorString();
                        qFatal("pluginInstance is null. Terminating!!!");
                    }
                }
            }else {
                qWarning() << "Loading plugin failed." << Q_FUNC_INFO << pluginLoader.errorString();
                qFatal("Loading plugin failed. Terminating!!!");
            }
        }
    } else {
        qWarning() << Q_FUNC_INFO << "No plugins to load";
        qFatal("No plugins to load. Terminating!!!");
    }
}

void DeviceCommunicator::configure(const QString &userName, const QString &password, const QString &clientId, const QString &hostName, const qint16 &port)
{
    this->setUserName(userName);
    this->setPassword(password);
    this->setClientId(clientId);
    this->setHostName(hostName);
    this->setPort(port);
}

void DeviceCommunicator::connectToDevice()
{
    if(m_deviceInterface != nullptr){

        connect(m_deviceInterface, &DeviceInterface::connectionStateChanged, this, &DeviceCommunicator::onConnectionStateChanged, Qt::UniqueConnection);
        connect(m_deviceInterface, &DeviceInterface::messageReceived, this, &DeviceCommunicator::onMessageReceived, Qt::UniqueConnection);
        m_deviceInterface->connect();
    }else{
        qWarning() << Q_FUNC_INFO << "m_deviceInterface is null!!!. Couldn't connect.";
    }
}

qint16 DeviceCommunicator::port() const
{
    return m_port;
}

void DeviceCommunicator::setPort(qint16 newPort)
{
    qDebug() << Q_FUNC_INFO << newPort;
    m_port = newPort;
    if(m_deviceInterface != nullptr){
        m_deviceInterface->setPort(newPort);
    }
}

void DeviceCommunicator::setUserName(const QString &userName)
{
    if(m_deviceInterface != nullptr){
        m_deviceInterface->setUserName(userName);
    }
}

void DeviceCommunicator::setPassword(const QString &password)
{
    if(m_deviceInterface != nullptr){
        m_deviceInterface->setPassword(password);
    }
}

void DeviceCommunicator::setClientId(const QString &clientId)
{
    if(m_deviceInterface != nullptr){
        m_deviceInterface->setClientId(clientId);
    }
}

const QString &DeviceCommunicator::hostName() const
{
    return m_hostName;
}

void DeviceCommunicator::setHostName(const QString &newHostName)
{
    qDebug() << Q_FUNC_INFO << newHostName;
    m_hostName = newHostName;
    if(m_deviceInterface != nullptr){
        m_deviceInterface->setHostName(newHostName);
    }
}

void DeviceCommunicator::onConnectionStateChanged(const ConnectionState &state)
{
    qInfo() << Q_FUNC_INFO << state;

    switch (state) {
    case ConnectionState::Connected:
        qDebug() << Q_FUNC_INFO << "Connected. Subscribing to topics";
        this->subscribeToGeneralTopics();

        switch (this->serviceMode()) {
        case Enums::ServiceMode::SERVICE_MODE_MAIN:
            this->switchToAutoMode();
            break;
        case Enums::ServiceMode::SERVICE_MODE_MANUAL:
            this->switchToManualMode();
            break;
        case Enums::ServiceMode::SERVICE_MODE_INVALID:
            qWarning() << Q_FUNC_INFO << "Invalid Service Mode";
            break;
        default:
            qWarning() << Q_FUNC_INFO << "Unknownn Service Mode";
            break;
        }

        break;
    case ConnectionState::Disconnected:
        qWarning() << Q_FUNC_INFO << "Disconnected." << QTime::currentTime();
        break;
    default:
        break;
    }
}

void DeviceCommunicator::tryConnectIfDisconnected()
{
    if(m_deviceInterface != nullptr){
        if(m_deviceInterface->isDisconnected()){
            qWarning() << Q_FUNC_INFO << "Trying to Connect Again" << QTime::currentTime();
            this->connectToDevice();
        }
    }else{
        qWarning() << Q_FUNC_INFO << "DeviceInterface is null ";
    }
}

void DeviceCommunicator::subscribeToGeneralTopics()
{
    qDebug() << Q_FUNC_INFO << "Start";
    if(m_deviceInterface == nullptr){
        qWarning() << Q_FUNC_INFO << "m_deviceInterface is null!!!. Couldn't subscribeToAutoModeTopics.";
        return;
    }
    bool isVSeccReadinessSubscribed = m_deviceInterface->subscribe("vsecc/readiness"); // vSECC Readiness G 1.24
    bool isOcppConnectionStatusSubscribed = m_deviceInterface->subscribe("vsecc/ocpp_connection_status"); // OCPP Connection State ---> G.1.18 OCPP Connection State
    bool isEmLogSubscribed = m_deviceInterface->subscribe("vsecc/connector/1/em/log");

    qDebug() << "isVSeccReadinessSubscribed :" << isVSeccReadinessSubscribed;
    qDebug() << "isOcppConnectionStatusSubscribed :" << isOcppConnectionStatusSubscribed;
    qDebug() << "isEmLogSubscribed :" << isEmLogSubscribed;

    qDebug() << Q_FUNC_INFO << "End";
}

void DeviceCommunicator::subscribeToAutoModeTopics()
{
    qDebug() << Q_FUNC_INFO;
    if(m_deviceInterface == nullptr){
        qWarning() << Q_FUNC_INFO << "m_deviceInterface is null!!!. Couldn't subscribeToAutoModeTopics.";
        return;
    }

    QString gunACommon("vsecc/connector/1/pe/%1");
    QString gunBCommon("vsecc/connector/2/pe/%1");

    QString gunAEvCommon("vsecc/connector/1/ev/%1");
    QString gunBEvCommon("vsecc/connector/2/ev/%1");

    // Gun A
    bool isGunACpStateSubscribed = m_deviceInterface->subscribe(gunAEvCommon.arg("cp_state")); // Gun A CP state ---> G.1.13 Control Pilot (CP) State)
    bool isGunAEvAutorizationStateSubscribed = m_deviceInterface->subscribe("vsecc/connector/1/status/charging_authorization_state"); // Gun A EV authorization State ---> G.1.6 EV Authorization State
    bool isGunAEvErrorCodeSubscribed = m_deviceInterface->subscribe(gunAEvCommon.arg("ev_error_code")); // Gun A EV Error Code ---> G.1.12 EV Error code
    bool isGunAComponentFailureSubscribed = m_deviceInterface->subscribe("vsecc/connector/1/status/components/report_failure"); // Gun A Component Failure ---> G.1.22 Component Failure
    bool isGunAAvailabilitySubscribed = m_deviceInterface->subscribe("vsecc/connector/1/status/availability"); // Gun A Availability G 1.21
    bool isGunAStopChargingSubscriced = m_deviceInterface->subscribe("vsecc/connector/1/preview/stop_charging"); // Gun A Stop Charging

    //    Gun A Charging Screen
    bool isGunAChargingSessionStateSubscribed = m_deviceInterface->subscribe("vsecc/connector/1/status/charging_session_state"); // Gun A Charging Session State ---> G.1.16 Charging Session State
    bool isGunATransferredEnergySubscribed = m_deviceInterface->subscribe("vsecc/connector/1/em/transferred_energy"); // Gun A  ---> G.1.11 Transferred Energy
    bool isGunAStateOfChargeSubscribed = m_deviceInterface->subscribe(gunAEvCommon.arg("soc")); // Gun A  ---> G.1.14 State of Charge %
    bool isGunAMeasureVoltageSubscribed = m_deviceInterface->subscribe(gunACommon.arg("measured_voltage")); // Gun A measured voltage ---> G 1.3
    bool isGunAMeasureCurrentSubscribed = m_deviceInterface->subscribe(gunACommon.arg("measured_current")); // Gun A measured current ---> G 1.4
    bool isGunARequestedVoltageSubscribed = m_deviceInterface->subscribe("vsecc/connector/1/ev/requested_voltage"); // Gun A Requested Voltage
    bool isGunARequestedCurrentSubscribed = m_deviceInterface->subscribe("vsecc/connector/1/ev/requested_current"); // Gun A Requested Current
    bool isGunATransactionIdSubscribed = m_deviceInterface->subscribe("vsecc/connector/1/ocpp/transaction_id"); // Gun A Transaction Id
    bool isGunATempSubscribed = m_deviceInterface->subscribe("vsecc/io/t_in/1/temperature"); // Gun A Temp
    bool isGunAChargingTimeSubscribed = m_deviceInterface->subscribe("vsecc/connector/1/ev/time_to_full_soc"); // Gun A Charging Time
    // Gun B
    bool isGunBCpStateSubscribed = m_deviceInterface->subscribe(gunBEvCommon.arg("cp_state")); // Gun B CP state ---> G.1.13 Control Pilot (CP) State)
    bool isGunBEvAutorizationStateSubscribed = m_deviceInterface->subscribe("vsecc/connector/2/status/charging_authorization_state"); // Gun B EV authorization state ---> G.1.6 EV Authorization State
    bool isGunBEvErrorCodeSubscribed = m_deviceInterface->subscribe(gunBEvCommon.arg("ev_error_code")); // Gun B EV Error Code ---> G.1.12 EV Error code
    bool isGunBComponentFailureSubscribed = m_deviceInterface->subscribe("vsecc/connector/2/status/components/report_failure"); // Gun B Component Failure ---> G.1.22 Component Failure
    bool isGunBAvailabilitySubscribed = m_deviceInterface->subscribe("vsecc/connector/2/status/availability"); // Gun B Availability G 1.21
    bool isGunBStopChargingSubscriced = m_deviceInterface->subscribe("vsecc/connector/2/preview/stop_charging"); // Gun B Stop Charging
    bool isGunBTempSubscribed = m_deviceInterface->subscribe("vsecc/io/t_in/3/temperature"); // Gun B Temp
    bool isGunBChargingTimeSubscribed = m_deviceInterface->subscribe("vsecc/connector/2/ev/time_to_full_soc"); // Gun B Charging Time

    //    Gun B Charging Screen
    bool isGunBChargingSessionStateSubscribed = m_deviceInterface->subscribe("vsecc/connector/2/status/charging_session_state"); // Gun B Charging Session State ---> G.1.16 Charging Session State
    bool isGunBTransferredEnergySubscribed = m_deviceInterface->subscribe("vsecc/connector/2/em/transferred_energy"); // Gun A  ---> G.1.11 Transferred Energy
    bool isGunBStateOfChargeSubscribed = m_deviceInterface->subscribe(gunBEvCommon.arg("soc")); // Gun A  ---> G.1.14 State of Charge %
    bool isGunBMeasureVoltageSubscribed = m_deviceInterface->subscribe(gunBCommon.arg("measured_voltage")); // Gun B  ---> G 1.3 measured voltage
    bool isGunBMeasureCurrentSubscribed = m_deviceInterface->subscribe(gunBCommon.arg("measured_current")); // Gun B  ---> G 1.4 measured current
    bool isGunBRequestedVoltageSubscribed = m_deviceInterface->subscribe("vsecc/connector/2/ev/requested_voltage"); // Gun B Requested Voltage
    bool isGunBRequestedCurrentSubscribed = m_deviceInterface->subscribe("vsecc/connector/2/ev/requested_current"); // Gun B Requested Current
    bool isGunBTransactionIdSubscribed = m_deviceInterface->subscribe("vsecc/connector/2/ocpp/transaction_id"); // Gun B Transaction Id

    m_deviceInterface->subscribe("vsecc/tariff_raw");
    m_deviceInterface->subscribe("vsecc/tariff");

    bool isPhaseFailureSubscribed = m_deviceInterface->subscribe("vsecc/io/d_in/1/value");
    bool isPowerLossSubscribed = m_deviceInterface->subscribe("vsecc/io/d_in/2/value");
    bool isDoorOpenSubscribed = m_deviceInterface->subscribe("vsecc/io/d_in/3/value");
    bool isIsolationFailureGunBSubscribed = m_deviceInterface->subscribe("vsecc/io/d_in/4/value");
    bool isIsolationFailureGunASubscribed = m_deviceInterface->subscribe("vsecc/io/d_in/5/value");
    bool isELR_SPDerrorSubscribed = m_deviceInterface->subscribe("vsecc/io/d_in/6/value");
    bool isEmergencyPressedSubscribed = m_deviceInterface->subscribe("vsecc/io/d_in/7/value");
    bool isSmokeErrorOccurredSubscribed = m_deviceInterface->subscribe("vsecc/io/d_in/8/value");

    qDebug() << "GunA CpStateSubscribed :" << isGunACpStateSubscribed;
    qDebug() << "GunA EvAutorizationStateSubscribed :" << isGunAEvAutorizationStateSubscribed;
    qDebug() << "GunA EvErrorCodeSubscribed :" << isGunAEvErrorCodeSubscribed;
    qDebug() << "GunA ComponentFailureSubscribed :" << isGunAComponentFailureSubscribed;
    qDebug() << "GunA AvailabilitySubscribed :" << isGunAAvailabilitySubscribed;
    qDebug() << "GunA StopChargingSubscriced :" << isGunAStopChargingSubscriced;
    qDebug() << "GunA ChargingTimeSubScribed :" << isGunAChargingTimeSubscribed;

    //    Gun A Charging Screen
    qDebug() << "GunA ChargingSessionStateSubscribed :" << isGunAChargingSessionStateSubscribed;
    qDebug() << "GunA TransferredEnergySubscribed :" << isGunATransferredEnergySubscribed;
    qDebug() << "GunA StateOfChargeSubscribed :" << isGunAStateOfChargeSubscribed;
    qDebug() << "GunA MeasureVoltageSubscribed :" << isGunAMeasureVoltageSubscribed;
    qDebug() << "GunA MeasureCurrentSubscribed :" << isGunAMeasureCurrentSubscribed;
    qDebug() << "GunA RequestedVoltageSubscribed :" << isGunARequestedVoltageSubscribed;
    qDebug() << "GunA RequestedCurrentSubscribed :" << isGunARequestedCurrentSubscribed;
    qDebug() << "GunA TransactionIdSubscribed :" << isGunATransactionIdSubscribed;
    qDebug() << "GunA TempSubscribed :" << isGunATempSubscribed;

    qDebug() << "GunB CpStateSubscribed :" << isGunBCpStateSubscribed;
    qDebug() << "GunB EvAutorizationStateSubscribed :" << isGunBEvAutorizationStateSubscribed;
    qDebug() << "GunB EvErrorCodeSubscribed :" << isGunBEvErrorCodeSubscribed;
    qDebug() << "GunB ComponentFailureSubscribed :" << isGunBComponentFailureSubscribed;
    qDebug() << "GunB AvailabilitySubscribed :" << isGunBAvailabilitySubscribed;
    qDebug() << "GunB StopChargingSubscriced :" << isGunBStopChargingSubscriced;

    //    Gun B Charging Screen
    qDebug() << "GunB ChargingSessionStateSubscribed :" << isGunBChargingSessionStateSubscribed;
    qDebug() << "GunB TransferredEnergySubscribed :" << isGunBTransferredEnergySubscribed;
    qDebug() << "GunB StateOfChargeSubscribed :" << isGunBStateOfChargeSubscribed;
    qDebug() << "GunB MeasureVoltageSubscribed :" << isGunBMeasureVoltageSubscribed;
    qDebug() << "GunB MeasureCurrentSubscribed :" << isGunBMeasureCurrentSubscribed;
    qDebug() << "GunB RequestedVoltageSubscribed :" << isGunBRequestedVoltageSubscribed;
    qDebug() << "GunB RequestedCurrentSubscribed :" << isGunBRequestedCurrentSubscribed;
    qDebug() << "GunB TransactionIdSubscribed :" << isGunBTransactionIdSubscribed;
    qDebug() << "GunB TempSubscribed :" << isGunBTempSubscribed;
    qDebug() << "GunB ChargingTimeSubScribed :" << isGunBChargingTimeSubscribed;

    qDebug() << "PhaseFailureSubscribed: " << isPhaseFailureSubscribed;
    qDebug() << "PowerLossSubscribed: " << isPowerLossSubscribed;
    qDebug() << "DoorOpenSubscribed: " << isDoorOpenSubscribed;
    qDebug() << "IsolationFailureGunBSubscribed: " << isIsolationFailureGunBSubscribed;
    qDebug() << "IsolationFailureGunASubscribed: " << isIsolationFailureGunASubscribed;
    qDebug() << "ELR_SPDerrorSubscribed: " << isELR_SPDerrorSubscribed;
    qDebug() << "EmergencyPressedSubscribed: " << isEmergencyPressedSubscribed;
    qDebug() << "SmokeErrorOccurredSubscribed: " << isSmokeErrorOccurredSubscribed;
}

void DeviceCommunicator::unsubscribeAutoModeTopics()
{
    qDebug() << Q_FUNC_INFO;
    if(m_deviceInterface == nullptr){
        qWarning() << Q_FUNC_INFO << "m_deviceInterface is null!!!. Couldn't unsubscribeAutoModeTopics.";
        return;
    }

    QString gunACommon("vsecc/connector/1/pe/%1");
    QString gunBCommon("vsecc/connector/2/pe/%1");

    QString gunAEvCommon("vsecc/connector/1/ev/%1");
    QString gunBEvCommon("vsecc/connector/2/ev/%1");

    // Gun A
    m_deviceInterface->unsubscribe(gunAEvCommon.arg("cp_state")); // Gun A CP state ---> G.1.13 Control Pilot (CP) State)
    m_deviceInterface->unsubscribe("vsecc/connector/1/status/charging_authorization_state"); // Gun A EV authorization State ---> G.1.6 EV Authorization State
    m_deviceInterface->unsubscribe(gunAEvCommon.arg("ev_error_code")); // Gun A EV Error Code ---> G.1.12 EV Error code
    m_deviceInterface->unsubscribe("vsecc/connector/1/status/components/report_failure"); // Gun A Component Failure ---> G.1.22 Component Failure
    m_deviceInterface->unsubscribe("vsecc/connector/1/status/availability"); // Gun A Availability G 1.21
    m_deviceInterface->unsubscribe("vsecc/connector/1/preview/stop_charging"); // Gun A Stop Charging
    //    Gun A Charging Screen
    m_deviceInterface->unsubscribe("vsecc/connector/1/status/charging_session_state"); // Gun A Charging Session State ---> G.1.16 Charging Session State
    m_deviceInterface->unsubscribe("vsecc/connector/1/em/transferred_energy"); // Gun A  ---> G.1.11 Transferred Energy
    m_deviceInterface->unsubscribe(gunAEvCommon.arg("soc")); // Gun A  ---> G.1.14 State of Charge %
    m_deviceInterface->unsubscribe(gunACommon.arg("measured_voltage")); // Gun A measured voltage ---> G 1.3
    m_deviceInterface->unsubscribe(gunACommon.arg("measured_current")); // Gun A measured current ---> G 1.4
    m_deviceInterface->unsubscribe("vsecc/connector/1/ev/requested_voltage"); // Gun A Requested Voltage
    m_deviceInterface->unsubscribe("vsecc/connector/1/ev/requested_current"); // Gun A Requested Current
    m_deviceInterface->unsubscribe("vsecc/connector/1/ocpp/transaction_id"); // Gun A Transaction Id
    m_deviceInterface->unsubscribe("vsecc/io/t_in/1/temperature"); //Gun A temp
    m_deviceInterface->unsubscribe("vsecc/connector/1/ev/time_to_full_soc"); // Gun A Charging Time

    // Gun B
    m_deviceInterface->unsubscribe(gunBEvCommon.arg("cp_state")); // Gun B CP state ---> G.1.13 Control Pilot (CP) State)
    m_deviceInterface->unsubscribe("vsecc/connector/2/status/charging_authorization_state"); // Gun B EV authorization state ---> G.1.6 EV Authorization State
    m_deviceInterface->unsubscribe(gunBEvCommon.arg("ev_error_code")); // Gun B EV Error Code ---> G.1.12 EV Error code
    m_deviceInterface->unsubscribe("vsecc/connector/2/status/components/report_failure"); // Gun B Component Failure ---> G.1.22 Component Failure
    m_deviceInterface->unsubscribe("vsecc/connector/2/status/availability"); // Gun B Availability G 1.21
    m_deviceInterface->unsubscribe("vsecc/connector/2/preview/stop_charging"); // Gun B Stop Charging

    //    Gun B Charging Screen
    m_deviceInterface->unsubscribe("vsecc/connector/2/status/charging_session_state"); // Gun B Charging Session State ---> G.1.16 Charging Session State
    m_deviceInterface->unsubscribe("vsecc/connector/2/em/transferred_energy"); // Gun A  ---> G.1.11 Transferred Energy
    m_deviceInterface->unsubscribe(gunBEvCommon.arg("soc")); // Gun A  ---> G.1.14 State of Charge %
    m_deviceInterface->unsubscribe(gunBCommon.arg("measured_voltage")); // Gun B  ---> G 1.3 measured voltage
    m_deviceInterface->unsubscribe(gunBCommon.arg("measured_current")); // Gun B  ---> G 1.4 measured current
    m_deviceInterface->unsubscribe("vsecc/connector/2/ev/requested_voltage"); // Gun B Requested Voltage
    m_deviceInterface->unsubscribe("vsecc/connector/2/ev/requested_current"); // Gun B Requested Current
    m_deviceInterface->unsubscribe("vsecc/connector/2/ocpp/transaction_id"); // Gun B Transaction Id
    m_deviceInterface->unsubscribe("vsecc/io/t_in/3/temperature"); // Gun B temp
    m_deviceInterface->unsubscribe("vsecc/connector/2/ev/time_to_full_soc"); // Gun B Charging Time

    m_deviceInterface->unsubscribe("vsecc/tariff_raw");
    m_deviceInterface->unsubscribe("vsecc/tariff");

    m_deviceInterface->unsubscribe("vsecc/io/d_in/1/value");
    m_deviceInterface->unsubscribe("vsecc/io/d_in/2/value");
    m_deviceInterface->unsubscribe("vsecc/io/d_in/3/value");
    m_deviceInterface->unsubscribe("vsecc/io/d_in/4/value");
    m_deviceInterface->unsubscribe("vsecc/io/d_in/5/value");
    m_deviceInterface->unsubscribe("vsecc/io/d_in/6/value");
    m_deviceInterface->unsubscribe("vsecc/io/d_in/7/value");
    m_deviceInterface->unsubscribe("vsecc/io/d_in/8/value");
}

void DeviceCommunicator::subscribeToManualModeTopics()
{
    qDebug() << Q_FUNC_INFO;
    if(m_deviceInterface == nullptr){
        qWarning() << Q_FUNC_INFO << "m_deviceInterface is null!!!. Couldn't subscribeToManualModeTopics.";
        return;
    }

    m_deviceInterface->subscribe("VOLTAGE_2ND_1");
    m_deviceInterface->subscribe("VOLTAGE_2ND_2");
    m_deviceInterface->subscribe("CURRENT_2ND_1");
    m_deviceInterface->subscribe("CURRENT_2ND_2");
}

void DeviceCommunicator::unsubscribeToManualModeTopics()
{
    qDebug() << Q_FUNC_INFO;
    if(m_deviceInterface == nullptr){
        qWarning() << Q_FUNC_INFO << "m_deviceInterface is null!!!. Couldn't unsubscribeToManualModeTopics.";
        return;
    }

    m_deviceInterface->unsubscribe("VOLTAGE_2ND_1");
    m_deviceInterface->unsubscribe("VOLTAGE_2ND_2");
    m_deviceInterface->unsubscribe("CURRENT_2ND_1");
    m_deviceInterface->unsubscribe("CURRENT_2ND_2");
}

void DeviceCommunicator::switchToManualMode()
{
    qInfo() << Q_FUNC_INFO;
    this->unsubscribeAutoModeTopics();
    this->subscribeToManualModeTopics();
    this->setServiceMode(Enums::ServiceMode::SERVICE_MODE_MANUAL);
}

void DeviceCommunicator::switchToAutoMode()
{
    qInfo() << Q_FUNC_INFO;
    this->unsubscribeToManualModeTopics();
    this->subscribeToAutoModeTopics();
    this->setServiceMode(Enums::ServiceMode::SERVICE_MODE_MAIN);
}

void DeviceCommunicator::publishMessage(const QString &topic, const QByteArray &data)
{
    if(m_deviceInterface == nullptr){
        qWarning() << Q_FUNC_INFO << "m_deviceInterface is null!!!. Couldn't subscribe.";
        return;
    }
    qDebug() << Q_FUNC_INFO << "Publishing message: " << topic << data ;
    m_deviceInterface->publish(topic, data);
}

Enums::ServiceMode DeviceCommunicator::serviceMode() const
{
    return m_serviceMode;
}

void DeviceCommunicator::setServiceMode(Enums::ServiceMode newServiceMode)
{
    qInfo() << Q_FUNC_INFO << "m_serviceMode: " << (int)m_serviceMode << "newServiceMode: " << (int)newServiceMode ;
    m_serviceMode = newServiceMode;
}

void DeviceCommunicator::onMessageReceived(QString topic, const QByteArray &message)
{
    qDebug() << Q_FUNC_INFO << "Received message: " << topic << message ;
    QString gunACommon("vsecc/connector/1/pe/%1");
    QString gunBCommon("vsecc/connector/2/pe/%1");

    QString gunAEvCommon("vsecc/connector/1/ev/%1");
    QString gunBEvCommon("vsecc/connector/2/ev/%1");

    if( ! gunAEvCommon.arg("cp_state").compare(topic)){
        emit cpStateChanged(m_gunAIndex, message);
    }else if( ! gunBEvCommon.arg("cp_state").compare(topic)){
        emit cpStateChanged(m_gunBIndex, message);
    }

    if( ! topic.compare("vsecc/readiness")){
        emit vSeccReadinessChanged(message);
    }

    if( ! topic.compare("vsecc/ocpp_connection_status")){
        emit ocppConnectionStatusChanged(message);
    }

    if( ! topic.compare("vsecc/connector/1/em/log")){
        emit emLogEntryMessageChanged(message);
    }

    if( ! topic.compare("vsecc/connector/1/status/charging_authorization_state")){
        qDebug() << Q_FUNC_INFO << "authorizationTokenChanged GunA: " << message ;
        emit authorizationTokenChanged(m_gunAIndex, message);
    }

    if( ! topic.compare("vsecc/connector/2/status/charging_authorization_state")){
        qDebug() << Q_FUNC_INFO << "authorizationTokenChanged GunB: "  << message ;
        emit authorizationTokenChanged(m_gunBIndex, message);
    }

    if( ! topic.compare(gunAEvCommon.arg("ev_error_code"))){
        qDebug() << Q_FUNC_INFO << "evErrorCodeChanged GunA: "  << message ;
        emit evErrorCodeChanged(m_gunAIndex, message);
    }

    if( ! topic.compare(gunBEvCommon.arg("ev_error_code"))){
        qDebug() << Q_FUNC_INFO << "evErrorCodeChanged GunB: "  << message ;
        emit evErrorCodeChanged(m_gunBIndex, message);
    }

    if( ! topic.compare("vsecc/connector/1/status/components/report_failure")){
        emit componentFailed(m_gunAIndex, message);
    }

    if( ! topic.compare("vsecc/connector/2/status/components/report_failure")){
        emit componentFailed(m_gunBIndex, message);
    }

    if( ! topic.compare("vsecc/connector/1/status/availability")){
        emit chargerGunAvailabiltyChanged(m_gunAIndex, message);
    }

    if( ! topic.compare("vsecc/connector/2/status/availability")){
        emit chargerGunAvailabiltyChanged(m_gunBIndex, message);
    }

    if( ! topic.compare("vsecc/connector/1/status/charging_session_state")){
        qDebug() << Q_FUNC_INFO << "chargingSessionStateChanged GunA: "  << message ;
        emit chargingSessionStateChanged(m_gunAIndex, message);
    }

    if( ! topic.compare("vsecc/connector/2/status/charging_session_state")){
        qDebug() << Q_FUNC_INFO << "chargingSessionStateChanged GunB: "  << message ;
        emit chargingSessionStateChanged(m_gunBIndex, message);
    }

    if( ! topic.compare("vsecc/connector/1/em/transferred_energy")){
        qDebug() << Q_FUNC_INFO << "transferredEnergyChanged GunA: "  << message ;
        emit transferredEnergyChanged(m_gunAIndex, message);
    }

    if( ! topic.compare("vsecc/connector/2/em/transferred_energy")){
        qDebug() << Q_FUNC_INFO << "transferredEnergyChanged GunB: "  << message ;
        emit transferredEnergyChanged(m_gunBIndex, message);
    }

    if( ! topic.compare(gunAEvCommon.arg("soc"))){
        qDebug() << Q_FUNC_INFO << "soCChanged GunA: "  << message ;
        emit soCChanged(m_gunAIndex, message);
    }

    if( ! topic.compare(gunBEvCommon.arg("soc"))){
        qDebug() << Q_FUNC_INFO << "soCChanged GunB: "  << message ;
        emit soCChanged(m_gunBIndex, message);
    }

    if( ! topic.compare(gunACommon.arg("measured_voltage"))){
        emit measuredVoltageChanged(m_gunAIndex, message);
    }

    if( ! topic.compare(gunBCommon.arg("measured_voltage"))){
        emit measuredVoltageChanged(m_gunBIndex, message);
    }

    if( ! topic.compare(gunACommon.arg("measured_current"))){
        emit measuredCurrentChanged(m_gunAIndex, message);
    }

    if( ! topic.compare(gunBCommon.arg("measured_current"))){
        emit measuredCurrentChanged(m_gunBIndex, message);
    }

    if( ! topic.compare("vsecc/tariff_raw")){
        qDebug() << "Tariff_raw : " << message;
        emit tariffRawChanged(message);
    }

    if( ! topic.compare("vsecc/tariff")){
        qDebug() << "Tariff : " << message;
    }

    // Manual Mode topics
    if( ! topic.compare("CURRENT_2ND_1")){
        emit manualModeLiveCurrentChanged(m_gunAIndex, message.toInt());
    }
    if( ! topic.compare("VOLTAGE_2ND_1")){
        emit manualModeLiveVoltageChanged(m_gunAIndex, message.toInt());
    }
    if( ! topic.compare("CURRENT_2ND_2")){
        emit manualModeLiveCurrentChanged(m_gunBIndex, message.toInt());
    }
    if( ! topic.compare("VOLTAGE_2ND_2")){
        emit manualModeLiveVoltageChanged(m_gunBIndex, message.toInt());
    }

    if(!topic.compare("vsecc/connector/1/preview/stop_charging")){
        emit stopSignalChanged(m_gunAIndex, message);
    }
    if(!topic.compare("vsecc/connector/2/preview/stop_charging")){
        emit stopSignalChanged(m_gunBIndex, message);
    }

    if(!topic.compare("vsecc/connector/1/ev/requested_voltage")){
        emit requestedVoltageChanged(m_gunAIndex, message);
    }
    if(!topic.compare("vsecc/connector/2/ev/requested_voltage")){
        emit requestedVoltageChanged(m_gunBIndex, message);
    }

    if(!topic.compare("vsecc/connector/1/ev/requested_current")){
        emit requestedCurrentChanged(m_gunAIndex, message);
    }
    if(!topic.compare("vsecc/connector/2/ev/requested_current")){
        emit requestedCurrentChanged(m_gunBIndex, message);
    }

    if(!topic.compare("vsecc/connector/1/ocpp/transaction_id")){
        emit transactionIdChanged(m_gunAIndex, message);
    }
    if(!topic.compare("vsecc/connector/2/ocpp/transaction_id")){
        emit transactionIdChanged(m_gunBIndex, message);
    }

    if(!topic.compare("vsecc/io/d_in/1/value")){
        qDebug() << Q_FUNC_INFO << "phaseFailureChanged : " << message;
        emit phaseFailureChanged(message);
    }
    if(!topic.compare("vsecc/io/d_in/2/value")){
        qDebug() << Q_FUNC_INFO << "powerLossChanged : " << message;
        emit powerLossChanged(message);
    }
    if(!topic.compare("vsecc/io/d_in/3/value")){
        qDebug() << Q_FUNC_INFO << "doorOpenChanged : " << message;
        emit doorOpenChanged(message);
    }
    if(!topic.compare("vsecc/io/d_in/4/value")){
        qDebug() << Q_FUNC_INFO << "isolationFailureGunBChanged : " << message;
        emit isolationFailureGunBChanged(message);
    }
    if(!topic.compare("vsecc/io/d_in/5/value")){
        qDebug() << Q_FUNC_INFO << "isolationFailureGunAChanged : " << message;
        emit isolationFailureGunAChanged(message);
    }
    if( !topic.compare("vsecc/io/d_in/6/value")){
        qDebug() << Q_FUNC_INFO << "elrErrorChanged : " << message;
        emit elrErrorChanged(message);
    }
    if (!topic.compare("vsecc/io/d_in/7/value") ){
        qDebug() << Q_FUNC_INFO << "emergencyButtonPressed : " << message;
        emit emergencyButtonPressed(message);
    }

    if(!topic.compare("vsecc/io/t_in/1/temperature")){
        emit gunTemperatureChanged(m_gunAIndex, message);
    }
    if(!topic.compare("vsecc/io/t_in/3/temperature")){
        emit gunTemperatureChanged(m_gunBIndex, message);
    }

    if(!topic.compare("vsecc/connector/1/ev/time_to_full_soc")){
        emit gunChargingTimeChanged(m_gunAIndex, message);
    }
    if(!topic.compare("vsecc/connector/2/ev/time_to_full_soc")){
        emit gunChargingTimeChanged(m_gunBIndex, message);
    }

    if( !topic.compare("vsecc/io/d_in/8/value")){
        qDebug() << Q_FUNC_INFO << "ccccc : " << message;
        emit smokeErrorOccurred(message);
    }
}
