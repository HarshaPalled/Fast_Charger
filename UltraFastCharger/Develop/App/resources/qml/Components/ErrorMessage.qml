/***************************************************************************/
/*! \file       ErrorMessage.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import Themes 1.0

Rectangle {
    property string errorMessage
    property real fontSize
    property real fontWeight
    property color fontColor: "red"

    property alias startTimer: timerId

    color: "transparent"
    visible: false
    Text{
        width: parent.width
        height: parent.height
        text: qsTr(errorMessage)
        font.pixelSize: fontSize
        font.weight: fontWeight
        font.family: DefaultTheme.fontFamily
        color: fontColor
        horizontalAlignment: Text.AlignHCenter
        verticalAlignment: Text.AlignVCenter
    }

    Timer {
        id:timerId
        interval: 1000; repeat: false
        running: false
        onTriggered: {
            parent.visible = false
        }
    }
}
