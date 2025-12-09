/***************************************************************************/
/*! file       ModulePowerConfig.h
 * brief       ModulePowerConfig class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef MODULEPOWERCONFIG_H
#define MODULEPOWERCONFIG_H

#include <QObject>

class ModulePowerConfig: public QObject
{
    Q_OBJECT
public:

    enum ModulePowerValue{
        power_60kWh = 2,
        power_120kWh = 4,
        power_180kWh = 6,
        power_240kWh = 8,
    };

    ModulePowerConfig(QObject *parent = nullptr);

    int modulePower() const;
    void setModulePower(const int &newModulePower);

    ModulePowerValue modulePowerEnum() const;
    void setModulePowerEnum(ModulePowerValue newModulePowerEnum);

private:
    int m_modulePower;
    ModulePowerValue m_modulePowerEnum;
};

#endif // MODULEPOWERCONFIG_H
