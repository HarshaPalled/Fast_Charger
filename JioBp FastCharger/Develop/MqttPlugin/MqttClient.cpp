/***************************************************************************/
/*! \file       MqttClient.cpp
 * \brief       MqttClient class definition
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#include "MqttClient.h"
#include <QThread>

MqttClient::MqttClient(QObject *parent) : DeviceInterface(parent)
{

}

void MqttClient::connect()
{
    // Connect to MQTT signals
    QObject::connect(&m_mqttClient, &QMqttClient::stateChanged, this, &MqttClient::onMqttStateChanged, Qt::UniqueConnection);
    QObject::connect(&m_mqttClient, &QMqttClient::messageReceived, this, &MqttClient::onMqttMessageReceived, Qt::UniqueConnection);

    m_mqttClient.connectToHost();
}

void MqttClient::publish(const QString &topic, const QByteArray &data)
{
    qInfo() << Q_FUNC_INFO << topic << data;
    // Publish data to the specified topic
    m_mqttClient.publish(topic, data);
}

bool MqttClient::isDisconnected()
{
    return m_mqttClient.state() == QMqttClient::ClientState::Disconnected;
}

void MqttClient::setUserName(const QString &userName)
{
    m_mqttClient.setUsername(userName);
}

void MqttClient::setPassword(const QString &password)
{
    m_mqttClient.setPassword(password);
}

void MqttClient::setHostName(const QString &hostName)
{
    m_mqttClient.setHostname(hostName);
}

void MqttClient::setPort(const qint16 &port)
{
    m_mqttClient.setPort(port);
}

void MqttClient::setClientId(const QString &clientId)
{
    m_mqttClient.setClientId(clientId);
}

// Conversion function from QMqttClient::ClientState to ConnectionState
ConnectionState convertClientStateToConnectionState(QMqttClient::ClientState value) {
    switch (value) {
    case QMqttClient::ClientState::Disconnected: return ConnectionState::Disconnected;
    case QMqttClient::ClientState::Connecting: return ConnectionState::Connecting;
    case QMqttClient::ClientState::Connected: return ConnectionState::Connected;
    default: return ConnectionState::Disconnected;
    }
}

void MqttClient::onMqttStateChanged(QMqttClient::ClientState state)
{
    qDebug() << Q_FUNC_INFO << state ;
    emit connectionStateChanged(convertClientStateToConnectionState(state));
}

bool MqttClient::subscribe(QString topic, qint8 qos)
{
    qInfo() << Q_FUNC_INFO << topic << qos;
    auto mqttSubscription = m_mqttClient.subscribe(QMqttTopicFilter(topic), qos);
    if (!mqttSubscription) {
        qWarning() << Q_FUNC_INFO << "Could not subscribe. Is there a valid connection?" << m_mqttClient.state();
    }
    return mqttSubscription;
}

void MqttClient::unsubscribe(QString topic)
{
    qInfo() << Q_FUNC_INFO << topic;
    m_mqttClient.unsubscribe(QMqttTopicFilter(topic));
}

void MqttClient::onMqttMessageReceived(const QByteArray &message, const QMqttTopicName &topic)
{
    qDebug() << Q_FUNC_INFO << "Received message: " << topic.name() << message ;
    emit messageReceived(topic.name(), message);
}
