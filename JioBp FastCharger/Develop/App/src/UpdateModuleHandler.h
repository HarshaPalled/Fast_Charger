/***************************************************************************/
/*! file       UpdateModuleHandler.h
 * brief       UpdateModuleHandler class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef UPDATEMODULEHANDLER_H
#define UPDATEMODULEHANDLER_H

#include <QObject>
#include <QList>
#include <QDebug>
#include <QString>

#include <bitset>
#include <string>
#include <iostream>
#include "Enums.h"

using namespace std;

class ModuleInfo : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString serialNumberBackgroundText READ serialNumberBackgroundText WRITE setSerialNumberBackgroundText NOTIFY serialNumberBackgroundTextChanged)
    Q_PROPERTY(QString serialNumber READ serialNumber WRITE setSerialNumber NOTIFY serialNumberChanged)
    Q_PROPERTY(bool isValid READ getIsValid WRITE setIsValid NOTIFY isValidChanged)

public:
    ModuleInfo(QString moduleAddress);

    const QString &serialNumberBackgroundText() const;
    void setSerialNumberBackgroundText(const QString &newSerialNumberBackgroundText);

    const QString &serialNumber() const;
    void setSerialNumber(const QString &newSerialNumber);

    const QString &moduleAdresss() const;

    void setIsValid(bool newIsValid);

    bool getIsValid();
signals:
    void serialNumberBackgroundTextChanged();
    void serialNumberChanged();

    void isValidChanged();

public slots:
    bool isValid();

private:
    QString m_serialNumberBackgroundText = tr("ADFGH24679KN123456");
    QString m_serialNumber = "";
    QString m_moduleAdresss = "";
    bool m_isValid = false;
};

class UpdateModuleHandler : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QList<ModuleInfo*> serialNumbersList READ serialNumbersList NOTIFY serialNumbersListChanged)
    Q_PROPERTY(Enums::POWER_MODULE currentPowerModule READ currentPowerModule WRITE setCurrentPowerModule NOTIFY currentPowerModuleChanged)
public:
    explicit UpdateModuleHandler(QObject *parent = nullptr);
    virtual ~UpdateModuleHandler();

    const QList<ModuleInfo*> &serialNumbersList() const;
    void setSerialNumbersList(const QList<ModuleInfo*> &newSerialNumbersList);

    Enums::POWER_MODULE currentPowerModule() const;
    void setCurrentPowerModule(Enums::POWER_MODULE newCurrentPowerModule);
    void updateIsValid(Enums::POWER_MODULE currentPowerModuleSelected);
    bool isValidSerialNumber(const string& serialNumber);

signals:
    void serialNumbersListChanged();
    void currentPowerModuleChanged();
    void updateModules(Enums::POWER_MODULE, QList<double> &);

public slots:
    bool update(Enums::POWER_MODULE currentPowerModuleSelected);

protected:
    ulong convertSerialNumberToArbitrationId(string serialNumber, string moduleAddress);
private:
    Enums::POWER_MODULE m_currentPowerModule;
    QList<ModuleInfo*> m_serialNumbersList;
};

Q_DECLARE_METATYPE(Enums::POWER_MODULE)

#endif // UPDATEMODULEHANDLER_H
