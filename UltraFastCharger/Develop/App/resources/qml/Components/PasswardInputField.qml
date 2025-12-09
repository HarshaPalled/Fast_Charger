/***************************************************************************/
/*! \file       PasswordInputField.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15
import QtQuick.Layouts 1.15
import QtQuick.Controls 2.15
import Themes 1.0

Item {

    property int numberOfField: 6
    property real inputFieldHeight: 90 * DefaultTheme.verticalScale
    property real inputFieldWidth: 83 * DefaultTheme.displayDensity
    property color backgroundColor
    property color underLineColor
    property var inputValue: []
    property int num: 0
    property bool isActive: false

    signal activeTextArea()
    signal moveFrontCursor()
    signal moveBackCursor()

    property alias inputFieldText: passwordFieldId

    Row {
        width: parent.width
        height: parent.height
        spacing: 29.79*DefaultTheme.displayDensity

        Repeater {
            id: passwordFieldId
            model: numberOfField

            InputField {
                id: inputFieldId

                property color hightlightColor:"transparent"

                textArea.enabled: false
                textArea.echoMode: TextField.Password
                width: inputFieldWidth
                height: inputFieldHeight
                textFieldWidth: width
                fieldHeight: height
                backGroundColor: backgroundColor
                borderColor: underLineColor
                textColor: DefaultTheme.commonTextColor
                inputFieldFontSize: 50 * DefaultTheme.displayDensity
                onTextFieldEdited: {
                    inputValue[index] = text
                    num<6?++num:num
                }
                Rectangle{
                    id:borderId

                    z:2
                    radius: parent.textFieldRadius
                    anchors.fill: parent
                    color: "transparent"
                    border.width: 2
                    border.color: hightlightColor
                }
            }
        }
    }

    function removeBorder(){
        var iter = 5
        while(iter>=0){
            if(passwordFieldId.itemAt(iter)){
                passwordFieldId.itemAt(iter).hightlightColor = "transparent";
            }
            --iter
        }
    }

    function paintBorder(){
        removeBorder()
        if(num < 6 && num >= 0){
            if(passwordFieldId.itemAt(num)){
                passwordFieldId.itemAt(num).hightlightColor = "#115293"
            }
        }
    }

    function append(character){
        if(num === -1){++num}
        if(num < 6){
            if(passwordFieldId.itemAt(num)){
                passwordFieldId.itemAt(num).inputCharacter = character;
            }
            paintBorder()
        }else{
            if(passwordFieldId.itemAt(num - 1)){
                passwordFieldId.itemAt(num - 1).hightlightColor = "transparent"
            }
        }
        if(num === 6){
            moveFrontCursor()
        }
    }

    function reduce(){
        num = num>=0?--num:num
        if(num>=0 && num<6){
            if(passwordFieldId.itemAt(num)){
                passwordFieldId.itemAt(num).inputCharacter = ""
            }
        }
        num = num>=0?--num:num
        if(num>=0){paintBorder()}
        else{moveBackCursor()}
    }

    function deleteAll(){
        var i = 5
        while(i>=0){
            if(passwordFieldId.itemAt(i)){
                passwordFieldId.itemAt(i).inputCharacter = "";
            }
            --i
        }
        num = 6
        paintBorder()
    }
}
