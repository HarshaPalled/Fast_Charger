cmake_minimum_required(VERSION 3.5)

project(MqttPlugin)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

set(CMAKE_INCLUDE_CURRENT_DIR ON)

find_package(Qt6 COMPONENTS Core Mqtt REQUIRED)

add_library(MqttPlugin SHARED
    MqttClient.cpp
    ../Common/DeviceInterface.h
    MqttPlugin_global.h
    MqttClient.h
)

target_link_libraries(MqttPlugin PRIVATE
    Qt6::Core
    Qt6::Mqtt
)

target_compile_definitions(MqttPlugin PRIVATE MQTTPLUGIN_LIBRARY)

set_target_properties(MqttPlugin PROPERTIES
    LIBRARY_OUTPUT_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}/../../bin/plugins"
)

install(TARGETS MqttPlugin
    LIBRARY DESTINATION /opt/ev2/bin/plugins
)

