/***************************************************************************/
/*! \file       MqttClient.h
 * \brief       MqttClient class definition
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#include <QtCore/QCoreApplication>
#include <QtMqtt/QMqttClient>
#include <QtMqtt/QMqttSubscription>
#include <QtMqtt/QMqttTopicFilter>
#include <QDebug>

#include "../Common/DeviceInterface.h"

#include "MqttPlugin_global.h"

class MQTTPLUGIN_EXPORT MqttClient : public DeviceInterface
{
    Q_OBJECT
    Q_PLUGIN_METADATA(IID "com.pthinks.DeviceInterface")
    Q_INTERFACES(DeviceInterface)

public:
    MqttClient(QObject *parent = nullptr);

    void connect() override;
    bool subscribe(QString topic, qint8 qos = 0) override;
    void unsubscribe(QString topic) override;
    void publish(const QString &topic, const QByteArray &data) override;
    bool isDisconnected() override;

    void setUserName(const QString &userName) override;
    void setPassword(const QString &password) override;
    void setHostName(const QString &hostName) override;
    void setPort(const qint16 &port) override;
    void setClientId(const QString &clientId) override;
signals:

private slots:
    void onMqttStateChanged(QMqttClient::ClientState state);
    void onMqttMessageReceived(const QByteArray &message, const QMqttTopicName &topic);

private:
    QMqttClient m_mqttClient;
};

