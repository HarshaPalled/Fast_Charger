/***************************************************************************/
/*! file       SettingsManager.h
 * brief       SettingsManager class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef SETTINGSMANAGER_H
#define SETTINGSMANAGER_H

#include <QObject>
#include <QSettings>
#include <QCoreApplication>
#include <QFile>
#include <QDebug>
#include <QCryptographicHash>

#include "DisplayConfig.h"
#include "UserCredentialManager.h"
#include "ModulePowerConfig.h"
#include "Enums.h"

class ServerConfig
{
public:
    const QString &serverIp() const;
    void setServerIp(const QString &newServerIp);

    int serverPort() const;
    void setServerPort(int newServerPort);

    const QString &userName() const;
    void setUserName(const QString &newUserName);

    const QString &password() const;
    void setPassword(const QString &newPassword);

    const QString &clientId() const;
    void setClientId(const QString &newClientId);

private:
    QString m_serverIp;
    int m_serverPort;
    QString m_userName;
    QString m_password;
    QString m_clientId;
};

class SettingsManager : public QObject
{
    Q_OBJECT
public:
    explicit SettingsManager(QObject *parent = nullptr);

    ServerConfig* serverConfig() const;

    void readServerConfig();
    void readDisplayModeConfig();
    void readUserCredentialConfig();
    void readModulePowerConfig();
    bool dayMode();


public slots:
    void updateDayMode();
    bool validatePassword(const QString &password, bool isCheckAgainstMaster = false);
    void updatePassword(const QString &newPassword);
    int modulePowerValue();

    void onUpdateModules(Enums::POWER_MODULE powerModule, QList<double> &serialNumbers);
signals:
    void dayModeChanged(bool);

private:
    void writeServerConfig();
    void writeDisplayModeConfig();

private:
    std::unique_ptr<QSettings> m_settings;
    std::unique_ptr<ServerConfig> m_serverConfig;
    std::unique_ptr<DisplayConfig> m_displayConfig;
    std::unique_ptr<UserCredentialManager> m_userCredentialConfig;
    std::unique_ptr<ModulePowerConfig> m_modulePowerConfig;
    bool writePowerModuleConfig60kW(QList<double> &serialNumbers);
    bool writePowerModuleConfig90kW(QList<double> &serialNumbers); //Add function for 90 watt
    bool writePowerModuleConfig120kW(QList<double> &serialNumbers);
    bool writePowerModuleConfig160kW(QList<double> &serialNumbers); //Add function for 160 watt
    bool writePowerModuleConfig180kW(QList<double> &serialNumbers);
    bool writePowerModuleConfig240kW(QList<double> &serialNumbers);
    bool wrireTotalPower(Enums::POWER_MODULE powerModule);
};

#endif // SETTINGSMANAGER_H
