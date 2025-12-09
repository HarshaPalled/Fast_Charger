/***************************************************************************/
/*! \file       ContentArea.qml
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
import QtQml.Models 2.15

import Themes 1.0

GridLayout{
    id:_grid

    columns: 2
    columnSpacing: DefaultTheme.screenSideMargin

    property var chargerGunsList: Backend.chargerGunInfoViewModel.chargerGunsList
    property string chargerErrorMessage: "Error"

    property string chargerErrorCode: ""
    property string chargerFailureCode: ""

    signal enableSettings()
    signal disableSettings()
    signal errorOrComponentFailureOccured(bool occured)

    Repeater {
        id: repeaterId
        model: chargerGunsList

        ChargerGunContent {
            id: chargerGunContentId
            gunInfo: chargerGunsList ? chargerGunsList[index] : ""
            Layout.fillHeight: true
            Layout.fillWidth: true

            property string evErrorCode: gunInfo ? gunInfo.evErrorCode : ""
            property string evChargerFailureCode: gunInfo ? gunInfo.componentFailedMessage : ""

            onEvErrorCodeChanged: {
                chargerErrorCode = evErrorCode
            }

            onEvChargerFailureCodeChanged: {
                chargerFailureCode = evChargerFailureCode
            }

            property bool isGunPageActive: true

            onGunPageActive: {
                isGunPageActive = true
                settingState()
            }

            onGunPageInactive: {
                isGunPageActive = false
                settingState()
            }
            onErrorOrComponentFailureOccured1: {
                errorOrComponentFailureOccured(occured)
            }
            Component.onCompleted: {
                console.log("pkh: "+chargerGunsList[index].power)
            }
        }
    }

    function settingState(){
        if(repeaterId.itemAt(0).isGunPageActive && repeaterId.itemAt(1).isGunPageActive){
            enableSettings()
        }else{
            disableSettings()
        }
    }

    Component.onCompleted: {
        console.log("In ContentArea.qml onCompleted")
    }

    Component.onDestruction: {
        console.log("In ContentArea.qml onDestruction")
    }
}
