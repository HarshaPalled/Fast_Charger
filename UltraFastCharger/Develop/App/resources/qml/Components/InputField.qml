/***************************************************************************/
/*! \file       InputField.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web:  https: //www.pthinks.com
 * \remark    Email:  info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15
import QtQuick.Controls 2.5
import Themes 1.0
import QtQuick.Controls 2.15

Rectangle{

    color: "transparent"

    property alias textArea: textAreaId

    property bool isFieldActive: false
    property string inputCharacter: inputText
    property real textFontSize: 20
    property string textColor
    property string borderColor: DefaultTheme.inputUnderlineColor
    property color backGroundColor: DefaultTheme.inputBackgroundColor
    property real inputFieldFontSize: 20
    property real textFieldWidth: 100
    property real fieldHeight: 100
    property real textFieldRadius: 5
    property string backGroundText
    property string inputText: textAreaId.text
    property real inputFieldBackgroundTextOpacity: 1
    property real labelWidth: 0
    property string labelText: ""

    signal textFieldEdited(var text)
    signal active()
    signal backspaceEntered()

    Item{
        id: labelId

        height: fieldHeight
        width: labelWidth
        anchors.left: parent.left
        Label{
            anchors.verticalCenter: parent.verticalCenter
            anchors.left: parent.left
            font.pixelSize: textFontSize
            text: qsTr(labelText)
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.commonTextColor
            font.weight: DefaultTheme.mediumTextWeight
        }
    }
    TextField {
        id: textAreaId

        enabled: true
        height: fieldHeight
        width: textFieldWidth
        anchors.left: labelId.right
        z: 2
        background: Rectangle{
            radius: textFieldRadius
            border.width: 3 * DefaultTheme.displayDensity
            border.color: backGroundColor
            color: backGroundColor
            visible: true
        }
        text: inputCharacter
        font.pixelSize: inputFieldFontSize
        font.family: DefaultTheme.fontFamily
        color: textColor
        horizontalAlignment: Text.AlignHCenter
        verticalAlignment: Text.AlignVCenter
        placeholderText: backGroundText
        placeholderTextColor: DefaultTheme.placeHolderTextColor
        opacity: inputFieldBackgroundTextOpacity
        onTextChanged: textFieldEdited(textAreaId.text)
        font.weight: DefaultTheme.mediumTextWeight
        focus: isFieldActive
        onActiveFocusChanged: {
            if (activeFocus) {
                active()
            }
        }
    }
    Rectangle{
        id: underLineId

        z: 0
        border.width: 3*DefaultTheme.horizontalScale
        height: textAreaId.height - (3 * DefaultTheme.displayDensity)
        width: textAreaId.width
        anchors.top: textAreaId.top
        anchors.horizontalCenter: textAreaId.horizontalCenter
        anchors.topMargin: 5 * DefaultTheme.displayDensity
        radius: textFieldRadius
        border.color: borderColor
        color: "transparent"
    }
}
