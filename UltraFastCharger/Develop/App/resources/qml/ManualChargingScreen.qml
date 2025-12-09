/***************************************************************************/
/*! \file       ManualChargingScreen.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15
import Themes 1.0
import Components 1.0

Rectangle {
    id: rootId

    color:"transparent"

    property int num

    property var chargerGunsList: Backend.chargerGunInfoViewModel.chargerGunsList

    property bool exitButtonEnabled: true

    onVisibleChanged: {
        if(visible){
            console.info("Exit Button Enabled")
            exitButtonEnabled = true
            rootId.enabled = true
            exitButtonId.opacity = 1
            exitButtonId.buttonText = qsTr("EXIT MANUAL MODE")
        }
    }

    signal startButtonClicked()
    signal exitManualMode()

    Row{
        spacing: 21 * DefaultTheme.horizontalScale
        property alias inputRepeater: repeaterId
        Repeater{
            id: repeaterId

            model: chargerGunsList
            ManualPowerInput{
                id:inputScreenId

                width: 928.5 * DefaultTheme.horizontalScale
                height: 807 * DefaultTheme.verticalScale * (DefaultTheme.is_16x10_display ? (10/8.9) : 1)

                manualModeGunInfo: chargerGunsList ? chargerGunsList[index].manualModeInfo : ""
                name: chargerGunsList ? chargerGunsList[index].gunName : ""

                onCurrentFieldActive: {
                    num = index
                    console.log("num value in currentField:",num)
                    console.log("in removeBorder function :",inputScreenId.isCurrentFieldActive)
                    removeBorder()
                    keyboardId.visible = true
                }
                onVoltageFieldActive: {
                    num = index
                    console.log("num value in voltageField",num)
                    removeBorder()
                    keyboardId.visible = true
                }
                onOuterAreaActive: {
                    num = index
                    removeBorder()
                    keyboardId.visible = false
                }
            }
        }
    }

    NumberKeyboard {
        id: keyboardId

        z: 3
        visible: false
        width: 1920 * DefaultTheme.horizontalScale
        height: 267 * DefaultTheme.displayDensity
        color: DefaultTheme.numKeyboardBackgroundColor

        anchors {
            horizontalCenter: parent.horizontalCenter
            bottom: parent.bottom
        }

        onKeyClicked: {
            repeaterId.itemAt(num).append(element)
        }
        onDeleteKeyClicked:  {
            repeaterId.itemAt(num).reduce()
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
            bottom: rootId.bottom
            horizontalCenter: parent.horizontalCenter
            margins: DefaultTheme.screenSideMargin
        }

        onButtonEntered: {
            console.info("On Button Entered", exitButtonId.buttonText)
            exitButtonId.opacity = 0.4
        }
        onButtonClick: {
            exitButtonEnabled = false
            rootId.enabled = false
            exitButtonId.opacity = 0.4
            buttonText = qsTr("Please wait...")
            exitManualMode()
            var iter = 1 // number of fields
            while(iter >= 0){
                repeaterId.itemAt(iter).deleteAll()
                --iter
            }
        }
        onButtonReleased: exitButtonId.opacity = 1
    }

    function removeBorder(){
        if(num === 0){
             repeaterId.itemAt(1).isCurrentFieldActive = 0
            repeaterId.itemAt(1).isVoltageFieldActive = 0
             repeaterId.itemAt(1).changeBorder()
        }else{
            repeaterId.itemAt(0).isCurrentFieldActive = 0
           repeaterId.itemAt(0).isVoltageFieldActive = 0
            repeaterId.itemAt(0).changeBorder()
            }
    }
}
