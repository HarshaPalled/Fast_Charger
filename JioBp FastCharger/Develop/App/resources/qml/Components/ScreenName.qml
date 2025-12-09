/***************************************************************************/
/*! \file       ScreenName.qml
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

Rectangle{

    width: backgroundLength*1.2
    height: 43
    radius: height/2
    color: DefaultTheme.screenNameColor

    property int fontSize: DefaultTheme.fontSizeL
    property real textWeight: DefaultTheme.boldTextWeight
    property real backgroundLength: displayName.length
    property string displayName: "x"
    property string textColor: DefaultTheme.screenNameTextColor
    property string textFont: DefaultTheme.fontFamily

    Text{
        anchors.centerIn: parent
        font.pixelSize: fontSize
        color: textColor
        text: qsTr(displayName)
        font.family: textColor
        font.weight: textWeight
    }
}
