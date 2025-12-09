QT += core mqtt

TEMPLATE = lib
DEFINES += MQTTPLUGIN_LIBRARY

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

DESTDIR = $$PWD/../../bin/plugins

SOURCES += \
    MqttClient.cpp

HEADERS += \
    ../Common/DeviceInterface.h \
    MqttPlugin_global.h \
    MqttClient.h

# Default rules for deployment.
target.path = /opt/ev2/bin/plugins
!isEmpty(target.path): INSTALLS += target
