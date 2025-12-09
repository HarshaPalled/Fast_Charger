/***************************************************************************/
/*! \file       ScanInstruction.qml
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
import Themes 1.0
import Components 1.0

Rectangle {

    radius: DefaultTheme.screenDefaultRadius
    color: DefaultTheme.screenBackgroundColor

    property url qrCodeUrl: ""  // Add property for image url
    property string sessionState: ""
    property string screenName: ""

    ScreenName{
        id:screenNameId

        height: 65 * DefaultTheme.displayDensity
        width: 65 * DefaultTheme.displayDensity
        radius: height/2
        color: DefaultTheme.screenNameColor
        displayName: screenName
        fontSize: DefaultTheme.fontSizeL
        textColor: DefaultTheme.screenNameTextColor

        anchors {
            left: parent.left
            top: parent.top
            margins: DefaultTheme.screenSideMargin
        }
    }

    ScreenName{
        id: chargingSessionId

        width: 181 * DefaultTheme.displayDensity
        height: 56.5 * DefaultTheme.displayDensity
        radius: height - (11 * DefaultTheme.displayDensity)
        color: DefaultTheme.screenNameColor
        displayName: sessionState
        fontSize: 24*DefaultTheme.displayDensity
        textColor: DefaultTheme.screenNameTextColor
        anchors {
            right: parent.right
            top: parent.top
            margins: DefaultTheme.screenSideMargin
        }
    }

    Item {
        width: parent.width
        height: 820 * DefaultTheme.verticalScale

        anchors.top: screenNameId.top
        anchors.topMargin: 12 * DefaultTheme.verticalUpScale
        anchors.left: parent.left

        Text {
            id:scanHeadTxt

            width: 778 * DefaultTheme.displayDensity
            height: 32 * DefaultTheme.displayDensity
            font.pixelSize: DefaultTheme.fontSizeL
            font.weight: DefaultTheme.boldTextWeight
            font.family: DefaultTheme.fontFamily
            text: qsTr("Scan QR")
            horizontalAlignment: Text.AlignHCenter
            color: DefaultTheme.commonTextColor

            anchors.top: parent.top
            anchors.topMargin: 50 * DefaultTheme.verticalUpScale
            anchors.horizontalCenter: parent.horizontalCenter
        }

        Text {
            id: scanTxt

            width: 778 * DefaultTheme.displayDensity
            height: 54 * DefaultTheme.displayDensity
            text: qsTr("Scan the QR code below the charging gun using your\n smartphone to proceed further with the charging process.")
            font.family: DefaultTheme.fontFamily
            font.styleName: Font.Normal
            font.weight: DefaultTheme.mediumTextWeight
            font.pixelSize: DefaultTheme.fontSizeS
            horizontalAlignment: Text.AlignHCenter
            lineHeight: 1.1
            color: DefaultTheme.commonTextColor

            anchors.top: scanHeadTxt.bottom
            anchors.topMargin: 45 * DefaultTheme.verticalUpScale
            anchors.horizontalCenter: parent.horizontalCenter
        }

        Image {
            id:_qrCodeImg
            source: qrCodeUrl //DefaultTheme.scanQRImg
            width:(sourceSize.width * 0.7) * DefaultTheme.displayDensity
            height:(sourceSize.height * 0.7) * DefaultTheme.verticalScale

            anchors.topMargin: 70*DefaultTheme.verticalUpScale //117 to 70
            anchors.top: scanTxt.bottom
            anchors.horizontalCenter: parent.horizontalCenter
        }

        Text {

            width: 778 * DefaultTheme.displayDensity
            height: 54 * DefaultTheme.displayDensity
            text: qsTr("or Scan RFID below")
            font.pixelSize: DefaultTheme.fontSizeL
            font.weight: DefaultTheme.boldTextWeight
            font.family: DefaultTheme.fontFamily
            horizontalAlignment: Text.AlignHCenter
            color: DefaultTheme.commonTextColor

            anchors.top: _qrCodeImg.bottom
            anchors.topMargin: 40 * DefaultTheme.verticalUpScale
            anchors.horizontalCenter: parent.horizontalCenter
        }

    }

    onWidthChanged: {
        console.log("Width: ",width)
    }

    onHeightChanged: {
        console.log("height: ",height)
    }
}
