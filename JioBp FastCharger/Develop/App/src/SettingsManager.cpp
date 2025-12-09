 /***************************************************************************/
/*! file       SettingsManager.cpp
 * brief       SettingsManager class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#include "SettingsManager.h"

SettingsManager::SettingsManager(QObject *parent)
    : QObject{parent},
    m_settings(std::make_unique<QSettings>(QCoreApplication::applicationDirPath() + "/config.ini", QSettings::IniFormat)),
    m_serverConfig(std::make_unique<ServerConfig>()),
    m_displayConfig(std::make_unique<DisplayConfig>()),
    m_userCredentialConfig(std::make_unique<UserCredentialManager>()),
    m_modulePowerConfig(std::make_unique<ModulePowerConfig>())
{
    if( ! QFile::exists(m_settings->fileName())){
        qFatal("Config file doesn't exist. Terminating!!!");
    }
    connect(m_displayConfig.get(), &DisplayConfig::dayModeChanged, this, &SettingsManager::dayModeChanged, Qt::UniqueConnection);
    this->readDisplayModeConfig();
    this->readServerConfig();
    this->readUserCredentialConfig();
    this->readModulePowerConfig();

    // QList<double> serialNumbersFor90Watt;
    // serialNumbersFor90Watt.append(35670532);
    // serialNumbersFor90Watt.append(35670532);
    // serialNumbersFor90Watt.append(35670532);

    // QList<double> serialNumbersFor160Watt;
    // serialNumbersFor160Watt.append(35670532);
    // serialNumbersFor160Watt.append(35686962);
    // serialNumbersFor160Watt.append(35703302);
    // serialNumbersFor160Watt.append(35719711);

    // this->writePowerModuleConfig90kW(serialNumbersFor90Watt);
    // this->writePowerModuleConfig160kW(serialNumbersFor160Watt);
}

void SettingsManager::readServerConfig()
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();
    m_settings->beginGroup("server_config");
    m_serverConfig->setServerIp(m_settings->value("SERVER_IP").toString());
    m_serverConfig->setServerPort(m_settings->value("SERVER_PORT").toInt());
    m_serverConfig->setUserName(m_settings->value("Mqtt_Username").toString());
    m_serverConfig->setPassword(m_settings->value("Mqtt_password").toString());
    m_serverConfig->setClientId(m_settings->value("Mqtt_client_id").toString());
    m_settings->endGroup();
}

void SettingsManager::writeServerConfig()
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();
    m_settings->beginGroup("server_config");
    m_settings->setValue("SERVER_IP", m_serverConfig->serverIp());
    m_settings->setValue("SERVER_PORT", m_serverConfig->serverPort());
    m_settings->setValue("Mqtt_Username", m_serverConfig->userName());
    m_settings->setValue("Mqtt_password", m_serverConfig->password());
    m_settings->setValue("Mqtt_client_id", m_serverConfig->clientId());
    m_settings->endGroup();
}

void SettingsManager::readDisplayModeConfig()
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();
    m_settings->beginGroup("display_config");
    m_displayConfig->setDisplayMode((DisplayConfig::DisplayMode)m_settings->value("DisplayMode").toInt());
    m_settings->endGroup();
}

void SettingsManager::readUserCredentialConfig()
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();
    m_settings->beginGroup("user_credential");
    m_userCredentialConfig->setPassword(m_settings->value("User_Password").toString());
    m_settings->endGroup();
}

void SettingsManager::readModulePowerConfig()
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();
    m_settings->beginGroup("total_power");
    m_modulePowerConfig->setModulePower(m_settings->value("TOTAL_POWER").toInt());
    m_settings->endGroup();
}

bool SettingsManager::dayMode()
{
    return m_displayConfig->dayMode();
}

void SettingsManager::updateDayMode()
{
    m_displayConfig->updateDayMode();
}

bool SettingsManager::validatePassword(const QString &password, bool isCheckAgainstMaster)
{
    bool validated = false;

    QCryptographicHash hash(QCryptographicHash::Sha256);
    hash.addData(password.toUtf8());
    QString hashedPassword = QString(hash.result().toHex());

    validated =  m_userCredentialConfig->validatePassword(hashedPassword, isCheckAgainstMaster);
    qDebug() << "password validated value :" << validated << Qt::endl;
    return validated;
}

void SettingsManager::updatePassword(const QString &newPassword)
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();

    QCryptographicHash hash(QCryptographicHash::Sha256);
    hash.addData(newPassword.toUtf8());
    QString hashedPassword = QString(hash.result().toHex());

    m_settings->beginGroup("user_credential");
    m_settings->setValue("User_Password", hashedPassword);
    m_settings->endGroup();

    m_userCredentialConfig->setPassword(hashedPassword);
}

int SettingsManager::modulePowerValue()
{
    return m_modulePowerConfig->modulePower();
}

bool SettingsManager::wrireTotalPower(Enums::POWER_MODULE powerModule)
{
    bool isUpdated = false;
    m_settings->beginGroup("total_power");
    if(powerModule != Enums::POWER_MODULE::INVALID_POWER_MODULE) {
        m_settings->setValue("TOTAL_POWER", (int)powerModule);
        isUpdated = true;
    }else{
        isUpdated = false;
    }
    m_settings->endGroup();
    return isUpdated;
}

bool SettingsManager::writePowerModuleConfig60kW(QList<double> &serialNumbers)
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();
    bool isUpdated = false;
    if(serialNumbers.size() == 2){
        m_settings->beginGroup("power_60kw");
        m_settings->setValue("PS_ID1", serialNumbers.value(0));
        m_settings->setValue("PS_ID2", serialNumbers.value(1));
        m_settings->endGroup();
        isUpdated = true;
    }else{
        isUpdated = false;
        qWarning() << Q_FUNC_INFO << "Insufficient modules" << serialNumbers.size();
    }
    return isUpdated;
}

bool SettingsManager::writePowerModuleConfig90kW(QList<double> &serialNumbers)
{
    bool isUpdated = false;
    if(serialNumbers.size() == 3){
        m_settings->beginGroup("power_90kw");
        m_settings->setValue("PS1_id", serialNumbers.value(0));
        m_settings->setValue("PS2_id", serialNumbers.value(1));
        m_settings->setValue("PS3_id", serialNumbers.value(2));
        m_settings->endGroup();
        isUpdated = true;
    }else{
        isUpdated = false;
        qWarning() << Q_FUNC_INFO << "Insufficient modules" << serialNumbers.size();
    }
    return isUpdated;
}

bool SettingsManager::writePowerModuleConfig120kW(QList<double> &serialNumbers)
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();
    bool isUpdated = false;
    if(serialNumbers.size() == 4){
        m_settings->beginGroup("power_120kw");
        m_settings->setValue("PS1_id", serialNumbers.value(0));
        m_settings->setValue("PS2_id", serialNumbers.value(1));
        m_settings->setValue("PS3_id", serialNumbers.value(2));
        m_settings->setValue("PS4_id", serialNumbers.value(3));
        m_settings->endGroup();
        isUpdated = true;
    }else{
        isUpdated = false;
        qWarning() << Q_FUNC_INFO << "Insufficient modules" << serialNumbers.size();
    }
    return isUpdated;
}

bool SettingsManager::writePowerModuleConfig160kW(QList<double> &serialNumbers)
{
    bool isUpdated = false;
    if(serialNumbers.size() == 4){
        m_settings->beginGroup("power_160kw");
        m_settings->setValue("PS1_id", serialNumbers.value(0));
        m_settings->setValue("PS2_id", serialNumbers.value(1));
        m_settings->setValue("PS3_id", serialNumbers.value(2));
        m_settings->setValue("PS4_id", serialNumbers.value(3));
        m_settings->endGroup();
        isUpdated = true;
    }else{
        isUpdated = false;
        qWarning() << Q_FUNC_INFO << "Insufficient modules" << serialNumbers.size();
    }
    return isUpdated;
}

bool SettingsManager::writePowerModuleConfig180kW(QList<double> &serialNumbers)
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();
    bool isUpdated = false;
    if(serialNumbers.size() == 6){
        m_settings->beginGroup("power_180kw");
        m_settings->setValue("ps1_id", serialNumbers.value(0));
        m_settings->setValue("ps2_id", serialNumbers.value(1));
        m_settings->setValue("ps3_id", serialNumbers.value(2));
        m_settings->setValue("ps4_id", serialNumbers.value(3));
        m_settings->setValue("ps5_id", serialNumbers.value(4));
        m_settings->setValue("ps6_id", serialNumbers.value(5));
        m_settings->endGroup();
        isUpdated = true;
    }else{
        isUpdated = false;
        qWarning() << Q_FUNC_INFO << "Insufficient modules" << serialNumbers.size();
    }
    return isUpdated;
}

bool SettingsManager::writePowerModuleConfig240kW(QList<double> &serialNumbers)
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();
    bool isUpdated = false;
    if(serialNumbers.size() == 6){
        m_settings->beginGroup("power_240kw");
        m_settings->setValue("PS1_ID", serialNumbers.value(0));
        m_settings->setValue("PS2_ID", serialNumbers.value(1));
        m_settings->setValue("PS3_ID", serialNumbers.value(2));
        m_settings->setValue("PS4_ID", serialNumbers.value(3));
        m_settings->setValue("PS5_ID", serialNumbers.value(4));
        m_settings->setValue("PS6_ID", serialNumbers.value(5));
        m_settings->endGroup();
        isUpdated = true;
    }else{
        isUpdated = false;
        qWarning() << Q_FUNC_INFO << "Insufficient modules" << serialNumbers.size();
    }
    return isUpdated;
}

void SettingsManager::onUpdateModules(Enums::POWER_MODULE powerModule, QList<double> &serialNumbers)
{
    bool isSerialNumberUpdated = false;

    switch (powerModule) {
    case Enums::POWER_MODULE::POWER_MODULE_60:
        isSerialNumberUpdated = this->writePowerModuleConfig60kW(serialNumbers);
        break;
    case Enums::POWER_MODULE::POWER_MODULE_90:
        isSerialNumberUpdated = this->writePowerModuleConfig90kW(serialNumbers);
        break;
    case Enums::POWER_MODULE::POWER_MODULE_120:
        isSerialNumberUpdated = this->writePowerModuleConfig120kW(serialNumbers);
        break;
    case Enums::POWER_MODULE::POWER_MODULE_160:
        isSerialNumberUpdated = this->writePowerModuleConfig160kW(serialNumbers);
        break;
    case Enums::POWER_MODULE::POWER_MODULE_180:
        isSerialNumberUpdated = this->writePowerModuleConfig180kW(serialNumbers);
        break;
    case Enums::POWER_MODULE::POWER_MODULE_240:
        isSerialNumberUpdated = this->writePowerModuleConfig240kW(serialNumbers);
        break;
    default:
        qWarning() << Q_FUNC_INFO << "Invalid powerModule" << (int)powerModule;
        break;
    }

    if(isSerialNumberUpdated){
        this->wrireTotalPower(powerModule);
        m_modulePowerConfig->setModulePower((int)powerModule);
    }
}

void SettingsManager::writeDisplayModeConfig()
{
    qDebug() << Q_FUNC_INFO << m_settings->fileName();
    m_settings->beginGroup("display_config");
    m_settings->setValue("DisplayMode", m_displayConfig->displayMode());
    m_settings->endGroup();
}

ServerConfig*SettingsManager::serverConfig() const
{
    return m_serverConfig.get();
}

const QString &ServerConfig::serverIp() const
{
    return m_serverIp;
}

void ServerConfig::setServerIp(const QString &newServerIp)
{
    m_serverIp = newServerIp;
}

int ServerConfig::serverPort() const
{
    return m_serverPort;
}

void ServerConfig::setServerPort(int newServerPort)
{
    m_serverPort = newServerPort;
}

const QString &ServerConfig::userName() const
{
    return m_userName;
}

void ServerConfig::setUserName(const QString &newUserName)
{
    m_userName = newUserName;
}

const QString &ServerConfig::password() const
{
    return m_password;
}

void ServerConfig::setPassword(const QString &newPassword)
{
    m_password = newPassword;
}

const QString &ServerConfig::clientId() const
{
    return m_clientId;
}

void ServerConfig::setClientId(const QString &newClientId)
{
    m_clientId = newClientId;
}
