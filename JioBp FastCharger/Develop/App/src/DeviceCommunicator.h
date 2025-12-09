/***************************************************************************/
/*! file       DeviceCommunicator.h
 * brief       DeviceCommunicator class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef DEVICECOMMUNICATOR_H
#define DEVICECOMMUNICATOR_H

#include <QObject>
#include <QDir>
#include <QPluginLoader>

#include "../Common/DeviceInterface.h"
#include "Enums.h"

class DeviceCommunicator : public QObject
{
    Q_OBJECT
public:
    explicit DeviceCommunicator(QObject *parent = nullptr);


    const QString &hostName() const;
    void setHostName(const QString &newHostName);

    qint16 port() const;
    void setPort(qint16 newPort);

    void setUserName(const QString &userName);
    void setPassword(const QString &password);
    void setClientId(const QString &clientId);

    void configure(const QString &userName, const QString &password, const QString &clientId, const QString &hostName, const qint16 &port);
    Enums::ServiceMode serviceMode() const;

public slots:
    void onConnectionStateChanged(const ConnectionState &state);
    void onMessageReceived(QString topic, const QByteArray &message);
    void connectToDevice();
    void tryConnectIfDisconnected();

    void setServiceMode(Enums::ServiceMode newServiceMode);

    void switchToManualMode();
    void switchToAutoMode();

    void publishMessage(const QString &topic, const QByteArray &data);
signals:
    void vSeccReadinessChanged(const QByteArray&);
    void ocppConnectionStatusChanged(const QByteArray&);
    void emLogEntryMessageChanged(const QByteArray&);

    void cpStateChanged(int gunIndex, const QByteArray&);
    void authorizationTokenChanged(int gunIndex, const QByteArray&);
    void evErrorCodeChanged(int gunIndex, const QByteArray&);
    void componentFailed(int gunIndex, const QByteArray&);
    void chargerGunAvailabiltyChanged(int gunIndex, const QByteArray&);
    void chargingSessionStateChanged(int gunIndex, const QByteArray&);
    void transferredEnergyChanged(int gunIndex, const QByteArray&);
    void soCChanged(int gunIndex, const QByteArray&);
    void measuredVoltageChanged(int gunIndex, const QByteArray&);
    void measuredCurrentChanged(int gunIndex, const QByteArray&);
    void tariffRawChanged(const QByteArray&);

    //Manual Mode
    void manualModeLiveCurrentChanged(int gunIndex, const int&);
    void manualModeLiveVoltageChanged(int gunIndex, const int&);

    void stopSignalChanged(int gunIndex,const QByteArray&);
    void requestedVoltageChanged(int gunIndex, const QByteArray&);
    void requestedCurrentChanged(int gunIndex, const QByteArray&);
    void transactionIdChanged(int gunIndex, const QByteArray&);
    void phaseFailureChanged(const QByteArray&);
    void powerLossChanged(const QByteArray&);
    void doorOpenChanged(const QByteArray&);
    void isolationFailureGunAChanged(const QByteArray&);
    void isolationFailureGunBChanged(const QByteArray&);
    void elrErrorChanged(const QByteArray&);
    void emergencyButtonPressed(const QByteArray&);
    void gunTemperatureChanged(int gunIndex,const QByteArray);
    void gunChargingTimeChanged(int gunIndex, const QByteArray);
    void smokeErrorOccurred(const QByteArray&);

private:
    DeviceInterface *m_deviceInterface = nullptr;
    QString m_hostName;
    qint16 m_port;
    int m_gunAIndex = (int)Enums::GUN_INDEX::GUN_A_INDEX;
    int m_gunBIndex = (int)Enums::GUN_INDEX::GUN_B_INDEX;
    Enums::ServiceMode m_serviceMode = Enums::ServiceMode::SERVICE_MODE_INVALID;
    void subscribeToAutoModeTopics();
    void subscribeToManualModeTopics();
    void loadPlugins();
    void unsubscribeAutoModeTopics();
    void unsubscribeToManualModeTopics();
    void subscribeToGeneralTopics();
};

#endif // DEVICECOMMUNICATOR_H
