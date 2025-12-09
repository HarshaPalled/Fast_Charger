/***************************************************************************/
/*! file       UserCredentialManager.h
 * brief       UserCredentialManager class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#ifndef USERCREDENTIALMANAGER_H
#define USERCREDENTIALMANAGER_H

#include <QObject>
#include <QDebug>
#include <QCryptographicHash>

class UserCredentialManager: public QObject
{
    Q_OBJECT
public:
    UserCredentialManager(QObject *parent = nullptr);

    QString password() const;
    void setPassword(const QString &newPassword);

public slots:
    bool validatePassword(const QString &, bool isCheckAgainstMaster = false);

private:
    QString m_password;
};

#endif // USERCREDENTIALMANAGER_H
