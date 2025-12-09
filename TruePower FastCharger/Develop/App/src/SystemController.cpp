#include "SystemController.h"
#include <QDebug>
#include <QProcess>
SystemController::SystemController(QObject *parent)
    : QObject{parent}
{}

void SystemController::rebootSystem()
{
    qInfo() << Q_FUNC_INFO << "Start";
    QProcess process;
    process.start("reboot");
    if (!process.waitForStarted() || !process.waitForFinished() || process.exitCode() != 0) {
        qWarning() << "Failed to restart the system. Error code:" << process.exitCode();
    }
    qInfo() << Q_FUNC_INFO << "End";
}
