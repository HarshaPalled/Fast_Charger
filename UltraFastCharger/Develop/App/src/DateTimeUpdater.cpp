/***************************************************************************/
/*! file       DateTimeUpdater.cpp
 * brief       DateTimeUpdater class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#include "DateTimeUpdater.h"

DateTimeUpdater *DateTimeUpdater::m_instance = nullptr;

DateTimeUpdater::DateTimeUpdater(QObject *parent)
    : QObject{parent}
{
    m_timer = std::make_unique<QTimer>();
    connect(m_timer.get(), &QTimer::timeout, this, &DateTimeUpdater::dateTimeUpdated, Qt::UniqueConnection);
    this->startTimer();
}

DateTimeUpdater* DateTimeUpdater::getInstance()
{
    if(m_instance == nullptr){
        m_instance = new DateTimeUpdater();
    }
    return m_instance;
}

void DateTimeUpdater::startTimer()
{
    m_timer->start(60 * 1000);
}


