/***************************************************************************/
/*! \file       DefaultTheme.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

pragma Singleton
import QtQuick 2.15

Loader {
    id: styleSheetLoader

    source: dayMode ? "StyleSheet_day.qml" : "StyleSheet_night.qml"
    property real displayDensity: Math.sqrt(Math.pow(displayWidth,2)+Math.pow(displayHeight,2))/(Math.sqrt(Math.pow(1920,2)+Math.pow(1080,2)))
    property bool is_16x10_display: ((displayWidth === 1280 && displayHeight === 800) || (displayWidth === 1440 && displayHeight === 900) || (displayWidth === 1920 && displayHeight === 1200))
    property real horizontalScale:displayWidth/1920
    property real verticalScale: is_16x10_display ? (displayHeight/1080)*(9/10) : (displayHeight/1080)
    property real verticalUpScale: is_16x10_display ? (displayHeight/1080)*(12/8.85) : (displayHeight/1080)

    property bool dayMode: true
    property real displayWidth: 1280
    property real displayHeight: 800

    property real fontSizeL: 45 * displayDensity
    property real fontSizeM: 32 * displayDensity
    property real fontSizeS: 28 * displayDensity
    property real fontSizeXS: 24 * displayDensity

    property int headerHeight: 48
    property int borderWidth: 10

    property real screenDefaultRadius:30 * displayDensity
    property real screenSideMargin: 21 * displayDensity
    property real margins: 20
    property real buttonTextBottomPadding: 10

    property real boldTextWeight: Font.Bold
    property real mediumTextWeight: Font.Medium
    property real normalTextWeight: Font.Normal
    property real demiTextWeight: Font.DemiBold

    property int titleTextPixelSize: 26

    property color commonTextColor: item.commonTextColor
    property color borderColor: item.borderColor
    property color buttonBackground: item.buttonBackground
    property color backgroundColor: item.backgroundColor
    property color screenBackgroundColor: item.screenBackgroundColor
    property color blacktextColor: item.blacktextColor

    //    Gun Home Screen
    property string fontFamily: "Montserrat"
    property real gunPointSize: 70*displayDensity
    property real gunButtonRadius: 30*displayDensity
    property real gunButtonToTextMargin: 60*verticalUpScale
    property real gunTextToTopMargin: 107*verticalUpScale
    property int gunTextWeight:700

    property color gunTextColor: item.gunTextColor
    property color gunButtonBackground: item.gunButtonBackground
    property color homeScreenBackgroundColor:item.homeScreenBackgroundColor

    property url gunImg:item.gunImg
    property url gunUpperImg:item.gunUpperImg
    property url gunLowerImg:item.gunLowerImg

    //   Screen Name
    property color screenNameColor: item.screenNameColor
    property color screenNameTextColor:item.screenNameTextColor
    property int screenNameHeight: 65*DefaultTheme.displayDensity
    property int screenNameWidth: 65*DefaultTheme.displayDensity
    property int screenNameRadius: screenNameHeight/2

    //    Scan Info Screen
    property int scanScreenSpacing: 20
    property int scanInstructionLeftMargin: 14
    property int scanInstructionTopMargin: 62

    property color scanInstructionTextColor: item.scanInstructionTextColor

    property url scanQRImg:item.scanQRImg

    //    Header
    property int sideMargin:21*DefaultTheme.displayDensity
    property real topMargin:10*verticalUpScale
    property int headerRadius: 30*DefaultTheme.displayDensity

    property int logoLeftMargin: 20*DefaultTheme.displayDensity

    property int logoTextPixelSize:34*displayDensity
    property int logoTextLeftMargin:16
    property string logoText:"ULTRAFAST CHARGERS"
    property int logoTextWeight:700

    property real textFieldTopMargin:18.5
    property int textPixelSize:32 * displayDensity

    property int cloudIconWidth: 54
    property int cloudIconHeight: 54
    property int cloudIconRightMargin: 22

    property int settingsIconWidth: 66
    property int settingsIconHeight: 65

    property color headerBackgroundColor: item.headerBackgroundColor

    property url logoImg:item.logoImg
    property url cloudIconConnected:item.cloudIconConnected
    property url cloudIconDisconnected: item.cloudIconDisconnected
    property url settingsIcon: item.settingsIcon
    property url clickedSettingsIcon: item.clickedSettingsIcon
    property url disabledSettingsIcon: item.disabledSettingsIcon

    //   ChargingData
    property int chargingHeaderTextSize:26*displayDensity
    property int chargingValueTextSize:36*displayDensity

    property color gaugeValueHeaderColor:item.gaugeValueHeaderColor
    property color chargingHeaderTextColor:item.chargingHeaderTextColor
    property color progressBarColor:item.progressBarColor
    property color progressBarInitialColor:item.progressBarInitialColor

    property color progressBarDarkInitialColor: "#B314202a"
    property color progressBarLightInitialColor: "#33318bde"
    property color prooressBarDarkFillColor: "#31C3DE"
    property color progressBarLightFillColor: "#318BDE"

    property url gaugeMeterImg:item.gaugeMeterImg
    property url powerDisplayImg:item.powerDisplayImg
    property url powerLogoImg:item.powerLogoImg

    //  Charging Status
    property int chargingStatusTextSize: 30*displayDensity
    property color chargingStatusHeaderColor: item.chargingStatusHeaderColor
    property color rupeeBackgroundColor: item.rupeeBackgroundColor

    //  Input Screen
    property color inputBackgroundTextColor: item.inputBackgroundTextColor
    property color placeHolderTextColor: item.placeHolderTextColor
    property color inputBackgroundColor: item.inputBackgroundColor
    property color inputUnderlineColor: item.inputUnderlineColor
    property color dividerColor: item.dividerColor
    property url startButtonImg: item.startButtonImg
    property url stopButtonImg: item.stopButtonImg

    //   Module Screen
    property real buttonFontSize:27*displayDensity
    property color moduleBackgroundColor:item.moduleBackgroundColor
    property color labelColor:item.labelColor
    property color buttonBorderColor:item.buttonBorderColor
    property color buttonBackgroundColorLight: item.buttonBackgroundColorLight
    property color buttonBackgroundColorDark: item.buttonBackgroundColorDark
    property color dottedLineColor: item.dottedLineColor

    // Custom keyboard
    property color keyboardColor:item.keyboardColor
    property color keyboardTextColor:item.keyboardTextColor
    property real keyboardTextSize:30*displayDensity

    property url deleteKey:item.deleteKey
    property url spaceKey:item.spaceKey

    // Module Switch Screen
    property real switchButtonRadius: 45*displayDensity
    property real switchButtonTextSize: 54*displayDensity

    property color switchButtonColor: item.switchButtonColor
    property color switchButtonTextColor:item.switchButtonTextColor
    property color wattClickedButtonBackgroundColor: item.wattClickedButtonBackgroundColor
    property color wattButtonBackgroundColor: item.wattButtonBackgroundColor
    property color wattButtonBorderColor: item.wattButtonBorderColor
    property color wattButtonTextColor: item.wattButtonTextColor
    property color wattClickedButtonTextColor: item.wattClickedButtonTextColor

    property url manualModeImg: item.manualModeImg
    property url updateModuleImg: item.updateModuleImg

    //  Module input field
    property color moduleInputFieldColor: item.moduleInputFieldColor
    property color moduleInputFieldUnderlineColor: item.moduleInputFieldUnderlineColor

    //  Popup Box
    property color popupBackgroundColor:item.popupBackgroundColor
    property color popupButtonColor:item.popupButtonColor
    property color buttonTextColor: item.buttonTextColor
    property color changePasswordBackgroundColor: item.changePasswordBackgroundColor

    property url closeButton: item.closeButton
    property url changePasswordImg: item.changePasswordImg
    property url errorIcon : item.errorIcon

    //  Password Inputfield
    property color fieldBackgroundColor: item.fieldBackgroundColor
    property color fieldUnderlineColor: item.fieldUnderlineColor

    //  Number keyboardColor
    property color numKeyboardBackgroundColor: item.numKeyboardBackgroundColor
    property color numKeyColor: item.numKeyColor
    property color numKeyBoardTextColor: item.numKeyBoardTextColor

    property url numKeyBoardDeleteKey: "qrc:/images/images/NumKeyboardDelete.svg"

    //  Exit button
    property color exitButtonTextColor: item.exitButtonTextColor
}
