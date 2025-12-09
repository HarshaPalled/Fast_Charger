#ifndef ERRORINFO_H
#define ERRORINFO_H

#include <QObject>

class ErrorInfo : public QObject
{
    Q_OBJECT
    Q_PROPERTY(QString errorMessage READ errorMessage WRITE setErrorMessage NOTIFY errorMessageChanged FINAL)
    Q_PROPERTY(bool dismissButtonEnabled READ dismissButtonEnabled WRITE setDismissButtonEnabled NOTIFY dismissButtonEnabledChanged FINAL)

public:
    explicit ErrorInfo(QObject *parent = nullptr);
    ~ErrorInfo();

    QString errorMessage() const;
    void setErrorMessage(const QString &newErrorMessage);

    bool dismissButtonEnabled() const;
    void setDismissButtonEnabled(bool newDismissButtonEnabled);

signals:
    void errorMessageChanged();
    void dismissButtonEnabledChanged();

private:
    QString m_errorMessage;
    bool    m_dismissButtonEnabled;
};

#endif // ERRORINFO_H
