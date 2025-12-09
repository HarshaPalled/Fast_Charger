/***************************************************************************/
/*! \file       ManualPowerInput.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import QtQuick.Layouts 1.3
import QtQuick.Controls 2.5
import Components 1.0
import Themes 1.0

Rectangle {

    radius: DefaultTheme.screenDefaultRadius
    color:DefaultTheme.screenBackgroundColor

    property var manualModeGunInfo
    property string currentValue: manualModeGunInfo ? manualModeGunInfo.liveCurrent : "0"
    property string voltageValue: manualModeGunInfo ? manualModeGunInfo.liveVoltage : "0"
    property string powerValue: manualModeGunInfo ? manualModeGunInfo.livePower : "0"

    property string name: ""
    property string inputCurrentValue:_current.inputText
    property string inputVoltageValue:_voltage.inputText
    property string inputPowerValue:_power.inputText
    property var inputValues:[_current.inputText,_voltage.inputText,_power.inputText]
    property bool isCurrentFieldActive
    property bool isVoltageFieldActive

    signal outerAreaActive()
    signal currentFieldActive()
    signal voltageFieldActive()

    signal pushStart()
    signal pushStop()
    property var inputPowerData: []

    property alias inputArea: inputAreaId

    MouseArea{
        id:outerMouseAreaId

        anchors.fill: parent
        onClicked: {
            outerAreaActive()
            isCurrentFieldActive = 0
            isVoltageFieldActive = 0
            outerAreaActive()
            changeBorder()
        }
    }
    GunName{
        id: _text

        width: 144 * DefaultTheme.horizontalScale
        height: 51 * DefaultTheme.verticalScale
        gunName: name
        anchors.topMargin: 44 * DefaultTheme.verticalUpScale
        font.pixelSize: 40 * DefaultTheme.displayDensity
    }


    Column{
        id: inputAreaId

        property alias currentField: _current
        property alias voltageField: _voltage

        height: 289 * DefaultTheme.verticalScale
        width: 692 * DefaultTheme.horizontalScale
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.top: _text.bottom
        anchors.topMargin: 42 * DefaultTheme.verticalUpScale
        spacing: 14 * DefaultTheme.verticalScale

        InputField{
            id: _current

            height: 87 * DefaultTheme.verticalScale
            width: parent.width
            fieldHeight: height
            labelWidth: 300 * DefaultTheme.horizontalScale
            textFieldWidth: 392 * DefaultTheme.horizontalScale
            textFieldRadius: 7.5 * DefaultTheme.displayDensity
            textFontSize: DefaultTheme.fontSizeS
            inputFieldFontSize: 30 * DefaultTheme.displayDensity
            labelText: qsTr("Current (I)")
            backGroundText: qsTr("Enter Current Value")
            textColor: DefaultTheme.commonTextColor

            property color highlightColor: "transparent"

            Rectangle{
                id:currentFieldBorderId

                z: 2
                radius: parent.textFieldRadius
                width: _current.textFieldWidth
                height: _current.fieldHeight
                anchors.right: parent.right
                color: "transparent"
                border.width: 2
                border.color: _current.highlightColor
                MouseArea{
                    anchors.fill:parent
                    onClicked: {
                        isCurrentFieldActive = 1
                        isVoltageFieldActive = 0
                        changeBorder()
                        currentFieldActive()
                        _current.highlightColor = "#115293"
                    }
                }
            }
        }
        InputField{
            id: _voltage

            height: 87 * DefaultTheme.verticalScale
            width: parent.width
            fieldHeight: height
            labelWidth: 300 * DefaultTheme.horizontalScale
            textFieldWidth: 392 * DefaultTheme.horizontalScale
            textFieldRadius: 7.5 * DefaultTheme.displayDensity
            textFontSize: DefaultTheme.fontSizeS
            inputFieldFontSize: 30 * DefaultTheme.displayDensity
            labelText: qsTr("Voltage (V)")
            backGroundText: qsTr("Enter Voltage Value")
            textColor: DefaultTheme.commonTextColor
            property color highlightColor: "transparent"
            Rectangle{
                id:voltageFieldBorderId

                z: 2
                radius: parent.textFieldRadius
                width: _voltage.textFieldWidth
                height: _voltage.fieldHeight
                anchors.right: parent.right
                color: "transparent"
                border.width: 2
                border.color: _voltage.highlightColor
                MouseArea{
                    anchors.fill:parent
                    onClicked: {
                        voltageFieldActive()
                        _voltage.highlightColor = "#115293"
                        isCurrentFieldActive = 0
                        isVoltageFieldActive = 1
                        changeBorder()
                    }
                }
            }
        }
        InputField{
            id: _power

            height: 87 * DefaultTheme.verticalScale
            width: parent.width
            fieldHeight: height
            labelWidth: 300 * DefaultTheme.horizontalScale
            textFieldWidth: 392 * DefaultTheme.horizontalScale
            textFieldRadius: 7.5 * DefaultTheme.displayDensity
            textFontSize: DefaultTheme.fontSizeS
            inputFieldFontSize: 30 * DefaultTheme.displayDensity
            labelText: qsTr("Power (I x V)")
            backGroundText: powerValue ? powerValue : qsTr("(I x V)")
            textColor: DefaultTheme.commonTextColor
            enabled: false
        }
    }

    HorizontalDivider{
        id: _line
        z:2
        width: 692 * DefaultTheme.horizontalScale
        anchors.top: inputAreaId.bottom
        anchors.topMargin: 30 * DefaultTheme.verticalUpScale
        anchors.left: inputAreaId.left
        lineColor: DefaultTheme.dividerColor
        lineSpace: 2 * DefaultTheme.displayDensity
        Component.onCompleted: {
            console.log("divider color: ",lineColor)
        }
    }

    Grid{
        id:_readingGrid

        anchors.top: _line.bottom
        anchors.topMargin: 45 * DefaultTheme.verticalUpScale
        anchors.left: _line.left
        columns: 2
        columnSpacing: 20
        rowSpacing: 18 * DefaultTheme.displayDensity


        Text {
            font.pixelSize: DefaultTheme.fontSizeS
            text: qsTr("Current Reading (A)")
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.commonTextColor
            width: 315 * DefaultTheme.horizontalScale
            height: 29 * DefaultTheme.verticalScale
            font.weight: DefaultTheme.mediumTextWeight
        }
        Text {
            font.pixelSize: DefaultTheme.fontSizeS
            text: qsTr(":   "+currentValue)
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.commonTextColor
            font.weight: DefaultTheme.mediumTextWeight
        }
        Text{
            font.pixelSize: DefaultTheme.fontSizeS
            text: qsTr("Voltage Reading (V)")
            font.family: DefaultTheme.fontFamily
            color :DefaultTheme.commonTextColor
            width: 315 * DefaultTheme.horizontalScale
            height: 29 * DefaultTheme.verticalScale
            font.weight: DefaultTheme.mediumTextWeight
        }
        Text{
            font.pixelSize: DefaultTheme.fontSizeS
            text: qsTr(":   "+voltageValue)
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.commonTextColor
            font.weight: DefaultTheme.mediumTextWeight
        }
    }

    Row{
        width:315 * DefaultTheme.horizontalScale
        height:140 * DefaultTheme.verticalScale
        anchors.top:_readingGrid.bottom
        anchors.topMargin: 46 * DefaultTheme.verticalScale * (DefaultTheme.is_16x10_display ? (10/8.9) : 1)
        anchors.horizontalCenter:  inputAreaId.horizontalCenter
        spacing:35*DefaultTheme.displayDensity

        TouchButton{
            id:_startButton

            height: 140 * DefaultTheme.verticalScale
            width: height
            buttonImgURL: DefaultTheme.startButtonImg
            onButtonClick: {
                console.log("start button clicked")
                if( _voltage.inputText && _current.inputText ){
                    manualModeGunInfo ? manualModeGunInfo.start(inputVoltageValue, inputCurrentValue) : ""
                }else{
                    console.warn("Empty field/s(V I), ", _voltage.inputText.length, _current.inputText.length)
                    if( ! _voltage.inputText && ! _current.inputText ){
                        _voltage.highlightColor = "#FF0000"
                        _current.highlightColor = "#FF0000"
                        timerId.restart()
                    }else if( ! _voltage.inputText){
                        _voltage.highlightColor = "#FF0000"
                        timerId.restart()
                    }else if( ! _current.inputText){
                        _current.highlightColor = "#FF0000"
                        timerId.restart()
                    }
                }
            }
        }

        TouchButton{
            id:_stopButton

            height: 140 * DefaultTheme.verticalScale
            width: height
            buttonImgURL: DefaultTheme.stopButtonImg
            onButtonClick: {
                console.log("stop button clicked")
                manualModeGunInfo ? manualModeGunInfo.stop() : ""
            }
        }
    }

    Timer{
        id: timerId
        interval: 1000
        running: false
        repeat: false
        onTriggered: changeBorder()
    }

    function changeBorder(){
        if(isCurrentFieldActive){
            _voltage.highlightColor = "transparent"
        }else if(isVoltageFieldActive){
            _current.highlightColor = "transparent"
        }else{
            _voltage.highlightColor = "transparent"
            _current.highlightColor = "transparent"
        }
    }

    function append(character)
    {
        if(isCurrentFieldActive){_current.inputCharacter += character;}
        if(isVoltageFieldActive){_voltage.inputCharacter += character;}
    }

    function reduce()
    {
        if(isCurrentFieldActive){
            var inputCurrentString = _current.textArea.text.slice(0,-1)
            if(_current.inputCharacter.length >= 0){
                _current.inputCharacter = inputCurrentString
            }
        }
        else{
            var inputVoltageString = _voltage.textArea.text.slice(0,-1)
            if(_voltage.inputCharacter.length >= 0){
                _voltage.inputCharacter = inputVoltageString
            }
        }
    }

    function deleteAll(){
        _current.inputCharacter = ""
        _voltage.inputCharacter = ""
    }
}
