/***************************************************************************/
/*! \file       ChargerGunInfoViewModel.h
 * \brief       ChargerGunInfoViewModel class implementation
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef CHARGERGUNINFOVIEWMODEL_H
#define CHARGERGUNINFOVIEWMODEL_H

#include <QObject>
#include <QMap>
#include <QDebug>

#include "ChargerGunInfo.h"
#include "Enums.h"

class ChargerGunInfoViewModel : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QList<ChargerGunInfo *> chargerGunsList READ chargerGunsList NOTIFY chargerGunsListChanged)
public:
    explicit ChargerGunInfoViewModel(QObject *parent = nullptr);

    QList<ChargerGunInfo*> &chargerGunsList();

signals:
    void chargerGunsListChanged();

    void publish(const QString &topic, const QByteArray &data);

public slots:
    void addChargerGun(QString &gunName);

    void onCpStateChanged(int gunIndex, const QByteArray&cpState);
    void onAuthorizationTokenChanged(int gunIndex, const QByteArray &authorizationToken);
    void onEvErrorCodeChanged(int gunIndex, const QByteArray &errorCode);
    void onComponentFailed(int gunIndex, const QByteArray &failMessage);
    void onChargingSessionStateChanged(int gunIndex, const QByteArray &chargingSessionState);
    void onTransferredEnergyChanged(int gunIndex, const QByteArray &transferredEnergy);
    void onSoCChanged(int gunIndex, const QByteArray &soc);
    void onMeasuredVoltageChanged(int gunIndex, const QByteArray &voltage);
    void onMeasuredCurrentChanged(int gunIndex, const QByteArray &current);

    void onStopSignalChanged(int gunIndex, const QByteArray &stopChargingValue); //Add
    void onRequestedVoltageChanged(int gunIndex, const QByteArray &requestedVoltage);
    void onRequestedCurrentChanged(int gunIndex, const QByteArray &requestedCurrent);
    void onTransactionIdChanged(int gunIndex, const QByteArray &transactionId);
    void onGunTemperatureChanged(int gunIndex, const QByteArray &temp);
    void onGunChargingTimeChanged(int gunIndex, const QByteArray &time);

    //Manual Mode
    void setLiveCurrent(int gunIndex, const int&liveCurrent);
    void setLiveVoltage(int gunIndex, const int&liveVoltage);

    void onchargerGunAvailabiltyChanged(int gunIndex, const QByteArray &availabilityMessage);
    void onTariffRawChanged(const QByteArray &tariff_raw);


protected slots:
    void onPublishStart(const QString &message);
    void onPublishStop();
    void onPublishStopCharing();

private:
    QList<ChargerGunInfo*> m_chargerGunsList;
};

#endif // CHARGERGUNINFOVIEWMODEL_H
