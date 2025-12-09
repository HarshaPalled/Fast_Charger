/***************************************************************************/
/*! \file       Application.h
 * \brief       application class definition
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef APPLICATION_H
#define APPLICATION_H

#include <QApplication>
#include <QCommandLineParser>
#include <QFontDatabase>

#include "LogFile.h"
#include "Backend.h"
#include "SettingsManager.h"

class QQmlApplicationEngine;

class Application : public QApplication
{
    Q_OBJECT

public:
    explicit Application(int &argc, char **argv);
    virtual ~Application();

public slots:
    bool init();

signals:

private:
    QCommandLineParser m_parser;
    QQmlApplicationEngine *m_engine = nullptr;
    Backend *m_backend = nullptr;
    SettingsManager *m_settings = nullptr;
    void loadFonts();
};

#endif // APPLICATION_H
