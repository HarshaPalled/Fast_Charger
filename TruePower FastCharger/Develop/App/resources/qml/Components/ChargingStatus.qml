/***************************************************************************/
/*! \file       ChargingStatus.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web:  https: //www.pthinks.com
 * \remark    Email:  info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import Themes 1.0

Item{

    width: 100
    height: 100

    property string currencyType: qsTr("INR")
    property double cost: 0
    property int batteryPercentage: 0
    property string chargingTextColor: DefaultTheme.commonTextColor
    property string costTextColor: DefaultTheme.commonTextColor
    property real costTextLength: cost.toFixed(2).toString().length
    property double gunTemp: 0

    Text{
        id: txtId

        width: 284 * DefaultTheme.horizontalScale
        height: 34 * DefaultTheme.verticalScale
        anchors.left: parent.left
        anchors.verticalCenter: parent.verticalCenter
        font.pixelSize: DefaultTheme.chargingStatusTextSize
        text: qsTr("Battery Charging: "+batteryPercentage+"%")
        font.family: DefaultTheme.fontFamily
        color: chargingTextColor
        font.weight:  DefaultTheme.boldTextWeight
    }

    Text {
        id: _GunTemp
        // width: 284 * DefaultTheme.horizontalScale
        // height: 34 * DefaultTheme.verticalScale
        anchors.right: parent.right
        anchors.verticalCenter: parent.verticalCenter
        font.pixelSize: DefaultTheme.chargingStatusTextSize
        font.family: DefaultTheme.fontFamily
        color: chargingTextColor
        font.weight:  DefaultTheme.boldTextWeight
        text: "Gun Temp: "+ gunTemp.toFixed(2)
        // font.pixelSize: 25 * DefaultTheme.displayDensity
        // color: DefaultTheme.commonTextColor
        // font.family: DefaultTheme.fontFamily
        font.bold: true

        onTextChanged: {
            // console.log("Gun Temp inside textbox textchanged:"+gunTemp)
        }

        Component.onCompleted: {
            // console.log("Gun Temp inside textbox:"+gunTemp)
        }
    }

    // Rectangle{
    //     anchors.right: parent.right
    //     width: 116*DefaultTheme.horizontalScale+(costTextLength*15)  //Here previously showing charching cost removed
    //     height: 60*DefaultTheme.verticalScale
    //     radius: 60*DefaultTheme.displayDensity
    //     color: DefaultTheme.rupeeBackgroundColor
    //     Text{
    //         anchors.centerIn: parent
    //         font.pixelSize: DefaultTheme.chargingStatusTextSize
    //         text: currencyType === qsTr("INR") ? qsTr("₹")+" "+cost.toFixed(2) :  qsTr(currencyType)+" "+cost.toFixed(2)
    //         font.family: DefaultTheme.fontFamily
    //         color: costTextColor
    //         font.weight: DefaultTheme.boldTextWeight
    //     }
    // }
}
