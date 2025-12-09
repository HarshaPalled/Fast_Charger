# Defines the projects to be build under UI project.

TEMPLATE = subdirs

CONFIG += ordered

PWD_UP = $$dirname(PWD)
PWD_UP_UP = $$dirname(PWD_UP)
SUBDIRS =  $$PWD/MqttPlugin \
            $$PWD/App
