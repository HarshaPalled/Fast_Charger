/***************************************************************************/
/*! \file       StyleSheet_day.qml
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

    property color backgroundColor: "#1A115293"
    property color commonTextColor: "#2E343F"
    property color borderColor: "#FFFFFF"
    property color buttonBackground: "transparent"
    property color homeScreenBackgroundColor:"#FFFFFF"
    property color screenBackgroundColor: "#FFFFFF"
    property color blacktextColor: "#232A35"

    //    Gun Home Screen
    property color gunTextColor: "#232A35"
    property color gunButtonBackground: "#1a187fe5"

    property url gunImg: "qrc:/images/images/GunLight.svg"
    property url gunUpperImg:"qrc:/images/images/LightGunUpper.svg"
    property url gunLowerImg:"qrc:/images/images/LightGunLower.svg"

    //   Screen Name
    property color screenNameColor: "#115293"
    property color screenNameTextColor:"#FFFFFF"

    //    Scan Info Screen
    property color scanInstructionTextColor: "#2E343F"

    property url scanQRImg:"qrc:/images/images/LightScanQrGun.svg"

    //   Header
    property color headerBackgroundColor: "#FFFFFF"

    property url logoImg: "qrc:/images/images/JioBPPulseBattery.png" //"qrc:/images/images/LightLogo.svg" //"qrc:/images/images/JioBPPulseBattery.png"
    property url cloudIconConnected:"qrc:/images/images/LightConnectedCloud.svg"
    property url cloudIconDisconnected: "qrc:/images/images/LightDisconnectedCloud.svg"
    property url settingsIcon: "qrc:/images/images/LightSettings.svg"
    property url clickedSettingsIcon: "qrc:/images/images/LightClickedSettings.svg"
    property url disabledSettingsIcon: "qrc:/images/images/LightDisabledSettings.svg"

    //   ChargingData
    property color chargingHeaderTextColor:"#004DBF" //value needs to be updated
    property color chargingValueTextColor:"#2E343F"
    property color gaugeValueHeaderColor:"#115293"
    property color progressBarColor:"#318BDE"
    property color progressBarInitialColor:"#33318bde"

    property url gaugeMeterImg:"qrc:/images/images/LightOuterDial.svg"
    property url powerDisplayImg:"qrc:/images/images/LightInnerCircle.svg"
    property url powerLogoImg:"qrc:/images/images/LightPowerLogo.svg"

    //  Charging Status
    property color rupeeBackgroundColor:"#1a004dbf"
    property color chargingStatusHeaderColor: "#2E343F"

    //   Input Screen
    property color inputBackgroundTextColor:"#2E343F"
    property color placeHolderTextColor: "#93949A"
    property color inputBackgroundColor:"#F2F2F2"
    property color inputUnderlineColor: "#424853"
    property color dividerColor: "#85ABD1"

    property url startButtonImg:"qrc:/images/images/LightStartButton.svg"
    property url stopButtonImg:"qrc:/images/images/LightStopButton.svg"

    //   Module Screen
    property color moduleBackgroundColor:"#ffffff"
    property color labelColor:"#2E343F"
    property color buttonBorderColor:"#3E6AB7"
    property color buttonBackgroundColorLight: "#ffffff"
    property color buttonBackgroundColorDark: "#14202B"
    property color dottedLineColor: "#2E343F"

    //  custom keyboard
    property color keyboardColor: "#EFF7FF"
    property color keyboardTextColor: "#2E343F"

    property url deleteKey:"qrc:/images/images/LightDeleteKey.svg"
    property url spaceKey: "qrc:/images/images/LightSpaceKey.svg"

    // Module Switch Screen
    property color switchButtonColor: "#1A187FE5"
    property color switchButtonTextColor:"#115293"
    property color wattClickedButtonBackgroundColor: "#3E6AB7"
    property color wattButtonBackgroundColor: "transparent"
    property color wattButtonBorderColor: "#3E6AB7"
    property color wattButtonTextColor: "#393E49"
    property color wattClickedButtonTextColor:"#FFFFFF"

    property url manualModeImg: "qrc:/images/images/LightManualMode.svg"
    property url updateModuleImg: "qrc:/images/images/LightUpdateModule.svg"

    //  Module input field
    property color moduleInputFieldColor: "#F7F7F7"
    property color moduleInputFieldUnderlineColor: "#2E343F"

    //  Popup Box
    property color popupBackgroundColor:"#FFFFFF"
    property color popupButtonColor:"#DEE7F0"
    property color buttonTextColor:"#2E343F"
    property color changePasswordBackgroundColor: "#FFFFFF"

    property url closeButton: "qrc:/images/images/LightCloseButton.svg"
    property url changePasswordImg: "qrc:/images/images/LightChangePassword.svg"
    property url errorIcon : "qrc:/images/images/LightErrorSymbol.svg"

    //  Password Inputfield
    property color fieldBackgroundColor: "#F0F0F0"
    property color fieldUnderlineColor: "#162432"

    //  Number keyboardColor
    property color numKeyboardBackgroundColor: "#FFFFFF"
    property color numKeyColor: "#1F2E343F"
    property color numKeyBoardTextColor: "#2E343F"

    //  Exit button
    property color exitButtonTextColor: "#3E6AB7"
}
