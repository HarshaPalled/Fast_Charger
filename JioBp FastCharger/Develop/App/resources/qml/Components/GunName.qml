/***************************************************************************/
/*! \file       GunName.qml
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

Text{
    property string gunName: "X"

    anchors.horizontalCenter: parent.horizontalCenter
    anchors.top: parent.top
    text: qsTr("GUN ")+gunName
    font.family: DefaultTheme.fontFamily
    font.pixelSize: DefaultTheme.gunPointSize
    color: DefaultTheme.gunTextColor
    font.weight: DefaultTheme.boldTextWeight
}
