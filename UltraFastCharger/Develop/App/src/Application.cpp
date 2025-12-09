/***************************************************************************/
/*! \file       Application.cpp
 * \brief       application class implementation
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#include <QTranslator>
#include <QQmlApplicationEngine>
#include <QQmlContext>
#include <QDebug>
#include <QFontDatabase>
#include <QFile>
#include <QTextStream>
#include <QtDebug>

#include "Application.h"
#include "Enums.h"


void messageHandler(QtMsgType type, const QMessageLogContext &context, const QString &msg)
{
    Q_UNUSED(context)

    if (LogFile::logFile().open(QIODevice::Append | QIODevice::Text))
    {
        QTextStream textStream(&LogFile::logFile());

        QString timestamp = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss.zzz");

        switch (type)
        {
        case QtDebugMsg:
            textStream << timestamp << " [Debug] " << msg << Qt::endl;
            break;
        case QtInfoMsg:
            textStream << timestamp << " [Info] " << msg << Qt::endl;
            break;
        case QtWarningMsg:
            textStream << timestamp << " [Warning] " << msg << Qt::endl;
            break;
        case QtCriticalMsg:
            textStream << timestamp << " [Critical] " << msg << Qt::endl;
            break;
        case QtFatalMsg:
            textStream << timestamp << " [Fatal] " << msg << Qt::endl;
            break;
        }

        LogFile::logFile().close();
    }else{
        qWarning() << Q_FUNC_INFO << "Unable to open log file";
    }
}

Application::Application(int &argc, char **argv) : QApplication(argc, argv)
{
    if(LogFile::logFile().open(QIODevice::WriteOnly | QIODevice::Text)){
        LogFile::logFile().close();
    }else{
        qDebug() << "Error: Unable to open or create the log file.";
    }

    qInstallMessageHandler(messageHandler);

    m_engine = new QQmlApplicationEngine(this);

    QCoreApplication::setApplicationName("FastCharger");
    QCoreApplication::setApplicationVersion("1.2.2");

    qInfo() << qApp->applicationName() << qApp->applicationVersion();
    this->loadFonts();

    QDir currentDir = QDir::current();
    qInfo() << "Current working directory:" << currentDir.absolutePath();
    qInfo() << "ls :" << currentDir.entryList();
    QDir pluginDir(currentDir.absolutePath()+"/plugins");
    qInfo() << "ls plugins/ :" << pluginDir.entryList();

    // command line
    m_parser.setApplicationDescription("Fast Charger graphical user interface");
    m_parser.addHelpOption();
    m_parser.addVersionOption();

    // Process the actual command line arguments given by the user
    m_parser.process(*this);

    m_settings = new SettingsManager(this);
    m_backend = new Backend(this);
    qmlRegisterType<Enums>("Enums", 1, 0, "Enums");

    m_engine->addImportPath("qrc:/qml");
    m_engine->rootContext()->setContextProperty("Backend", m_backend);
    m_engine->rootContext()->setContextProperty("app", this);
    m_engine->rootContext()->setContextProperty("settings",m_settings);
    m_engine->load(QStringLiteral("qrc:/qml/main.qml"));
}

Application::~Application()
{
    // this is done to ensure that the backend is deleted after the engine so that the qml warnings during termination are avoided
    delete m_backend;
    delete m_settings;
    delete m_engine;
}

bool Application::init()
{
    return m_backend->init();
}

void Application::loadFonts()
{
    QStringList fontFiles = {
                             "/fonts/Montserrat/Montserrat-Italic-VariableFont_wght.ttf",
                             "/fonts/Montserrat/Montserrat-VariableFont_wght.ttf",
                             "/fonts/Montserrat/Montserrat-BlackItalic.ttf",
                             "/fonts/Montserrat/Montserrat-ExtraBoldItalic.ttf",
                             "/fonts/Montserrat/Montserrat-BoldItalic.ttf",
                             "/fonts/Montserrat/Montserrat-SemiBoldItalic.ttf",
                             "/fonts/Montserrat/Montserrat-MediumItalic.ttf",
                             "/fonts/Montserrat/Montserrat-Italic.ttf",
                             "/fonts/Montserrat/Montserrat-LightItalic.ttf",
                             "/fonts/Montserrat/Montserrat-ExtraLightItalic.ttf",
                             "/fonts/Montserrat/Montserrat-ThinItalic.ttf",
                             "/fonts/Montserrat/Montserrat-Black.ttf",
                             "/fonts/Montserrat/Montserrat-ExtraBold.ttf",
                             "/fonts/Montserrat/Montserrat-Bold.ttf",
                             "/fonts/Montserrat/Montserrat-SemiBold.ttf",
                             "/fonts/Montserrat/Montserrat-Medium.ttf",
                             "/fonts/Montserrat/Montserrat-Regular.ttf",
                             "/fonts/Montserrat/Montserrat-Light.ttf",
                             "/fonts/Montserrat/Montserrat-ExtraLight.ttf",
                             "/fonts/Montserrat/Montserrat-Thin.ttf"};
    for(const QString & fontFile: fontFiles)
    {
        // fontFile = QCoreApplication::applicationDirPath() + fontFile;
        int fontId = QFontDatabase::addApplicationFont(QCoreApplication::applicationDirPath()+fontFile);
        if (fontId != -1)
        {
            QStringList fontFamilies = QFontDatabase::applicationFontFamilies(fontId);
            qInfo() << "Loaded font families from" << fontFile << ":" << fontFamilies;
        }
        else
        {
            qInfo() << "Failed to load font from" << fontFile;
        }
    }
}
