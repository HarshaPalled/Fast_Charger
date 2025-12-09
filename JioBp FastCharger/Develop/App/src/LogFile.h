/***************************************************************************/
/*! file       LogFile.h
 * brief       LogFile class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef LOGFILE_H
#define LOGFILE_H

#include <QObject>
#include <QFile>

class LogFile : public QObject
{
    Q_OBJECT
public:
    explicit LogFile(QObject *parent = nullptr);

    static QFile &logFile();
signals:

private:
    static QFile m_logFile;

};

#endif // LOGFILE_H
