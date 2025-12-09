/***************************************************************************/
/*! file       DisplayConfig.cpp
 * brief       DisplayConfig class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#include "DisplayConfig.h"

DisplayConfig::DisplayConfig()
{

}

DisplayConfig::DisplayMode DisplayConfig::displayMode() const
{
    return m_displayMode;
}

void DisplayConfig::setDisplayMode(DisplayMode newDisplayMode)
{
    m_displayMode = newDisplayMode;

    switch (m_displayMode) {
    case DisplayMode::DAY_MODE:
        this->setDayMode(true);
        break;
    case DisplayMode::NIGHT_MODE:
        this->setDayMode(false);
        break;
    case DisplayMode::AUTO_MODE:
        this->updateDayMode();
        break;
    default:
        qWarning() << Q_FUNC_INFO << "Invalid Display Mode";
        break;
    }
}

bool DisplayConfig::dayMode() const
{
    return m_dayMode;
}

void DisplayConfig::setDayMode(bool newDayMode)
{
    if (m_dayMode == newDayMode)
        return;
    m_dayMode = newDayMode;
    emit dayModeChanged(m_dayMode);
}

void DisplayConfig::updateDayMode()
{
    if(this->displayMode() == DisplayMode::AUTO_MODE){
        QTime currentTime = QTime::currentTime();
        bool isNight = (currentTime >= QTime(18, 0) || currentTime < QTime(8, 0));

        this->setDayMode( ! isNight);
    }else{
        qWarning() << Q_FUNC_INFO << "Can not update day mode as it is set to auto from config." << "Current Day Mode:" << this->dayMode();
    }
}
