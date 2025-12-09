/***************************************************************************/
/*! \file       MqttPlugin_global.h
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef MQTTPLUGIN_GLOBAL_H
#define MQTTPLUGIN_GLOBAL_H

#include <QtCore/qglobal.h>

#if defined(MQTTPLUGIN_LIBRARY)
#  define MQTTPLUGIN_EXPORT Q_DECL_EXPORT
#else
#  define MQTTPLUGIN_EXPORT Q_DECL_IMPORT
#endif

#endif // MQTTPLUGIN_GLOBAL_H
