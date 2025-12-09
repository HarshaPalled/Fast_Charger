/***************************************************************************/
/*! \file       Enums.h
 * \brief       Enums class implementation
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef ENUMS_H
#define ENUMS_H

#include <QObject>

class Enums : public QObject
{
    Q_OBJECT
    Q_ENUMS(CpState)
    Q_ENUMS(ServiceMode)
    Q_ENUMS(GUN_INDEX)
    Q_ENUMS(POWER_MODULE)

public:

    enum class CpState{
        State_A = 1,
        State_B = 2,
        State_C = 3,
        State_E = 4,
        State_F = 5
    };

    enum class ServiceMode{
        SERVICE_MODE_INVALID = 0,
        SERVICE_MODE_MAIN = 1,
        SERVICE_MODE_MANUAL = 2
    };

    enum class GUN_INDEX{
        GUN_A_INDEX = 0,
        GUN_B_INDEX = 1
    };

    enum class POWER_MODULE{
        INVALID_POWER_MODULE = 0,
        POWER_MODULE_60 = 60,
        POWER_MODULE_90 = 90,
        POWER_MODULE_120 = 120,
        POWER_MODULE_160 = 160,
        POWER_MODULE_180 = 180,
        POWER_MODULE_240 = 240
    };
};


#endif // ENUMS_H
