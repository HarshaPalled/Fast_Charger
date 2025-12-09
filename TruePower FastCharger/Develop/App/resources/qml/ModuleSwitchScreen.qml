/***************************************************************************/
/*! \file       ModuleSwitchScreen.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import Components 1.0
import Themes 1.0

Rectangle{
    id: rootId

    property string manualModeText: qsTr("Manual Mode")
    property string updateModuleText: qsTr("Update Module")

    signal clickedManualModeButton()
    signal clickedUpdateModuleButton()
    signal exitManualMode()

    property bool exitButtonEnabled: true

    Row {
        width: 1650*DefaultTheme.horizontalScale
        height: 411*DefaultTheme.displayDensity

        spacing: 50*DefaultTheme.horizontalScale

        anchors.top: parent.top
        anchors.topMargin: 231.5 * DefaultTheme.displayDensity
        anchors.left: parent.left
        anchors.leftMargin: 135 * DefaultTheme.horizontalScale

        Rectangle{
            id:manualModeButtonId

            width: 774 * DefaultTheme.horizontalScale
            height: 411 *DefaultTheme.displayDensity
            color: DefaultTheme.switchButtonColor
            radius: DefaultTheme.switchButtonRadius

            Image{
                id:manualModeImgId

                width: sourceSize.width * DefaultTheme.displayDensity
                height: sourceSize.height * DefaultTheme.displayDensity
                source: DefaultTheme.manualModeImg

                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottom: manualModeTextId.top
                anchors.bottomMargin: 60 * DefaultTheme.verticalScale
            }
            Text{
                id:manualModeTextId

                width: 383 * DefaultTheme.displayDensity
                height: 66 * DefaultTheme.displayDensity
                font.pixelSize: DefaultTheme.switchButtonTextSize
                color: DefaultTheme.switchButtonTextColor
                font.family: DefaultTheme.fontFamily
                text: qsTr(manualModeText)
                horizontalAlignment: Text.AlignHCenter
                font.weight: DefaultTheme.mediumTextWeight
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottom: parent.bottom
                anchors.bottomMargin: 82.5*DefaultTheme.verticalScale
            }
            MouseArea{
                anchors.fill:parent
                onEntered: parent.opacity = 0.4
                onClicked:  clickedManualModeButton()
                onReleased: parent.opacity = 1
            }
        }

        Rectangle{
            id:updateModuleButtonId

            width: 774 * DefaultTheme.displayDensity
            height: 411 *DefaultTheme.displayDensity
            color: DefaultTheme.switchButtonColor
            radius: DefaultTheme.switchButtonRadius

            Image{
                id: updateModuleImgId

                width: sourceSize.width * DefaultTheme.displayDensity
                height:sourceSize.height * DefaultTheme.displayDensity
                source: DefaultTheme.updateModuleImg

                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottom: updateModuleTextId.top
                anchors.bottomMargin: 60*DefaultTheme.verticalScale
            }
            Text{
                id:updateModuleTextId

                width: 383 * DefaultTheme.displayDensity
                height: 66 * DefaultTheme.displayDensity
                text: qsTr(updateModuleText)
                font.family: DefaultTheme.fontFamily
                horizontalAlignment: Text.AlignHCenter
                font.pixelSize: DefaultTheme.switchButtonTextSize
                color: DefaultTheme.switchButtonTextColor
                font.weight: DefaultTheme.mediumTextWeight
                anchors.horizontalCenter: parent.horizontalCenter
                anchors.bottom: parent.bottom
                anchors.bottomMargin: 82.5 * DefaultTheme.verticalScale
            }
            MouseArea{
                anchors.fill: parent
                onEntered: {parent.opacity = 0.4}
                onClicked:  clickedUpdateModuleButton()
                onReleased: {parent.opacity = 1}
            }
        }
    }

    TouchButton{
        id:exitButtonId

        visible: true
        width: 350 * DefaultTheme.displayDensity
        height: 79 * DefaultTheme.displayDensity
        radius: 15 * DefaultTheme.displayDensity
        buttonText: qsTr("EXIT MANUAL MODE")
        buttonTextSize: 27 * DefaultTheme.displayDensity
        buttonTextColor: DefaultTheme.exitButtonTextColor
        border.color: DefaultTheme.exitButtonTextColor
        enabled: exitButtonEnabled

        anchors{
            bottom: parent.bottom
            horizontalCenter: parent.horizontalCenter
            margins: DefaultTheme.screenSideMargin
        }

        onButtonEntered: exitButtonId.opacity = 0.4
        onButtonClick: {
            exitManualMode()
        }
        onButtonReleased: exitButtonId.opacity = 1
    }
}
