/***************************************************************************/
/*! file       ManualModeInfo.h
 * brief       ManualModeInfo class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef MANUALMODEINFO_H
#define MANUALMODEINFO_H

#include <QObject>
#include <QDebug>

class ManualModeInfo : public QObject
{
    Q_OBJECT

    Q_PROPERTY(int liveVoltage READ liveVoltage NOTIFY liveVoltageChanged)
    Q_PROPERTY(int liveCurrent READ liveCurrent NOTIFY liveCurrentChanged)
    Q_PROPERTY(int livePower READ livePower NOTIFY livePowerChanged)

public:
    explicit ManualModeInfo(QObject *parent = nullptr);

    int liveVoltage() const;
    void setLiveVoltage(int newLiveVoltage);

    int liveCurrent() const;
    void setLiveCurrent(int newLiveCurrent);

    int livePower() const;

    void updateLivePower();

public slots:
    void start(const int &voltage, const int &current);
    void stop();

signals:
    void liveVoltageChanged();
    void liveCurrentChanged();
    void livePowerChanged();

    void publishStart(const QString &);
    void publishStop();
private:
    int m_liveVoltage = 0;
    int m_liveCurrent = 0;
    int m_livePower = 0;
};

#endif // MANUALMODEINFO_H
