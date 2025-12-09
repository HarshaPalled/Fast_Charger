QT -= core mqtt

TEMPLATE = lib
DEFINES += MQTTPLUGIN_LIBRARY

DESTDIR = $$PWD/../../bin/plugins

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    MqttClient.cpp

HEADERS += \
    DeviceInterface.h \
    MqttPlugin_global.h \
    MqttClient.h

# Default rules for deployment.
unix {
    target.path = /usr/lib
}
!isEmpty(target.path): INSTALLS += target
