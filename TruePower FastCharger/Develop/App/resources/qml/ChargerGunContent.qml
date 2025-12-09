/***************************************************************************/
/*! \file       ChargingGunContent.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import Components 1.0
import Enums 1.0
import Themes 1.0

Item {
    id: chargerGunContentId

    property var gunInfo
    property int currentCpState: gunInfo ? gunInfo.currentCpState : Enums.State_A
    property int chargerGunOperative: gunInfo ? gunInfo.isChargerOperative : false
    property bool showScanQRScreen: false
    property string gunName: gunInfo ? gunInfo.gunName : ""
    property string screenNameText: ""
    property bool isAuthorized: gunInfo.isAuthorized
    property int previousCpState: Enums.State_A

    signal gunPageInactive()
    signal gunPageActive()

    signal errorOrComponentFailureOccured1(bool occured);

    property real clickX: 0
    property real clickY: 0
    property bool showBox: false

    Connections {
        target: gunInfo

        function onErrorOrFailureOccured() {
            console.log(" onErrorOrFailureOccured ")
            errorOrComponentFailureOccured1(true)
        }
        function onIsChargerOperativeChanged() {
            console.log("In onIsChargerOperativeChanged: ",chargerGunOperative)
            if( ! chargerGunOperative){
                errorOrComponentFailureOccured1(true)
            }else{
                errorOrComponentFailureOccured1(false)
            }
        }
    }

    Timer {
        id: timerId
        interval: 5000; repeat: false
        running: false
        onTriggered: {
            if(scanGunId.visible === true){
                scanGunId.visible = false
                gunId.visible = true
                gunPageActive()
            }
        }
    }

    Gun {
        id: gunId

        anchors.fill: parent
        name: gunName

        onClicked: {
            gunId.visible = false
            scanGunId.visible = true
            // chargeInfoId.visible = true
            // summaryId.visible = true
            timerId.start()
            gunPageInactive()
        }
        onVisibleChanged: {
            if(visible){
                gunPageActive()
            }else{
                gunPageInactive()
            }
        }
    }

    Summary {
        id:summaryId
        anchors.fill: parent
        visible: false

        gunInformation: gunInfo
        screenName: gunName

        onChargingDurationChanged: {
            console.log("onChargingDurationChanged: ",chargingDuration)
        }
    }

    ScanInstruction {
        id: scanGunId

        anchors.fill: parent
        screenName: gunName
        visible: false
        qrCodeUrl: gunInfo.qrCodeUrl
        sessionState:gunInfo ? gunInfo.chargingStateDisplayText : "Pending"
    }

    ChargingInfo {
        id: chargeInfoId

        anchors.fill: parent
        chargerGunInfo: gunInfo
        screenName: gunName
        visible: false

        onVisibleChanged: {
            if(visible){
                console.log("Settings enabled to false")
                Backend ? Backend.settingsEnabled = false : ""
                gunPageInactive()
            }else{
                console.log("Settings enabled to true")
                Backend ? Backend.settingsEnabled = true : ""
            }
        }

        onStopButtoClicked: {
            gunInfo.stopButtonClicked()
        }
    }

    onIsAuthorizedChanged: {
        if(isAuthorized){
            chargerGunContentId.state = "Charging"
        }
    }

    // State management
    onCurrentCpStateChanged: {
        console.log("Previous State: " + previousCpState + ", Current State: " + currentCpState);

        // Determine the state transition
        if (previousCpState === Enums.State_A && currentCpState === Enums.State_B) {
            chargerGunContentId.state = "Available";
            console.log("Transitioning to Available");
        }
        else if (previousCpState === Enums.State_C && currentCpState === Enums.State_B) {

            chargerGunContentId.state = "Finished";
            console.log("Transitioning to Finished");
        }
        else if(previousCpState === Enums.State_F && (currentCpState === Enums.State_A || currentCpState === Enums.State_B)){ //Add
            console.log("Closeing all error popups.......")
            errorOrComponentFailureOccured1(false)
        }
        else if(currentCpState === Enums.State_C){
            console.log("cp state is c")
        }
        else {
            chargerGunContentId.state = "StandBy";
            console.log("Transitioning to StandBy");
        }

        // Log the state change
        console.log("State changed to: " + chargerGunContentId.state);

        // Update previous state after setting the new state
        previousCpState = currentCpState;
    }


    states: [
        State {
            name: "StandBy"
            when: chargerGunContentId.state === "StandBy"
            PropertyChanges { target: gunId; visible: true }
            PropertyChanges { target: scanGunId; visible: false }
            PropertyChanges { target: chargeInfoId; visible: false }
            PropertyChanges { target: summaryId; visible: false }
        },

        State {
            name: "Available"
            when: chargerGunContentId.state === "Available"
            PropertyChanges { target: gunId; visible: false }
            PropertyChanges { target: scanGunId; visible: true }
            PropertyChanges { target: chargeInfoId; visible: false }
            PropertyChanges { target: summaryId; visible: false }
        },

        State {
            name: "Charging"
            when: chargerGunContentId.state ==="Charging"

            PropertyChanges { target: gunId; visible: false }
            PropertyChanges { target: scanGunId; visible: false }
            PropertyChanges { target: chargeInfoId; visible: true }
            PropertyChanges { target: summaryId; visible: false }
        },

        State {
            name: "Finished"
            when: chargerGunContentId.state === "Finished"
            PropertyChanges { target: summaryId; visible: true }
            PropertyChanges { target: gunId; visible: false }
            PropertyChanges { target: scanGunId; visible: false }
            PropertyChanges { target: chargeInfoId; visible: false }
        }
    ]

    Component.onCompleted: {
        console.log("In ChargerGunContent.qml onCompleted")
    }

    Component.onDestruction: {
        console.log("In ChargerGunContent.qml onDestruction")
    }
}
