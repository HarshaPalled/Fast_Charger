/***************************************************************************/
/*! \file       UserCredentialManager.cpp
 * \brief       UserCredentialManager class definition
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

#include "UserCredentialManager.h"

UserCredentialManager::UserCredentialManager(QObject *parent)
    : QObject{parent}
{

}

QString UserCredentialManager::password() const
{
    return m_password;
}

void UserCredentialManager::setPassword(const QString &newPassword)
{
    m_password = newPassword;
    qDebug() << "Set Password :"<<m_password << Qt::endl;
}

bool UserCredentialManager::validatePassword(const QString &password, bool isCheckAgainstMaster)
{
    qDebug() << Q_FUNC_INFO;
    bool validated = false;
    if( ! m_password.compare(password)){
        validated = true;
        qDebug() << "Password validated";
    }else if(isCheckAgainstMaster){
            QString masterPassword = "135724";
            QCryptographicHash hash(QCryptographicHash::Sha256);
            hash.addData(masterPassword.toUtf8());
            QString hashedPassword = QString(hash.result().toHex());
            if( ! password.compare(hashedPassword)){
                validated = true;
            }else{
                qDebug() << Q_FUNC_INFO << "Failed against Master as well.";
            }
    }else{
        qWarning() << "Incorrect password";
    }
    return validated;
}
