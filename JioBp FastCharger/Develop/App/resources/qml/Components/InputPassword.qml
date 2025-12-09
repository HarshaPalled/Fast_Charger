/***************************************************************************/
/*! \file       InputPassword.qml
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

Rectangle{
    id: inputPasswordId

    width: 649.46 * DefaultTheme.displayDensity
    height: 206.1 * DefaultTheme.verticalScale
    radius: 35.7 * DefaultTheme.displayDensity
    color: "transparent"
    visible: true

    property real fontWeight: DefaultTheme.boldTextWeight
    property real textSize: 38 * DefaultTheme.displayDensity
    property string titleText: ""
    property string inputPasswordCharacter: ""

    signal activePasswordInputField()
    signal moveFront()
    signal moveBack()

    property alias inputTextArea: textInputId

    Text{
        id: textId

        anchors.top: parent.top
        anchors.horizontalCenter: parent.horizontalCenter
        text: titleText
        font.weight: fontWeight
        font.family: DefaultTheme.fontFamily
        font.pixelSize: textSize
        color: DefaultTheme.commonTextColor
    }
    PasswardInputField{
        id:textInputId

        width: parent.width
        height: 89.38 * DefaultTheme.verticalScale
        numberOfField: 6
        inputFieldHeight: 89.38 * DefaultTheme.verticalScale
        inputFieldWidth: 83.42 * DefaultTheme.displayDensity
        anchors.bottom: parent.bottom
        anchors.horizontalCenter: parent.horizontalCenter
        underLineColor: DefaultTheme.fieldUnderlineColor
        backgroundColor: DefaultTheme.fieldBackgroundColor
        onActiveTextArea: {
            activePasswordInputField()
        }
        onMoveFrontCursor: {
            moveFront()
        }
        onMoveBackCursor: {
            moveBack()
        }
    }

    function setIndex(value){
        textInputId.num = value
    }
}
