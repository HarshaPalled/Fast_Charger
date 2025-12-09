/***************************************************************************/
/*! \file       CustomKeyboard.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15
import QtQuick.Controls 2.5
import QtQuick.Layouts 1.3
import Themes 1.0

Rectangle{

    color:DefaultTheme.screenBackgroundColor
    radius:20
    property var keyboardElements:
        ["A","B","C","D","E","F","G","H","I","J","K","L","M",
        "N","O","P","Q","R","S","T","U","V","W","X","Y","Z",
        "1","2","3","4","5","6","7","8","9","0"]

    signal keyboardValue(string element)
    signal deleteKey()
    signal spaceKey()
    signal deleteAll()

    ColumnLayout{
        spacing: 15*DefaultTheme.displayDensity
        width: parent.width - (60 * DefaultTheme.displayDensity)
        height: parent.height - (60 * DefaultTheme.verticalScale)
        anchors.centerIn: parent
        RowLayout{
            Layout.alignment: Qt.AlignTop
            Layout.maximumHeight: parent.height
            Layout.minimumWidth: parent.width
            Layout.fillHeight: true
            Layout.fillWidth: true
            spacing: 15 * DefaultTheme.displayDensity
            TouchButton{
                id:spacekeyId

                color: DefaultTheme.keyboardColor
                buttonTextColor: DefaultTheme.keyboardTextColor
                Layout.preferredHeight: 93
                Layout.preferredWidth: 318.25
                Layout.fillWidth: true
                Layout.fillHeight: true
                radius:9 * DefaultTheme.displayDensity
                buttonImgURL: DefaultTheme.spaceKey
                onButtonClick: spaceKey()
            }
            TouchButton{
                id: deleteKeyId

                color: DefaultTheme.keyboardColor
                buttonTextColor: DefaultTheme.keyboardTextColor
                Layout.preferredHeight: 93
                Layout.preferredWidth: 318.25
                Layout.fillWidth: true
                Layout.fillHeight: true
                radius: 9 * DefaultTheme.displayDensity
                buttonImgURL: DefaultTheme.deleteKey
                onButtonClick: deleteKey()
                onButtonPressAndHold: deleteAll()
            }
        }
        GridLayout{
            Layout.alignment: Qt.AlignTop
            Layout.preferredHeight: parent.height
            Layout.preferredWidth: parent.width
            Layout.fillHeight: true
            Layout.fillWidth: true
            rowSpacing: 15 * DefaultTheme.displayDensity
            columnSpacing: 15 * DefaultTheme.displayDensity
            columns: 6
            Repeater{
                model:keyboardElements
                TouchButton{
                    id:buttonid

                    Layout.fillHeight: true
                    Layout.fillWidth: true
                    opacity: 1
                    color: DefaultTheme.keyboardColor
                    width: 94.5
                    height: 87
                    radius: 9 * DefaultTheme.displayDensity
                    buttonTextColor: DefaultTheme.keyboardTextColor
                    buttonTextSize: DefaultTheme.keyboardTextSize
                    buttonText: keyboardElements[index]
                    onButtonClick: {
                        keyboardValue(keyboardElements[index])
                    }
                }
            }
        }
    }
}
