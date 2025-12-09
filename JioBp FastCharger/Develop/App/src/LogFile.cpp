/***************************************************************************/
/*! file       LogFile.cpp
 * brief       LogFile class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#include "LogFile.h"

QFile LogFile::m_logFile = QFile("FastCharger_log.txt");

LogFile::LogFile(QObject *parent)
    : QObject{parent}
{

}

QFile &LogFile::logFile()
{
    return m_logFile;
}

