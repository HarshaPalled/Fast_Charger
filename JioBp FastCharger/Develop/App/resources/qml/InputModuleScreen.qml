/***************************************************************************/
/*! \file       InputModuleScreen.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import QtQuick 2.15
import Components 1.0
import Themes 1.0

Rectangle{
    id:outerId

    color:"transparent"

    property int defaultVoltage
    signal exitManualMode()
    signal moduleBackButtonClicked()

    property bool exitButtonEnabled: true

    onVisibleChanged: {
        if(visible){
            exitButtonEnabled = true
            outerId.enabled = true
            exitButtonId.opacity = 1
            exitButtonId.buttonText = qsTr("EXIT MANUAL MODE")
        }
    }

    MouseArea{
        anchors.fill: parent
        onClicked: {
            moduleId.changeFocus()
        }
    }

    Row{
        id:rowId

        height: 761*DefaultTheme.displayDensity
        width: 1848*DefaultTheme.horizontalScale
        spacing: 40*DefaultTheme.horizontalScale

        anchors{
            top:parent.top
            left:parent.left
            topMargin: 36 * DefaultTheme.verticalUpScale
            leftMargin: 36 * DefaultTheme.horizontalScale
        }

        property alias moduleInput: moduleId
        WattSwitchButtons{
            id: switchButtonId

            z:2
            buttonWidth: 179 * DefaultTheme.horizontalScale
            buttonHeight: 87 * DefaultTheme.displayDensity
            buttonRadius: 9 * DefaultTheme.displayDensity
            buttonBackgroundColor: DefaultTheme.wattButtonBackgroundColor
            buttonBorderColor: DefaultTheme.wattButtonBorderColor
            buttonTextColor: DefaultTheme.wattButtonTextColor
            buttonBorderWidth: 2 * DefaultTheme.displayDensity
            fontWeight: DefaultTheme.mediumTextWeight
            fontFamily: DefaultTheme.fontFamily
            spacing: 30 * DefaultTheme.verticalScale
            fontSize: 30 * DefaultTheme.displayDensity
            clickedButtonBackgroudColor: DefaultTheme.wattClickedButtonBackgroundColor
            clickedButtonTextColor: DefaultTheme.wattClickedButtonTextColor
            clickedButtonFontWeight: DefaultTheme.boldTextWeight
            defaultSelect: defaultVoltage - 3  //(defaultVoltage / 2) - 1 //Watt are add 90&160
            currentPosition: defaultVoltage - 3 //(defaultVoltage / 2) - 1
            onButtonClicked:{
                outerId.showModule(watt)
                console.log(watt)
                moduleId.updateCurrentPowerModuleSelected(watt)
            }
        }
        ModuleInput{
            id: moduleId

            z:2
            width: 849*DefaultTheme.horizontalScale
            height: 767*DefaultTheme.verticalScale * (DefaultTheme.is_16x10_display ? (10/8.9) : 1)

            onModuleUpdate: {
                console.log("module data :",data)
            }
            onBackButtonClicked: {
                   moduleBackButtonClicked()
            }

            Component.onCompleted: {
                enable(defaultVoltage)
                var wattValue = defaultVoltage === 2 ? "60kW" : (defaultVoltage === 4 ? "140kW" : (defaultVoltage === 6 ? "180kW" : "240kW"))
                updateCurrentPowerModuleSelected(wattValue)
            }
        }
        CustomKeyboard{
            id:keyboardId

            z:2
            width:  732 * DefaultTheme.horizontalScale
            height: 767 * DefaultTheme.verticalScale * (DefaultTheme.is_16x10_display ? (10/8.9) : 1)
            onKeyboardValue: {moduleId.append(element)}
            onDeleteKey: moduleId.reduce()
            onSpaceKey: moduleId.space()
            onDeleteAll: moduleId.reduceAll()
        }
    }

    TouchButton{
        id:exitButtonId

        z:2
        visible: true
        width: 350 * DefaultTheme.displayDensity
        height: 79 * DefaultTheme.verticalScale
        radius: 15 * DefaultTheme.displayDensity
        buttonText: qsTr("EXIT MANUAL MODE")
        buttonTextSize: 27 * DefaultTheme.displayDensity
        buttonTextColor: DefaultTheme.exitButtonTextColor
        border.color: DefaultTheme.exitButtonTextColor

        anchors{
            bottom: parent.bottom
            horizontalCenter: parent.horizontalCenter
            margins: DefaultTheme.screenSideMargin
        }

        onButtonEntered: exitButtonId.opacity = 0.4
        onButtonClick: {
            exitButtonEnabled = false
            outerId.enabled = false
            exitButtonId.opacity = 0.4
            buttonText = qsTr("Please wait...")
            exitManualMode()
            moduleId.deleteAll(0)
            moduleId.changeFocus()
        }
        onButtonReleased: exitButtonId.opacity = 1
    }

    function showModule(watt){
        var value = watt === "60kW"? 2 : watt === "90kW"?3:(watt === "120kW" || watt === "160kW") ? 4 : 6 // Add 90&160 watt
        moduleId.enable(value)
    }
}
