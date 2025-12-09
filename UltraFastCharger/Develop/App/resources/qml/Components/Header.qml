/***************************************************************************/
/*! \file       Header.qml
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
import QtQuick.Controls 2.15
import Themes 1.0

Rectangle{

    radius: DefaultTheme.screenDefaultRadius
    color: DefaultTheme.headerBackgroundColor

    signal settingsClicked()
    property bool isSettingsEnabled: true
    property bool isSettingsButtonClicked: false
    property bool isConnected: false
    property url cloudImgSource: isConnected ? DefaultTheme.cloudIconConnected : DefaultTheme.cloudIconDisconnected
    property url settingsImgSource: isSettingsButtonClicked ? DefaultTheme.clickedSettingsIcon : (isSettingsEnabled ? DefaultTheme.settingsIcon : DefaultTheme.disabledSettingsIcon)
    property var currentDateTime: new Date()

    property real clickX: 0
    property real clickY: 0
    property bool showBox: false

    Connections {
        target: Backend
        function onDateTimeUpdated() {
            currentDateTime = new Date()
        }
    }
    Image {
        id: _logo

        //For ultrafast charger
        // width: 1.5 * sourceSize.width * DefaultTheme.displayDensity
        // height: 1.5 * sourceSize.height * DefaultTheme.verticalScale
        // anchors.verticalCenter: parent.verticalCenter
        anchors.top: parent.top
        anchors.topMargin: 10
        anchors.left: parent.left
        anchors.leftMargin: DefaultTheme.logoLeftMargin * DefaultTheme.displayDensity


        //For Zeon
        width: 149 * DefaultTheme.displayDensity
        height: /*70 */ 50 * DefaultTheme.displayDensity
        // anchors.centerIn: parent
        source: DefaultTheme.logoImg
    }
    Text{
        id: _logoText
        visible: true //For ultrafast charger text visible : true, Zeon visible: false
        width: 416 * DefaultTheme.displayDensity
        height: 41 * DefaultTheme.displayDensity
        anchors.top: _logo.bottom
        // anchors.topMargin: 10
        // anchors.verticalCenter: parent.verticalCenter
        anchors.left: parent.left //_logo.right
        anchors.leftMargin: 20 * DefaultTheme.displayDensity //20 * DefaultTheme.displayDensity
        font.pixelSize: DefaultTheme.logoTextPixelSize
        text: qsTr(DefaultTheme.logoText)
        font.family: DefaultTheme.fontFamily
        font.weight: DefaultTheme.boldTextWeight
        horizontalAlignment: Text.AlignHCenter
        color: DefaultTheme.commonTextColor
    }
    Item{
        id: _aligner

        height: 65*DefaultTheme.displayDensity
        width: 612*DefaultTheme.displayDensity
        anchors.verticalCenter: parent.verticalCenter
        anchors.right: parent.right
        anchors.rightMargin: 30 * DefaultTheme.displayDensity
        anchors.top: parent.top
        anchors.topMargin: DefaultTheme.topMargin

        Text{
            id:dateTextId

            width: 401 * DefaultTheme.displayDensity
            height: 22 * DefaultTheme.displayDensity
            anchors.verticalCenter: parent.verticalCenter
            anchors.right: _cloudImg.left
            anchors.rightMargin: 52.5 * DefaultTheme.displayDensity
            text: qsTr(Qt.formatTime(currentDateTime,"hh:mm AP")+"  |  " + Qt.formatDate(currentDateTime, "dd MMM, yyyy"))
            font.family: DefaultTheme.fontFamily
            font.pixelSize: DefaultTheme.textPixelSize
            horizontalAlignment: Text.AlignHCenter
            verticalAlignment: Text.AlignVCenter
            color: DefaultTheme.commonTextColor
            font.weight: DefaultTheme.mediumTextWeight
        }
        Image{
            id: _cloudImg

            width: 1.2 * sourceSize.width * DefaultTheme.displayDensity
            height: 1.2 * sourceSize.height * DefaultTheme.verticalScale
            anchors.rightMargin: 26.6 * DefaultTheme.displayDensity
            anchors.right: _settingButton.left
            anchors.verticalCenter: parent.verticalCenter
            source: cloudImgSource
        }
        TouchButton{
            id: _settingButton

            enabled: isSettingsEnabled
            width: 66 * DefaultTheme.displayDensity
            height: 65 * DefaultTheme.verticalScale
            anchors.right: parent.right
            anchors.verticalCenter: parent.verticalCenter
            buttonImgURL: settingsImgSource
            onButtonClick: {
                settingsClicked()
                isSettingsButtonClicked = true
                showBox = false
            }

        }
    }

    // MouseArea {
    //     anchors.fill: parent
    //     onClicked: {
    //         clickX = mouse.x
    //         clickY = mouse.y
    //         showBox = true
    //         console.log("In Mouse area clicked position x: "+ mouse.x +" y: "+mouse.y)
    //     }
    // }

    // Rectangle {
    //     width: 100
    //     height: 50
    //     color: "yellow"
    //     radius: 10
    //     visible: showBox
    //     x: clickX
    //     y: clickY

    //     Text {
    //         text: qsTr(clickX+" , "+clickY)
    //         anchors.centerIn: parent
    //     }

    // }

}
