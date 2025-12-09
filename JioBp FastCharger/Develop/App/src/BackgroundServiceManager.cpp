/***************************************************************************/
/*! file       BackgroundServiceManager.cpp
 * brief       BackgroundServiceManager class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#include "BackgroundServiceManager.h"

BackgroundServiceManager::BackgroundServiceManager(QObject *parent)
    : QObject{parent},
      m_mainService(std::make_unique<QProcess>()),
      m_manualService(std::make_unique<QProcess>())
{
    qRegisterMetaType<Enums::ServiceMode>();
    m_mainService->setProgram("/bin/systemctl");
    m_manualService->setProgram("/bin/systemctl");

    qDebug() << Q_FUNC_INFO << "mainServiceStartArguments :" << m_mainServiceStartArguments;
    qDebug() << Q_FUNC_INFO << "manualServiceStartArguments :" << m_manualServiceStartArguments;
    qDebug() << Q_FUNC_INFO << "mainServiceStopArguments :" << m_mainServiceStopArguments;
    qDebug() << Q_FUNC_INFO << "manualServiceStopArguments :" << m_manualServiceStopArguments;

    connect(m_mainService.get(), &QProcess::stateChanged, this, &BackgroundServiceManager::onServiceStateChanged, Qt::UniqueConnection);
    connect(m_manualService.get(), &QProcess::stateChanged, this, &BackgroundServiceManager::onServiceStateChanged, Qt::UniqueConnection);
    connect(m_mainService.get(), &QProcess::errorOccurred, this, &BackgroundServiceManager::onErrorOccuredForMainService, Qt::UniqueConnection);
    connect(m_manualService.get(), &QProcess::errorOccurred, this, &BackgroundServiceManager::onErrorOccuredForManualService, Qt::UniqueConnection);
}

void BackgroundServiceManager::onServiceStateChanged()
{
    qInfo() << Q_FUNC_INFO << "MainServiceState: " << m_mainService->state() << "ManualServiceState: " << m_manualService->state();
}

void BackgroundServiceManager::onErrorOccuredForMainService()
{
    qWarning() << Q_FUNC_INFO << m_mainService->program() << m_mainService->arguments() << m_mainService->errorString();
    emit errorOccuredOnMainService(m_mainService->errorString());
}

void BackgroundServiceManager::onErrorOccuredForManualService()
{
    qWarning() << Q_FUNC_INFO << m_manualService->program() << m_manualService->arguments() << m_manualService->errorString();
    emit errorOccuredOnManualService(m_manualService->errorString());
}

void BackgroundServiceManager::startMainService()
{
    qInfo() << Q_FUNC_INFO << "Start" << m_mainService->program() << this->mainServiceStartArguments();

    m_mainService->setArguments(this->mainServiceStartArguments());
    m_mainService->start();
    bool isStarted = m_mainService->waitForStarted();

    qInfo() << Q_FUNC_INFO << "End" << isStarted << m_mainService->state();
}

void BackgroundServiceManager::stopMainService()
{
    qInfo() << Q_FUNC_INFO << "Start";

    m_mainService->setArguments(this->mainServiceStopArguments());
    m_mainService->start();
    bool isFinished = m_mainService->waitForFinished();

    qInfo() << Q_FUNC_INFO << "End" << isFinished << m_mainService->state();
}

void BackgroundServiceManager::startManualService()
{
    qInfo() << Q_FUNC_INFO << "Start" << m_manualService->program() << this->manualServiceStartArguments();

    m_manualService->setArguments(this->manualServiceStartArguments());
    m_manualService->start();
    bool isStarted = m_manualService->waitForStarted();

    qInfo() << Q_FUNC_INFO << "End" << isStarted << m_manualService->state();
}

void BackgroundServiceManager::stopManualService()
{
    qInfo() << Q_FUNC_INFO << "Start";

    m_manualService->setArguments(this->manualServiceStopArguments());
    m_manualService->start();
    bool isFinished = m_manualService->waitForStarted();

    qInfo() << Q_FUNC_INFO << "End" << isFinished << m_manualService->state();
}

Enums::ServiceMode BackgroundServiceManager::serviceMode() const
{
    return m_serviceMode;
}

void BackgroundServiceManager::switchToAutoMode()
{
    qInfo() << Q_FUNC_INFO << "Start";
    this->setServiceMode(Enums::ServiceMode::SERVICE_MODE_MAIN);
    qInfo() << Q_FUNC_INFO << "End";
}

void BackgroundServiceManager::switchToManualMode()
{
    qInfo() << Q_FUNC_INFO << "Start";
    this->setServiceMode(Enums::ServiceMode::SERVICE_MODE_MANUAL);
    qInfo() << Q_FUNC_INFO << "End";
}

void BackgroundServiceManager::onVSeccShuttingDown()
{
    qInfo() << Q_FUNC_INFO << "Start";
    // this->stopMainService();
    // this->stopManualService();
    QProcess process;
    QStringList list;
    list.append("reboot");
    process.setArguments(list);
    process.waitForFinished();
    qInfo() << Q_FUNC_INFO << "End";
}

void BackgroundServiceManager::setServiceMode(Enums::ServiceMode newServiceMode)
{
    qInfo() << Q_FUNC_INFO << "ServiceMode :" << (int)newServiceMode;
    if (m_serviceMode == newServiceMode)
        return;
    m_serviceMode = newServiceMode;

    switch (m_serviceMode) {
    case Enums::ServiceMode::SERVICE_MODE_MAIN:
        qInfo() << Q_FUNC_INFO << "AutoMode Start";
        this->stopManualService();
        this->startMainService();
        qInfo() << Q_FUNC_INFO << "AutoMode End";
        break;
    case Enums::ServiceMode::SERVICE_MODE_MANUAL:
        qInfo() << Q_FUNC_INFO << "ManualMode Start";
        this->stopMainService();
        this->startManualService();
        qInfo() << Q_FUNC_INFO << "ManualMode End";
        break;
    case Enums::ServiceMode::SERVICE_MODE_INVALID:
        qInfo() << Q_FUNC_INFO << "InvalidMode Start";
        qWarning() << Q_FUNC_INFO << "Invalid Service Mode";
        this->stopMainService();
        this->stopManualService();
        qInfo() << Q_FUNC_INFO << "InvalidMode End";
        break;
    default:
        qWarning() << Q_FUNC_INFO << "Unknownn Service Mode";
        break;
    }
    emit serviceModeChanged();
    qInfo() << Q_FUNC_INFO << "End";
}

const QStringList &BackgroundServiceManager::manualServiceStartArguments() const
{
    return m_manualServiceStartArguments;
}

const QStringList &BackgroundServiceManager::manualServiceStopArguments() const
{
    return m_manualServiceStopArguments;
}

const QStringList &BackgroundServiceManager::mainServiceStartArguments() const
{
    return m_mainServiceStartArguments;
}

const QStringList &BackgroundServiceManager::mainServiceStopArguments() const
{
    return m_mainServiceStopArguments;
}
