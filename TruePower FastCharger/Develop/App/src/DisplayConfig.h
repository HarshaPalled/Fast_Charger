/***************************************************************************/
/*! file       DisplayConfig.h
 * brief       DisplayConfig class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef DISPLAYCONFIG_H
#define DISPLAYCONFIG_H

#include <QObject>
#include <QDebug>
#include <QTime>

class DisplayConfig : public QObject
{
    Q_OBJECT
    Q_PROPERTY(bool dayMode READ dayMode WRITE setDayMode NOTIFY dayModeChanged)
public:
    enum DisplayMode{
        DAY_MODE = 0,
        NIGHT_MODE,
        AUTO_MODE
    };

    DisplayConfig();
    DisplayMode displayMode() const;
    void setDisplayMode(DisplayMode newDisplayMode);

    bool dayMode() const;
    void setDayMode(bool newDayMode);

public slots:
    void updateDayMode();

signals:
    void dayModeChanged(bool);
private:
    DisplayMode m_displayMode = DisplayMode::AUTO_MODE;
    bool m_dayMode = true;
};

#endif // DISPLAYCONFIG_H
