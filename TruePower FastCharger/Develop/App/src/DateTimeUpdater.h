/***************************************************************************/
/*! file       DateTimeUpdater.h
 * brief       DateTimeUpdater class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef DATETIMEUPDATER_H
#define DATETIMEUPDATER_H

#include <QObject>
#include <QTimer>
#include <memory>

class DateTimeUpdater : public QObject
{
    Q_OBJECT
public:

    void startTimer();
    static DateTimeUpdater *getInstance();

signals:
    void dateTimeUpdated();
private:
    explicit DateTimeUpdater(QObject *parent = nullptr);
    std::unique_ptr<QTimer> m_timer = nullptr;
    static DateTimeUpdater* m_instance;
};

#endif // DATETIMEUPDATER_H
