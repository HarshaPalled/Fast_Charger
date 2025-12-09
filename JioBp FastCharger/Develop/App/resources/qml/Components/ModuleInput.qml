/***************************************************************************/
/*! \file       ModuleInput.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15
import QtQuick.Layouts 1.3
import QtQuick.Controls 2.5
import Themes 1.0
import Enums 1.0

Rectangle{

    color: DefaultTheme.moduleBackgroundColor
    radius: DefaultTheme.screenDefaultRadius

    property color mainLabelColor: DefaultTheme.labelColor
    property real mainLabelTextSize: 42 * DefaultTheme.displayDensity
    property var moduleData: []
    property int activeField: 0
    property int num: 0

    property var moudulesList: Backend.updateModuleHandler.serialNumbersList
    property int currentPowerModuleSelected : Enums.INVALID_POWER_MODULE

    signal backButtonClicked()
    signal moduleUpdate(var data)

    property alias inputField: inputFieldId.moduleRepeater

    function updateCurrentPowerModuleSelected(power){
        console.info("Power Module is : ", power)
        if(power === "60kW"){
            currentPowerModuleSelected = Enums.POWER_MODULE_60
        }else if(power === "90kW"){
            currentPowerModuleSelected = Enums.POWER_MODULE_90
        }else if(power === "120kW"){
            currentPowerModuleSelected = Enums.POWER_MODULE_120
        }else if(power === "160kW"){
            currentPowerModuleSelected = Enums.POWER_MODULE_160
        }else if(power === "180kW"){
            currentPowerModuleSelected = Enums.POWER_MODULE_180
        }else if(power === "240kW"){
            currentPowerModuleSelected = Enums.POWER_MODULE_240
        }else{
            currentPowerModuleSelected = Enums.INVALID_POWER_MODULE
            console.warn("Invalid power module selected")
        }
    }

    Label{
        id: labelId

        width: 187 * DefaultTheme.horizontalScale
        height: 51 * DefaultTheme.verticalScale
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.top: parent.top
        anchors.topMargin: 34 * DefaultTheme.verticalUpScale
        text: qsTr("Modules")
        color: mainLabelColor
        font.weight: DefaultTheme.boldTextWeight
        font.pixelSize: mainLabelTextSize
    }
    Column{
        id: inputFieldId

        width: 692 * DefaultTheme.horizontalScale
        height: 476 * DefaultTheme.verticalScale
        spacing: 22 * DefaultTheme.verticalUpScale
        anchors.top: labelId.bottom
        anchors.topMargin: 42 * DefaultTheme.verticalUpScale
        anchors.horizontalCenter: parent.horizontalCenter

        property alias moduleRepeater: module
        Repeater{
            id: module

            model: moudulesList

            Item{
                property alias inputFieldText: inputFieldTextId
                property alias dottedLine: dottedLineId

                width: 691.5 * DefaultTheme.horizontalScale
                height: 61 * DefaultTheme.verticalScale
                Text{
                    id:textId

                    width: 180 * DefaultTheme.displayDensity
                    height: 61 * DefaultTheme.verticalScale
                    text: qsTr("Module "+(index+1).toString())
                    verticalAlignment: Text.AlignVCenter
                    font.pixelSize: 30*DefaultTheme.displayDensity
                    color: DefaultTheme.commonTextColor
                    anchors.right: inputFieldTextId.left
                }
                InputField{
                    id: inputFieldTextId

                    property bool isSnValid: moudulesList[index].isValid

                    property color hightlightColor: "transparent"

                    visible:true
                    height: 61 * DefaultTheme.verticalScale
                    width: 496 * DefaultTheme.horizontalScale
                    backGroundText: moudulesList[index].serialNumberBackgroundText
                    fieldHeight: height
                    textFontSize: 30 * DefaultTheme.displayDensity
                    inputFieldFontSize: 27 * DefaultTheme.displayDensity
                    textFieldWidth: 497 * DefaultTheme.displayDensity
                    backGroundColor: DefaultTheme.moduleInputFieldColor
                    borderColor: DefaultTheme.moduleInputFieldUnderlineColor
                    textColor: DefaultTheme.inputBackgroundTextColor

                    anchors.right: parent.right

                    onInputTextChanged: {
                        moudulesList[index].serialNumber = inputText
                    }
                    textArea.onTextEdited: {
                            if (textArea.text.length > 18) {
                                console.log("onInputTextChanged inside if statement")
                                textArea.text = textArea.text.substring(0, 18);
                            }
                        }
                    onActive: {
                        num = index
                        paintBorder()
                        hightlightColor = "#115293"
                        console.log("active at ",num)
                        inputFieldTextId.isFieldActive = true
                    }

                    Rectangle{
                        id:borderId

                        z: 2
                        radius: parent.textFieldRadius
                        height: inputFieldTextId.height
                        width: 496 * DefaultTheme.displayDensity
                        color: "transparent"
                        border.width: 2
                        border.color: parent.hightlightColor
                    }
                }
                Label{
                    id: dottedLineId

                    width: 180 * DefaultTheme.horizontalScale
                    height: 61 * DefaultTheme.verticalScale
                    visible: false
                    text: "----"
                    verticalAlignment: Text.AlignVCenter
                    font.pixelSize: 27 * DefaultTheme.displayDensity
                    font.bold: DefaultTheme.mediumTextWeight
                    color: DefaultTheme.dottedLineColor
                    anchors.left: textId.right
                    anchors.leftMargin: 30 * DefaultTheme.displayDensity
                }
            }
        }
    }
    Row{
        width: 450 * DefaultTheme.horizontalScale
        height: 70 * DefaultTheme.verticalScale
        anchors.top: labelId.bottom
        anchors.topMargin: 560 * DefaultTheme.verticalScale * (DefaultTheme.is_16x10_display ? (10/8.9) : 1)

        anchors.horizontalCenter: parent.horizontalCenter
        spacing: 45 * DefaultTheme.displayDensity
        TouchButton{
            id:backButtonId

            border.color: DefaultTheme.dayMode ? DefaultTheme.buttonBackgroundColorDark : DefaultTheme.buttonBackgroundColorLight
            height: 70 * DefaultTheme.verticalScale
            width: 202.5 * DefaultTheme.horizontalScale
            radius: 15 * DefaultTheme.displayDensity
            buttonText: qsTr("Back")
            buttonTextSize: DefaultTheme.buttonFontSize
            border.width: 1.5 * DefaultTheme.displayDensity
            buttonTextColor: DefaultTheme.dayMode ? DefaultTheme.buttonBackgroundColorDark : DefaultTheme.buttonBackgroundColorLight
            onButtonClick: {
                console.log("back button clicked")
                deleteAll(0)
                changeFocus()
                backButtonClicked()
            }
        }
        TouchButton{
            id:updateButtonId

            color: DefaultTheme.buttonBorderColor
            border.color: DefaultTheme.dayMode ? DefaultTheme.buttonBackgroundColorLight : DefaultTheme.buttonBackgroundColorDark
            height: 70 * DefaultTheme.verticalScale
            width: 202.5 * DefaultTheme.horizontalScale
            radius:15 * DefaultTheme.displayDensity
            buttonText: qsTr("Update")
            buttonTextSize: DefaultTheme.buttonFontSize
            border.width: 1.5
            buttonTextColor: DefaultTheme.dayMode ? DefaultTheme.buttonBackgroundColorLight : DefaultTheme.buttonBackgroundColorDark
            onButtonClick: {
                if(Backend.updateModuleHandler.update(currentPowerModuleSelected)){
                    buttonText = qsTr("Updated");
                    buttonTextColor = "#00FF00"
                }else{
                    var validIter = 0
                    while(validIter<activeField){
                        console.log("validIter value :",validIter)
                        console.log("isSnValid value :",(module.itemAt(validIter).inputFieldText.isSnValid))
                        if(!(module.itemAt(validIter).inputFieldText.isSnValid)){
                            console.log("Invalid SnValid");
                            module.itemAt(validIter).inputFieldText.hightlightColor = "#FF0000"

                        }
                        ++validIter
                    }
                    buttonText = qsTr("Failed");
                    buttonTextColor = "#FF0000"
                }
                timerId.start()
            }
        }
    }

    Timer {
        id: timerId
        interval: 1000; repeat: false
        running: false
        onTriggered: {
            updateButtonId.buttonText = qsTr("Update")
            updateButtonId.buttonTextColor = DefaultTheme.dayMode ? DefaultTheme.buttonBackgroundColorLight : DefaultTheme.buttonBackgroundColorDark
            paintBorder()
        }
    }

    function paintBorder(){
        var iter = 5
        while(iter>=0){module.itemAt(iter).inputFieldText.hightlightColor = "transparent";--iter}
    }

    function changeFocus(){
        var iter = 5
        while(iter>=0){
            inputField.itemAt(iter).inputFieldText.hightlightColor = "transparent"
            inputField.itemAt(iter).inputFieldText.isFieldActive = false
            --iter
        }
    }

    function enable(iter){

        var num = 0
        activeField = iter
        while(num < 6){
            inputField.itemAt(num).inputFieldText.visible = true
            inputField.itemAt(num).inputFieldText.isFieldActive = false
            inputField.itemAt(num).dottedLine.visible = false
            ++num
        }
        deleteAll(iter)
        while(iter <= 5){
            inputField.itemAt(iter).inputFieldText.visible = false
            inputField.itemAt(iter).inputFieldText.hightlightColor = "transparent"
            inputField.itemAt(iter).dottedLine.visible = true
            ++iter
        }
    }

    function append(character)
    {
        if(inputField.itemAt(num).inputFieldText.isFieldActive && inputField.itemAt(num).inputFieldText.textArea.text.length < 18){
            inputField.itemAt(num).inputFieldText.textArea.text += character;
        }
    }

    function reduce()
    {
        var inputString = inputField.itemAt(num).inputFieldText.textArea.text.slice(0,-1)
        if(inputField.itemAt(num).inputFieldText.textArea.text.length >= 0){
            inputField.itemAt(num).inputFieldText.textArea.text = inputString
        }
    }

    function reduceAll()
    {
        inputField.itemAt(num).inputFieldText.textArea.clear()
    }

    function space()
    {
        if(inputField.itemAt(num).inputFieldText.inputCharacter.length < 18){
            inputField.itemAt(num).inputFieldText.inputCharacter += " ";
        }
    }

    function deleteAll(iter)
    {
        while(iter <= 5){
            inputField.itemAt(iter).inputFieldText.textArea.clear()
            ++iter
        }
    }
}
