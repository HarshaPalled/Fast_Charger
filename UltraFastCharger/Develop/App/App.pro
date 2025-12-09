QT += core gui qml quick mqtt

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

TARGET = ev2
TEMPLATE = app

DESTDIR = $$PWD/../../bin

QML_IMPORT_PATH += $$PWD/resources/qml/Components
QML_IMPORT_PATH += $$PWD/resources/qml

SOURCES += \
    src/ChargerGunInfo.cpp \
    src/ChargerGunInfoViewModel.cpp \
    src/DateTimeUpdater.cpp \
    src/DeviceCommunicator.cpp \
    src/DisplayConfig.cpp \
    src/ErrorInfo.cpp \
    src/LogFile.cpp \
    src/ManualModeInfo.cpp \
    src/ModulePowerConfig.cpp \
    src/SettingsManager.cpp \
    src/SystemController.cpp \
    src/UpdateModuleHandler.cpp \
    src/UserCredentialManager.cpp \
    src/main.cpp \
    src/Application.cpp \
    src/Backend.cpp \
    src/BackgroundServiceManager.cpp

HEADERS += \
    ../Common/DeviceInterface.h \
    src/Application.h \
    src/Backend.h \
    src/ChargerGunInfo.h \
    src/ChargerGunInfoViewModel.h \
    src/DateTimeUpdater.h \
    src/DeviceCommunicator.h \
    src/DisplayConfig.h \
    src/Enums.h \
    src/ErrorInfo.h \
    src/LogFile.h \
    src/ManualModeInfo.h \
    src/ModulePowerConfig.h \
    src/SettingsManager.h \
    src/BackgroundServiceManager.h \
    src/SystemController.h \
    src/UpdateModuleHandler.h \
    src/UserCredentialManager.h

RESOURCES += \
    resources/images.qrc \
    resources/resources.qrc \

# Default rules for deployment.
target.path = /opt/ev2/bin/
!isEmpty(target.path): INSTALLS += target
