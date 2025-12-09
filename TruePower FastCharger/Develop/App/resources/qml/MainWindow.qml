/***************************************************************************/
/*! \file       MainWindow.qml
 * \brief       mainwindow screen which handles all the screens to be shown.
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15
import QtQuick.Controls 2.15
import QtQuick.Layouts 1.3
import Themes 1.0
import Components 1.0
import Enums 1.0

Rectangle {
    id: root
    anchors.fill: parent

    color: DefaultTheme.backgroundColor

    property string errorOrFailureMessage: ""
    property string errorCode: contentArea.chargerErrorCode
    property string failureCode: contentArea.chargerFailureCode

    property bool isPhaseFailured: false
    property bool isPowerLossed: false
    property bool isDooropen: false
    property bool isIsolationGunA: false
    property bool isIsolationGunB :  false
    property bool isElrError: false
    property bool isEmergencyButtonPressed: false

    onErrorCodeChanged: {
        console.warn("Error code ", errorCode)
    }

    onFailureCodeChanged: {
        console.warn("Failure code ", failureCode)
    }

    Header {
        id: headerId

        isSettingsEnabled: Backend ? Backend.settingsEnabled : false

        anchors {
            top: parent.top
            left: parent.left
            right: parent.right
            margins: DefaultTheme.screenSideMargin
        }

        height: 120*DefaultTheme.displayDensity
        isConnected: Backend.ocppConnectionStatus

        onSettingsClicked: passwordPopupId.visible = true
        onIsSettingsEnabledChanged: {
            if(!isSettingsEnabled){
                passwordPopupId.visible = false
            }
        }
    }

    ContentArea {
        id: contentArea

        visible: true
        anchors {
            top: headerId.bottom
            bottom: parent.bottom
            left: parent.left
            right: parent.right
            margins: DefaultTheme.screenSideMargin
        }

        onEnableSettings: {
            headerId.isSettingsEnabled = true
        }

        onDisableSettings: {
            headerId.isSettingsEnabled = false
        }
        onErrorOrComponentFailureOccured: {

            if (Backend.errorStackLength > 0 && Backend.checkInoperativeErrorPopup()) {
                console.warn("Ignoring error/failure due to emergency button press, phase failure, isolationGunA,isolationGunB, power loss, EmergencyButtonPressed, Dooropen")
            } else {
                if(occured){
                    console.warn("onErrorOrComponentFailureOccured")

                   Backend.pushbackErrorPoup("Charger Inoperative")

                    // loadErrorPopup(qsTr("Charger Inoperative"), false)
                } else {
                    console.log("Closing Error/failure popup if visible")
                    Backend.closeAllErrorPopups()
                    // closeErrorPopup()
                }
            }
            // if (root.isPhaseFailured || root.isPowerLossed || root.isDooropen || root.isIsolationGunA || root.isIsolationGunB || root.isEmergencyButtonPressed || root.isElrError) {
            //     console.warn("Ignoring error/failure due to emergency button press, phase failure, isolationGunA,isolationGunB, power loss, EmergencyButtonPressed, Dooropen")
            // } else {
            //     if(occured){
            //         console.warn("onErrorOrComponentFailureOccured")
            //         loadErrorPopup(qsTr("Charger Inoperative"), false)
            //     }else{
            //         console.log("Closing Error/failure popup if visible")
            //         closeErrorPopup()
            //     }
            // }
        }
    }

    ModuleSwitchScreen{
        id:moduleSwitchScreenId

        width: 1878 * DefaultTheme.horizontalScale
        height: 897 * DefaultTheme.verticalScale * (DefaultTheme.is_16x10_display ? (10/8.9) : 1) // (10/8.9) is factor to adjust the 16:10 displays
        color: DefaultTheme.homeScreenBackgroundColor
        radius: 30 * DefaultTheme.displayDensity
        visible: false
        anchors.top: headerId.bottom
        anchors.left: parent.left
        anchors.topMargin: DefaultTheme.screenSideMargin
        anchors.leftMargin: DefaultTheme.screenSideMargin

        onClickedUpdateModuleButton: {
            moduleScreenId.visible = true
            moduleSwitchScreenId.visible = false
        }
        onClickedManualModeButton: {
            Backend.switchToManualMode()
            manualScreenId.visible = true
            moduleSwitchScreenId.visible = false
        }
        onExitManualMode: {
            moduleSwitchScreenId.visible = false
            contentArea.visible = true
            Backend ? Backend.settingsEnabled = true : ""
            headerId.isSettingsButtonClicked = false
        }
    }

    InputModuleScreen{
        id: moduleScreenId

        anchors {
            top: headerId.bottom
            bottom: parent.bottom
            left: parent.left
            right: parent.right
        }

        visible: false

        defaultVoltage: settings.modulePowerValue()
        onExitManualMode: {
            moduleSwitchScreenId.visible = false
            moduleScreenId.visible = false
            contentArea.visible = true
            Backend ? Backend.settingsEnabled = true : ""
            headerId.isSettingsButtonClicked = false
        }
        onModuleBackButtonClicked: {
            moduleSwitchScreenId.visible = true
            moduleScreenId.visible = false
        }
    }

    ManualChargingScreen{
        id: manualScreenId

        width: (1920 - 42) * DefaultTheme.horizontalScale
        height: 918 * DefaultTheme.verticalScale * (DefaultTheme.is_16x10_display ? (10/8.9) : 1)
        visible: false

        anchors {
            top: headerId.bottom
            left: parent.left
            margins: DefaultTheme.screenSideMargin
        }
        onExitManualMode: {
            Backend.switchToAutoMode()
            manualScreenId.visible = false
            contentArea.visible = true
            Backend ? Backend.settingsEnabled = true : ""
            headerId.isSettingsButtonClicked = false
        }
    }

    PopupScreen{
        id: passwordPopupId

        enableRadius: false
        anchors.centerIn: parent
        width: root.width
        height: root.height
        padding: 0
        contentItem: PasswordScreen{

            onPasswordApproved: {
                contentArea.visible = false
                moduleSwitchScreenId.visible = true
                passwordPopupId.visible = false
                Backend ? Backend.settingsEnabled = false : ""
            }
            onCloseButtonClicked: {
                passwordPopupId.visible = false
                headerId.isSettingsButtonClicked = false
            }
        }
    }

    // Loader{
    //     id: errorPopupLoader
    //     anchors.centerIn: parent
    //     width: 916 * DefaultTheme.displayDensity
    //     height: 585.22 * DefaultTheme.displayDensity
    // }

    // Component{
    //     id: errorPopupId

    //     PopupScreen{
    //         visible: true
    //         enableRadius: true
    //         setRadius: 38.17 * DefaultTheme.displayDensity
    //         anchors.centerIn: parent
    //         width: 916 * DefaultTheme.displayDensity
    //         height: 585.22 * DefaultTheme.displayDensity
    //         padding: 0

    //         property string errorMessage: errorOrFailureMessage
    //         property string errorId: errorCode && failureCode ? errorCode + "\n" + failureCode : errorCode ? errorCode : failureCode ? failureCode : ""
    //         property bool activeDismissButton: false

    //         contentItem: ErrorPopupScreen{
    //             dismissButtonEnabled: activeDismissButton
    //             errorMessageText: errorMessage
    //             errorMessageId: errorId

    //             onClickedDismissButton: {
    //                 console.log("dismiss button clicked")
    //             }
    //             onClickedRetryButton: {
    //                 console.log("retry button clicked")
    //             }
    //         }
    //     }
    // }

    PopupScreen{
        id: errorPopup
        visible: Backend.errorStackLength > 0

        onVisibleChanged: {
            console.log("PopupScreen visible: ",visible)
        }

        enableRadius: true
        setRadius: 38.17 * DefaultTheme.displayDensity
        anchors.centerIn: parent
        width: 916 * DefaultTheme.displayDensity
        height: 585.22 * DefaultTheme.displayDensity
        padding: 0

        property string errorMessage: errorOrFailureMessage
        property string errorId: errorCode && failureCode ? errorCode + "\n" + failureCode : errorCode ? errorCode : failureCode ? failureCode : ""
        property bool activeDismissButton: false

        contentItem: ErrorPopupScreen{
            dismissButtonEnabled: errorPopup.activeDismissButton
            errorMessageText: errorPopup.errorMessage
            errorMessageId: errorPopup.errorId

            onClickedDismissButton: {
                console.log("dismiss button clicked")
            }
            onClickedRetryButton: {
                console.log("retry button clicked")
            }
        }
    }

    Connections{
        target: Backend

        function onErrorChanged(errorInfo){
            if(errorInfo){
                console.log("Message: "+ errorInfo.errorMessage)
                errorPopup.errorMessage = errorInfo.errorMessage
                errorPopup.activeDismissButton = errorInfo.dismissButtonEnabled
            } else{
                console.log("error info is nullptr")
            }
        }


    }
    Component.onCompleted: {
        console.log("In MainWindow.qml onCompleted")
    }

    Component.onDestruction: {
        console.log("In MainWindow.qml onDestruction")
    }
}
