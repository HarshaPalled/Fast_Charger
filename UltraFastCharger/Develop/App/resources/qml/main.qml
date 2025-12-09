/***************************************************************************/
/*! \file       main.qml
 * \brief       the main qml file which is the root of all qml files
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15
import QtQuick.Window 2.15
import Themes 1.0

Window {
    id: root
    visible: true
    width: Screen.width
    height: Screen.height
    visibility: Window.FullScreen

    MainWindow {
        id: mainWindow
        anchors.fill: parent
    }

    Connections {
        target: Backend
        function onDayModeChanged() {
            DefaultTheme.dayMode = !DefaultTheme.dayMode;
            console.log("Day Mode changed", DefaultTheme.dayMode)
        }
    }
    Component.onCompleted: {
        DefaultTheme.dayMode = Backend.dayMode;
        DefaultTheme.displayWidth = width
        DefaultTheme.displayHeight = height

        console.log("Custom Density :"+DefaultTheme.displayDensity)
        console.log("Display Width :"+width)
        console.log("Display Height :"+height)
        console.log("Display Mode :"+DefaultTheme.dayMode)
    }
}
