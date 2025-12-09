/***************************************************************************/
/*! \file       ModulePowerConfig.cpp
 * \brief       ModulePowerConfig class definition
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#include "ModulePowerConfig.h"

ModulePowerConfig::ModulePowerConfig(QObject *parent)
    : QObject{parent}
{

}

int ModulePowerConfig::modulePower() const
{
    return m_modulePower;
}

void ModulePowerConfig::setModulePower(const int &newModulePower)
{
    switch(newModulePower){
    case 60: m_modulePower = 2;
        break;
    case 120: m_modulePower = 4;
        break;
    case 180: m_modulePower = 6;
        break;
    case 240: m_modulePower = 8;
    }
}

ModulePowerConfig::ModulePowerValue ModulePowerConfig::modulePowerEnum() const
{
    return m_modulePowerEnum;
}

void ModulePowerConfig::setModulePowerEnum(ModulePowerValue newModulePowerEnum)
{
    m_modulePowerEnum = newModulePowerEnum;
}
