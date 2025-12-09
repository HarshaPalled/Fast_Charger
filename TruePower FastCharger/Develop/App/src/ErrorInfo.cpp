#include "ErrorInfo.h"

ErrorInfo::ErrorInfo(QObject *parent)
    : QObject(parent), m_errorMessage("")
{
    m_dismissButtonEnabled = false;
}

ErrorInfo::~ErrorInfo()
{

}

QString ErrorInfo::errorMessage() const
{
    return m_errorMessage;
}

void ErrorInfo::setErrorMessage(const QString &message)
{
    m_errorMessage = message;
}

bool ErrorInfo::dismissButtonEnabled() const
{
    return m_dismissButtonEnabled;
}

void ErrorInfo::setDismissButtonEnabled(bool newDismissButtonEnabled)
{
    if (m_dismissButtonEnabled == newDismissButtonEnabled)
        return;
    m_dismissButtonEnabled = newDismissButtonEnabled;
    emit dismissButtonEnabledChanged();
}
