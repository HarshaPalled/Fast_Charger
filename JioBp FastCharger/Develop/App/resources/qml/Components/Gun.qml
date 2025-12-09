/***************************************************************************/
/*! \file       Gun.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import QtQuick.Controls 2.5
import Themes 1.0

Rectangle {
    id: _gunRoot

    radius: DefaultTheme.screenDefaultRadius
    color: DefaultTheme.homeScreenBackgroundColor

    property string name: "GUN X"
    property real textTopMargin: DefaultTheme.gunTextToTopMargin
    property real buttonRadius: DefaultTheme.gunButtonRadius
    property real buttonHeight: 539 * DefaultTheme.displayDensity
    property real buttonWidth: 479 * DefaultTheme.displayDensity

    signal clicked()

    GunName{
        id: _gunTextId

        gunName: name
        anchors.topMargin: textTopMargin
    }

    Rectangle{
        id: _button

        anchors.horizontalCenter: parent.horizontalCenter
        anchors.top: _gunTextId.bottom
        anchors.topMargin: DefaultTheme.gunButtonToTextMargin
        width: buttonWidth
        height: buttonHeight
        radius: buttonRadius
        color: DefaultTheme.gunButtonBackground

        Image{
            id: upperImg

            z:2
            width: sourceSize.width * DefaultTheme.displayDensity
            height: sourceSize.height * DefaultTheme.verticalScale
            anchors.top: parent.top
            anchors.topMargin: 90 * DefaultTheme.displayDensity
            anchors.horizontalCenter: parent.horizontalCenter
            source: DefaultTheme.gunUpperImg
        }
        Image{
            id: lowerImg

            z: 1
            anchors.top: upperImg.bottom
            anchors.topMargin: -33 * DefaultTheme.verticalScale
            anchors.horizontalCenter: upperImg.horizontalCenter
            source: DefaultTheme.gunLowerImg
            width: sourceSize.width * DefaultTheme.displayDensity
            height: sourceSize.height * DefaultTheme.verticalScale
        }
        MouseArea{
            anchors.fill: parent
            onClicked: {
                _gunRoot.clicked();
            }
        }
    }
}
