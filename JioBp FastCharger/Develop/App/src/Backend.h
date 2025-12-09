/***************************************************************************/
/*! \file       Backend.h
 * \brief       Backend class definition
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/
#ifndef BACKEND_H
#define BACKEND_H
#include <QObject>
#include <QDebug>
#include <QStack>

#include "ChargerGunInfoViewModel.h"
#include "DeviceCommunicator.h"
#include "SettingsManager.h"
#include "DateTimeUpdater.h"
#include "BackgroundServiceManager.h"
#include "UpdateModuleHandler.h"
#include "SystemController.h"
#include "ErrorInfo.h"

class Backend : public QObject
{
    Q_OBJECT

    Q_PROPERTY(ChargerGunInfoViewModel* chargerGunInfoViewModel READ chargerGunInfoViewModel NOTIFY chargerGunInfoViewModelChanged)
    Q_PROPERTY(UpdateModuleHandler* updateModuleHandler READ updateModuleHandler NOTIFY updateModuleHandlerChanged)
    Q_PROPERTY(bool settingsEnabled READ settingsEnabled WRITE setSettingsEnabled NOTIFY settingsEnabledChanged)
    Q_PROPERTY(bool ocppConnectionStatus READ ocppConnectionStatus NOTIFY ocppConnectionStatusChanged)
    Q_PROPERTY(bool dayMode READ dayMode NOTIFY dayModeChanged)
    Q_PROPERTY(QStack<ErrorInfo*> errorInfoStack READ errorInfoStack WRITE setErrorInfoStack NOTIFY errorInfoStackChanged FINAL)
    Q_PROPERTY(int errorStackLength READ errorStackLength NOTIFY errorStackLengthChanged)

public:
    Backend(QObject* parent = nullptr);
    virtual ~Backend();

    ChargerGunInfoViewModel* chargerGunInfoViewModel() const;

    const bool &ocppConnectionStatus() const;
    bool dayMode();

    bool isVSeccReady() const;
    void setIsVSeccReady(bool newIsVSeccReady);

    bool settingsEnabled() const;
    void setSettingsEnabled(bool newSettingsEnabled);

    UpdateModuleHandler*updateModuleHandler() const;
    void setUpdateModuleHandler(std::unique_ptr<UpdateModuleHandler> newUpdateModuleHandler);

    SystemController*systemController() const;
    void setSystemController(std::unique_ptr<SystemController> newSystemController);


    QStack<ErrorInfo*> errorInfoStack() const;
    void setErrorInfoStack(const QStack<ErrorInfo *> &newErrorInfoStack);

    int errorStackLength() const;
    Q_INVOKABLE void pushbackErrorPoup(QString error);
    Q_INVOKABLE void closeAllErrorPopups();
    Q_INVOKABLE bool checkInoperativeErrorPopup();

signals:
    void chargerGunInfoViewModelChanged();
    void ocppConnectionStatusChanged();
    void dayModeChanged();
    void dateTimeUpdated();

    void isVSeccReadyChanged();

    void vseccReady();
    void vseccShuttingDown();
    void enableManualMode();

    void settingsEnabledChanged();

    void updateModuleHandlerChanged();
   
    void errorInfoStackChanged();
    void errorPopupChanged(ErrorInfo *);
    void errorStackLengthChanged();

public slots:
    bool init();
    void setOcppConnectionStatus(const QByteArray &newOcppConnectionStatus);

    void onVSeccReadinessChanged(const QByteArray &vSeccReadiness);
    void switchToManualMode();
    void switchToAutoMode();
    void onEmLogEntryMessageChanged(const QByteArray &emLog);
    void rebootSystem();

    void onPhaseFailureChanged(const QByteArray &phaseFailure);
    void onPowerLossChanged(const QByteArray &powerLoss);
    void onDoorOpenChanged(const QByteArray &doorOpen);
    void onIsolationFailureGunAChanged(const QByteArray &isolationFailureGunA);
    void onIsolationFailureGunBChanged(const QByteArray &isolationFailureGunB);
    void onElrErrorChanged(const QByteArray &elrError);
    void onEmergencyButtonPressed(const QByteArray &emergencyButtonPressed);
    void onSmokeErrorOccurred(const QByteArray &smokeError);

private:
    void loadQrCodeUrl();
    void pushErrorPopup(QString error);
    void popErrorPopup(QString error);

private:
    std::unique_ptr<ChargerGunInfoViewModel> m_chargerGunInfoViewModel;
    std::unique_ptr<SettingsManager> m_settingsManager;
    std::unique_ptr<DeviceCommunicator> m_deviceCommunicator;
    bool m_ocppConnectionStatus = false;
    bool m_isVSeccReady = false;
    std::unique_ptr<DateTimeUpdater> m_dateTimeUpdater;
    BackgroundServiceManager* m_backgroundServiceManager = nullptr;
    bool m_settingsEnabled = true;
    std::unique_ptr<UpdateModuleHandler> m_updateModuleHandler;
    std::unique_ptr<SystemController> m_systemController;
    QStack<ErrorInfo *> m_errorInfoStack;

};
#endif
