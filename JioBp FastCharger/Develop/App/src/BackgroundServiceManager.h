/***************************************************************************/
/*! file       BackgroundServiceManager.h
 * brief       BackgroundServiceManager class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef BACKGROUNDSERVICEMANAGER_H
#define BACKGROUNDSERVICEMANAGER_H

#include <QObject>
#include <QProcess>
#include <QDebug>
#include <QDateTime>
#include <QThread>
#include <memory>

#include "Enums.h"

class BackgroundServiceManager : public QObject
{
    Q_OBJECT
    Q_PROPERTY(Enums::ServiceMode serviceMode READ serviceMode WRITE setServiceMode NOTIFY serviceModeChanged)
public:
    explicit BackgroundServiceManager(QObject *parent = nullptr);

    Enums::ServiceMode serviceMode() const;

public slots:
    void setServiceMode(Enums::ServiceMode newServiceMode);

    void switchToAutoMode();
    void onVSeccShuttingDown();
    void switchToManualMode();

signals:
    void serviceModeChanged();
    void errorOccuredOnMainService(const QString &);
    void errorOccuredOnManualService(const QString &);

protected slots:
    void onServiceStateChanged();
    void onErrorOccuredForManualService();
    void onErrorOccuredForMainService();

protected:
    void startMainService();
    void startManualService();
    void stopMainService();
    void stopManualService();

    const QStringList &mainServiceStartArguments() const;
    const QStringList &manualServiceStartArguments() const;
    const QStringList &manualServiceStopArguments() const;
    const QStringList &mainServiceStopArguments() const;

private:
    Enums::ServiceMode m_serviceMode = Enums::ServiceMode::SERVICE_MODE_INVALID;
    std::unique_ptr<QProcess> m_mainService;
    std::unique_ptr<QProcess> m_manualService;

    QStringList m_mainServiceStartArguments { "start", "charger-py.service" };
    QStringList m_manualServiceStartArguments { "start", "manual-240.service" };
    QStringList m_mainServiceStopArguments { "stop", "charger-py.service" };
    QStringList m_manualServiceStopArguments { "stop", "manual-240.service" };
};

Q_DECLARE_METATYPE(Enums::ServiceMode)

#endif // BACKGROUNDSERVICEMANAGER_H
