/***************************************************************************/
/*! \file       StyleSheet_night.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15

QtObject {

    property color backgroundColor: "#14202B"
    property color commonTextColor: "#FFFFFF"
    property color borderColor: "#FFFFFF"
    property color buttonBackground: "black"
    property color homeScreenBackgroundColor:"#0Affffff"
    property color screenBackgroundColor: "#1Affffff"
    property color blacktextColor: "#232A35"

    //    Gun Home Screen
    property color gunTextColor: "#FFFFFF"
    property color gunButtonBackground: "#0Dffffff"

    property url gunImg:"qrc:/images/images/DarkGun.svg"
    property url gunUpperImg:"qrc:/images/images/DarkGunUpper.svg"
    property url gunLowerImg:"qrc:/images/images/DarkGunLower.svg"


    //   Screen Name
    property color screenNameColor: "#FFFFFF"
    property color screenNameTextColor:"#000000"

    //    Scan Info Screen
    property color scanInstructionTextColor: "#2E343F"

    property url scanQRImg:"qrc:/images/images/DarkScanQrGun.svg"

    //   Header
    property color headerBackgroundColor: "#0Affffff"

    property url logoImg: "qrc:/images/images/TP Logo Light-1.png" //"qrc:/images/images/DarkLogo.svg" //"qrc:/images/images/JioBPPulseBattery.png"
    property url cloudIconConnected:"qrc:/images/images/DarkConnectedCloud.svg"
    property url cloudIconDisconnected: "qrc:/images/images/DarkDisconnectedCloud.svg"
    property url settingsIcon: "qrc:/images/images/DarkSettings.svg"
    property url clickedSettingsIcon: "qrc:/images/images/DarkClickedSettings.svg"
    property url disabledSettingsIcon: "qrc:/images/images/DarkDisabledSettings.svg"

    //   ChargingData
    property color chargingHeaderTextColor:"#60E6FF" //value needs to be updated
    property color chargingValueTextColor:"#2E343F"
    property color gaugeValueHeaderColor:"#ed1a3a"
    property color progressBarColor: "#31C3DE"
    property color progressBarInitialColor:"#B314202a"

    property url gaugeMeterImg:"qrc:/images/images/DarkOuterDial.svg"
    property url powerDisplayImg:"qrc:/images/images/DarkInnerCircle.svg"
    property url powerLogoImg:"qrc:/images/images/DarkPowerLogo.svg"

    //  Charging Status
    property color chargingStatusHeaderColor: "#FFFFFF"
    property color rupeeBackgroundColor:"#12FFFFFF"

    //   Input Screen
    property color inputBackgroundTextColor:"#ffffff"
    property color placeHolderTextColor: "#93949A"
    property color inputBackgroundColor:"#0b0f14"
    property color inputUnderlineColor: "#424853"
    property color dividerColor:"#FFFFFF"

    property url startButtonImg:"qrc:/images/images/DarkStartButton.svg"
    property url stopButtonImg:"qrc:/images/images/DarkStopButton.svg"

    //   Module Screen
    property color moduleBackgroundColor:"#2B363F"
    property color labelColor:"#ffffff"
    property color buttonBorderColor:"#ffffff"
    property color buttonBackgroundColorLight: "#ffffff"
    property color buttonBackgroundColorDark: "#14202B"
    property color dottedLineColor: "#FFFFFF"

    //  Module input field
    property color moduleInputFieldColor: "#1C242A"
    property color moduleInputFieldUnderlineColor: "#424853"

    //  Custom keyboard
    property color keyboardColor: "#14EFF7FF"
    property color keyboardTextColor: "#ffffff"

    property url deleteKey:"qrc:/images/images/DarkDeleteKey.svg"
    property url spaceKey: "qrc:/images/images/DarkSpaceKey.svg"

    // Module Switch Screen
    property color switchButtonColor: "#2B363F"
    property color switchButtonTextColor:"#FFFFFF"
    property color wattClickedButtonBackgroundColor: "#FFFFFF"
    property color wattButtonBackgroundColor: "transparent"
    property color wattButtonBorderColor: "#393E49"
    property color wattButtonTextColor: "#FFFFFF"
    property color wattClickedButtonTextColor:"#14202A"

    property url manualModeImg: "qrc:/images/images/DarkManualMode.svg"
    property url updateModuleImg: "qrc:/images/images/DarkUpdateModule.svg"

    //  Popup Box
    property color popupBackgroundColor:"#2B363F"
    property color popupButtonColor:"#60686F"
    property color buttonTextColor:"#162432"
    property color changePasswordBackgroundColor: "#2B363F"

    property url closeButton: "qrc:/images/images/DarkCloseButton.svg"
    property url changePasswordImg: "qrc:/images/images/DarkChangePassword.svg"
    property url errorIcon: "qrc:/images/images/DarkErrorSymbol.svg"

    //  Password Inputfield
    property color fieldBackgroundColor: "#3A434B"
    property color fieldUnderlineColor: "#162432"

    //  Number keyboardColor
    property color numKeyboardBackgroundColor: "#2B363F"
    property color numKeyColor: "#66ffffff"
    property color numKeyBoardTextColor: "#2B363F"

    //  Exit button
    property color exitButtonTextColor: "#97A4BA"
}
