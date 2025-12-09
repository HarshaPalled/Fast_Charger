/***************************************************************************/
/*! \file       ChargerGunInfo.h
 * \brief       ChargerGunInfo class implementation
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef CHARGERGUNINFO_H
#define CHARGERGUNINFO_H

#include <QObject>
#include <QDebug>
#include <QTimer>
#include <QUrl>
#include "Enums.h"
#include "ManualModeInfo.h"

class ChargerGunInfo : public QObject
{
    Q_OBJECT

    Q_PROPERTY(QString gunName READ gunName CONSTANT)

    Q_PROPERTY(Enums::CpState currentCpState READ currentCpState WRITE setCurrentCpState NOTIFY currentCpStateChanged)
    Q_PROPERTY(bool isAuthorized READ isAuthorized WRITE setIsAuthorized NOTIFY isAuthorizedChanged)

    Q_PROPERTY(QString chargingStateDisplayText READ chargingStateDisplayText NOTIFY chargingStateDisplayTextChanged)
    Q_PROPERTY(QString chargingSessionState READ chargingSessionState NOTIFY chargingSessionStateChanged)
    Q_PROPERTY(double power READ power NOTIFY powerChanged)
    Q_PROPERTY(double energy READ energy NOTIFY energyChanged)
    Q_PROPERTY(int timeInChargingState READ timeInChargingState WRITE setTimeInChargingState NOTIFY timeInChargingStateChanged)
    Q_PROPERTY(double voltage READ voltage NOTIFY voltageChanged)
    Q_PROPERTY(double current READ current NOTIFY currentChanged)

    Q_PROPERTY(int socInPercentage READ socInPercentage WRITE setSocInPercentage NOTIFY socInPercentageChanged)
    Q_PROPERTY(float cost READ cost NOTIFY costChanged)
    Q_PROPERTY(QString currencyType READ currencyType NOTIFY currencyTypeChanged)

    Q_PROPERTY(QString evErrorCode READ evErrorCode NOTIFY evErrorCodeChanged)
    Q_PROPERTY(QString componentFailedMessage READ componentFailedMessage NOTIFY componentFailedMessageChanged)
    Q_PROPERTY(bool isChargerOperative READ isChargerOperative NOTIFY isChargerOperativeChanged)

    Q_PROPERTY(ManualModeInfo* manualModeInfo READ manualModeInfo CONSTANT)
    Q_PROPERTY(QUrl qrCodeUrl READ qrCodeUrl WRITE setQrCodeUrl NOTIFY qrCodeUrlChanged FINAL)
    Q_PROPERTY(QString stopButtonValue READ stopButtonValue WRITE setStopButtonValue NOTIFY stopButtonValueChanged FINAL)
    Q_PROPERTY(double requestedVoltage READ requestedVoltage WRITE setRequestedVoltage NOTIFY requestedVoltageChanged FINAL)
    Q_PROPERTY(double requestedCurrent READ requestedCurrent WRITE setRequestedCurrent NOTIFY requestedCurrentChanged FINAL)
    Q_PROPERTY(int transactionId READ transactionId WRITE setTransactionId NOTIFY transactionIdChanged FINAL)
    Q_PROPERTY(int startSocInPercentage READ startSocInPercentage WRITE setStartSocInPercentage NOTIFY startSocInPercentageChanged FINAL)
    Q_PROPERTY(int endSocInPercentage READ endSocInPercentage WRITE setEndSocInPercentage NOTIFY endSocInPercentageChanged FINAL)
    Q_PROPERTY(int chargingDuration READ chargingDuration WRITE setChargingDuration NOTIFY chargingDurationChanged FINAL)
    Q_PROPERTY(double gunTemperature READ gunTemperature WRITE setGunTemperature NOTIFY gunTemperatureChanged FINAL)
    Q_PROPERTY(double chargingTime READ chargingTime WRITE setChargingTime NOTIFY chargingTimeChanged FINAL)

public:
    explicit ChargerGunInfo(QString gunName, QObject *parent = nullptr);

    void setCpState(const QByteArray& cpState);

    double power() const;
    void setPower(double newPowerInKWh);

    double energy() const;
    void setEnergy(double newEnergy);

    int timeInChargingState() const;
    void setTimeInChargingState(int minutes);

    double voltage() const;
    void setVoltage(double newVoltage);

    double current() const;
    void setCurrent(double newCurrent);

    const QString &gunName() const;

    Enums::CpState currentCpState() const;
    void setCurrentCpState(Enums::CpState cpState);

    void setAuthorizationToken(const QByteArray &authorizationToken);
    const QString &chargingSessionState() const;

    void setChargingSessionState(const QString &newChargingSessionState);

    int socInPercentage() const;
    void setSocInPercentage(int newSocInPercentage);

    float cost() const;
    const QString &currencyType() const;

    const QString &evErrorCode() const;

    void setEvErrorCode(const QString &newEvErrorCode);

    const QString &componentFailedMessage() const;
    void setComponentFailedMessage(const QString &newComponentFailedMessage);

    bool isAuthorized() const;
    void setIsAuthorized(bool newIsAuthorized);

    const QString &chargingStateDisplayText() const;
    void setChargingStateDisplayText(const QString &newChargingStateDisplayText);

    bool isBlockedUpdatingChargingStateDisplayText() const;
    void setIsBlockedUpdatingChargingStateDisplayText(bool newIsBlockedUpdatingChargingStateDisplayText);

    //Manual Mode
    void setLiveCurrent(const int &liveCurrent);
    void setLiveVoltage(const int &liveVoltage);

    ManualModeInfo*manualModeInfo() const;

    bool isChargerOperative() const;
    void setIsChargerOperative(bool newIsChargerOperative);

    float tariffRaw() const;
    void setTariffRaw(float newTariffRaw);

    QUrl qrCodeUrl() const;
    void setQrCodeUrl(const QUrl &newQrCodeUrl);

    QString stopButtonValue() const;
    void setStopButtonValue(const QString &newStopButtonValue);

    double requestedVoltage() const;
    void setRequestedVoltage(double newRequestedVoltage);

    double requestedCurrent() const;
    void setRequestedCurrent(double newRequestedCurrent);

    int transactionId() const;
    void setTransactionId(int newTransactionId);

    int startSocInPercentage() const;
    void setStartSocInPercentage(int newStartSocInPercentage);

    int endSocInPercentage() const;
    void setEndSocInPercentage(int newEndSocInPercentage);

    int chargingDuration() const;
    void setChargingDuration(int newChargingDuration);

    double gunTemperature() const;
    void setGunTemperature(double newGunTemperature);

    double chargingTime() const;
    void setChargingTime(double newChargingTime);

public slots:
    void setToDefaultValues();
    void stopButtonClicked();

signals:
    void chargingStateChanged();
    void chargingSessionStateChanged();
    void powerChanged();
    void energyChanged();
    void timeInChargingStateChanged();
    void voltageChanged();
    void currentChanged();

    void currentCpStateChanged();

    void socInPercentageChanged();
    void costChanged();
    void currencyTypeChanged();

    void authorized(bool);
    void evErrorCodeChanged();
    void componentFailedMessageChanged();

    void isAuthorizedChanged();
    void chargingStateDisplayTextChanged();

    void publishStart(const QString &);
    void publishStop();

    void errorOrFailureOccured();
    void isChargerOperativeChanged();

    void tariffRawChanged();

    void qrCodeUrlChanged();
    void stopButtonValueChanged();
    void requestedVoltageChanged();
    void requestedCurrentChanged();

    void transactionIdChanged();

    void startSocInPercentageChanged();

    void endSocInPercentageChanged();
    void publishStopCharing();

    void chargingDurationChanged();

    void gunTemperatureChanged();

    void chargingTimeChanged();

protected slots:
    void startTimeInChargingStateTimer();
    void stopTimeInChargingStateTimer();

    void updateCost();
private slots:
    void updatePower();
    void onTimeInChargingStateTimeout();
private:
    void setCost(float newCost);
    void setCurrencyType(const QString &newCurrencyType);

private:
    QString m_gunName;
    Enums::CpState m_currentCpState = Enums::CpState::State_A;
    bool m_isAuthorized = false;

    // Charging Screen
    QString m_chargingStateDisplayText = "";
    QString m_chargingSessionState = "";
    double m_powerInKWh = 0;
    double m_energy = 0;
    int m_timeInChargingState = 0;
    double m_voltage = 0, m_current = 0;

    int m_socInPercentage = 0;
    float m_cost = 0;
    QString m_currencyType = "INR";
    float m_tariffRaw = 0.0;

    QString m_evErrorCode;
    QString m_componentFailedMessage;
    QTimer m_timeInChargingStateTimer;

    bool m_isChargerOperative = true;

    bool m_isBlockedUpdatingChargingStateDisplayText = false;
    std::unique_ptr<ManualModeInfo> m_manualModeInfo;

    QUrl m_qrCodeUrl {};
    QString m_stopButtonValue;
    double m_requestedVoltage;
    double m_requestedCurrent;
    int m_transactionId = 0;
    int m_startSocInPercentage = 0;
    int m_endSocInPercentage = 0;
    int m_chargingDuration;
    double m_gunTemperature = 0.0;
    double m_chargingTime;
};

Q_DECLARE_METATYPE(ChargerGunInfo *);

#endif // CHARGERGUNINFO_H
