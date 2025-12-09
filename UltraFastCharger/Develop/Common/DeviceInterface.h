/***************************************************************************/
/*! \file       DeviceInterface.h
 * \brief       DeviceInterface class definition
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef DEVICEINTERFACE_H
#define DEVICEINTERFACE_H

#include <QObject>

enum ConnectionState {
    Disconnected = 0,
    Connecting,
    Connected
};

class DeviceInterface : public QObject
{
    Q_OBJECT
public:
    explicit DeviceInterface(QObject *parent = nullptr) : QObject(parent){};

    virtual void connect() = 0;
    virtual bool subscribe(QString topic, qint8 qos = 0) = 0;
    virtual void unsubscribe(QString topic) = 0;
    virtual void publish(const QString &topic, const QByteArray &data) = 0;
    virtual bool isDisconnected() = 0;

    virtual void setUserName(const QString &userName) = 0;
    virtual void setPassword(const QString &password) = 0;
    virtual void setHostName(const QString &hostName) = 0;
    virtual void setPort(const qint16 &port) = 0;
    virtual void setClientId(const QString &clientId) = 0;
signals:
    void messageReceived(QString topic, const QByteArray &message);
    void connectionStateChanged(const ConnectionState &state);

};

Q_DECLARE_INTERFACE(DeviceInterface, "com.pthinks.DeviceInterface/1.0")

#endif // DEVICEINTERFACE_H
