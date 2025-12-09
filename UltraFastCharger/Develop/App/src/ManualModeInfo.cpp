/***************************************************************************/
/*! file       ManualModeInfo.cpp
 * brief       ManualModeInfo class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#include "ManualModeInfo.h"

ManualModeInfo::ManualModeInfo(QObject *parent)
    : QObject{parent}
{
    connect(this, &ManualModeInfo::liveCurrentChanged, this, &ManualModeInfo::updateLivePower, Qt::UniqueConnection);
    connect(this, &ManualModeInfo::liveVoltageChanged, this, &ManualModeInfo::updateLivePower, Qt::UniqueConnection);
}

int ManualModeInfo::liveVoltage() const
{
    return m_liveVoltage;
}

void ManualModeInfo::setLiveVoltage(int newLiveVoltage)
{
    if (m_liveVoltage == newLiveVoltage)
        return;
    m_liveVoltage = newLiveVoltage;
    emit liveVoltageChanged();
}

int ManualModeInfo::liveCurrent() const
{
    return m_liveCurrent;
}

void ManualModeInfo::setLiveCurrent(int newLiveCurrent)
{
    if (m_liveCurrent == newLiveCurrent)
        return;
    m_liveCurrent = newLiveCurrent;
    emit liveCurrentChanged();
}

int ManualModeInfo::livePower() const
{
    return m_livePower;
}

void ManualModeInfo::updateLivePower()
{
    m_livePower = this->liveCurrent() * this->liveVoltage();
    emit livePowerChanged();
}

void ManualModeInfo::start(const int &voltage, const int &current)
{
    qDebug() << Q_FUNC_INFO << "Voltage : " << voltage << "Current : " << current;
    emit publishStart(QString("%1:%2").arg(voltage).arg(current));
}

void ManualModeInfo::stop()
{
    qDebug() << Q_FUNC_INFO;
    emit publishStop();
}
