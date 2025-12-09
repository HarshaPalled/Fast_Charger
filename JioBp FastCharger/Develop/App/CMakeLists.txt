cmake_minimum_required(VERSION 3.5)
project(ev2)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

set(CMAKE_CXX_STANDARD 17)

find_package(Qt6 REQUIRED COMPONENTS Core Gui Qml Quick Widgets Mqtt)

set(QML_IMPORT_PATH
    ${CMAKE_CURRENT_SOURCE_DIR}/resources/qml/Components
    ${CMAKE_CURRENT_SOURCE_DIR}/resources/qml
)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}/../../bin)

set(SOURCES
    src/ChargerGunInfo.cpp
    src/ChargerGunInfoViewModel.cpp
    src/DateTimeUpdater.cpp
    src/DeviceCommunicator.cpp
    src/DisplayConfig.cpp
    src/LogFile.cpp
    src/ManualModeInfo.cpp
    src/ModulePowerConfig.cpp
    src/SettingsManager.cpp
    src/UpdateModuleHandler.cpp
    src/UserCredentialManager.cpp
    src/main.cpp
    src/Application.cpp
    src/Backend.cpp
    src/BackgroundServiceManager.cpp
    src/SystemController.cpp
    src/ErrorInfo.cpp
)

set(HEADERS
    ../Common/DeviceInterface.h
    src/Application.h
    src/Backend.h
    src/ChargerGunInfo.h
    src/ChargerGunInfoViewModel.h
    src/DateTimeUpdater.h
    src/DeviceCommunicator.h
    src/DisplayConfig.h
    src/Enums.h
    src/LogFile.h
    src/ManualModeInfo.h
    src/ModulePowerConfig.h
    src/SettingsManager.h
    src/BackgroundServiceManager.h
    src/UpdateModuleHandler.h
    src/UserCredentialManager.h
    src/SystemController.h
    src/ErrorInfo.h
)

set(RESOURCES
    resources/images.qrc
    resources/resources.qrc
)

add_executable(ev2 ${SOURCES} ${HEADERS} ${RESOURCES})

target_include_directories(ev2 PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/../Common)
target_link_libraries(ev2 PRIVATE Qt6::Core Qt6::Gui Qt6::Qml Qt6::Quick Qt6::Widgets Qt6::Mqtt)

