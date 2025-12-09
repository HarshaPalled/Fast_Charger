/***************************************************************************/
/*! \file       ChargingData.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import Themes 1.0

Item{

    property double totalCharge: 0
    property string totalTime: "0"
    property double totalVoltage: 0
    property double totalCurrent: 0
    property double totalRequestedVoltage: 0
    property double totalRequestedCurrent: 0

    property real fieldHeight: 75 * DefaultTheme.verticalScale
    property real fieldWidth: 140 * DefaultTheme.horizontalScale
    property real leftMarginValue: 10 * DefaultTheme.displayDensity
    property real textSpacing: 26 * DefaultTheme.displayDensity
    property real textHeaderHeight: 15 * DefaultTheme.verticalScale
    property real textValueHeight: 22 * DefaultTheme.displayDensity
    property string text1_Header: qsTr("kWh")
    property string text2_Header: qsTr("Time")
    property string text3_Header: qsTr("V")
    property string text4_Header: qsTr("A")
    property string text5_Header: qsTr("D(V)")
    property string text6_Header: qsTr("D(A)")


    Item{
        id:_totalChargeId

        width: fieldWidth + (33 * DefaultTheme.horizontalScale)
        height: fieldHeight
        anchors.top: parent.top
        anchors.left: parent.left
        anchors.leftMargin: leftMarginValue

        Text{
            id: txt1

            height: textHeaderHeight
            anchors.top: parent.top
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(text1_Header)
            font.pixelSize: DefaultTheme.chargingHeaderTextSize
            horizontalAlignment: Text.AlignLeft
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.chargingHeaderTextColor
            font.weight: DefaultTheme.boldTextWeight
        }

        Text{
            height: textValueHeight
            anchors.top: txt1.bottom
            anchors.topMargin: textSpacing
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(totalCharge.toFixed(2))
            font.pixelSize: DefaultTheme.chargingValueTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.commonTextColor
            font.weight: DefaultTheme.mediumTextWeight
        }

    }

    Divider{
        anchors.left: _totalChargeId.right
        height: fieldHeight
        width: 1.5 * DefaultTheme.displayDensity

    }

    Item{
        id:_totalTimeId

        width: fieldWidth
        height: fieldHeight
        anchors.left: _totalChargeId.right


        Text{
            id:txt2

            height: textHeaderHeight
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(text2_Header)
            font.pixelSize: DefaultTheme.chargingHeaderTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.chargingHeaderTextColor
            font.weight: DefaultTheme.boldTextWeight
        }
        Text{
            height: textValueHeight
            anchors.top: txt2.bottom
            anchors.topMargin: textSpacing
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(totalTime)
            font.pixelSize: DefaultTheme.chargingValueTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.commonTextColor
            font.weight: DefaultTheme.mediumTextWeight
        }
    }

    Divider{
        anchors.left: _totalTimeId.right
        height: fieldHeight
        width: 1.5 * DefaultTheme.displayDensity
    }

    Item{
        id: _totalVoltageId

        width: fieldWidth
        height: fieldHeight
        anchors.left: _totalTimeId.right

        Text{
            id:txt3

            height: textHeaderHeight
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(text3_Header)
            font.pixelSize: DefaultTheme.chargingHeaderTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.chargingHeaderTextColor
            font.weight: DefaultTheme.boldTextWeight
        }
        Text{
            height: textValueHeight
            anchors.top: txt3.bottom
            anchors.topMargin: textSpacing
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(totalVoltage.toFixed(1))
            font.pixelSize: DefaultTheme.chargingValueTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.commonTextColor
            font.weight: DefaultTheme.mediumTextWeight

        }
    }
    Divider{
        anchors.left: _totalVoltageId.right
        height: fieldHeight
        width: 1.5 * DefaultTheme.displayDensity

    }

    Item{
        id:_totalCurrentId

        width: fieldWidth
        height: fieldHeight
        anchors.left: _totalVoltageId.right

        Text{
            id: txt4

            height: textHeaderHeight
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(text4_Header)
            font.pixelSize: DefaultTheme.chargingHeaderTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.chargingHeaderTextColor
            font.weight: DefaultTheme.boldTextWeight
        }
        Text{
            height: textValueHeight
            anchors.top: txt4.bottom
            anchors.topMargin: textSpacing
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(totalCurrent.toFixed(1))
            font.pixelSize: DefaultTheme.chargingValueTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.commonTextColor
            font.weight: DefaultTheme.mediumTextWeight
        }
    }
    Divider{
        anchors.left: _totalCurrentId.right
        height: fieldHeight
        width: 1.5 * DefaultTheme.displayDensity
    }

    Item{
        id:_totalRequestedVoltagetId

        width: fieldWidth
        height: fieldHeight
        anchors.left: _totalCurrentId.right

        Text{
            id: txt5

            height: textHeaderHeight
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(text5_Header)
            font.pixelSize: DefaultTheme.chargingHeaderTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.chargingHeaderTextColor
            font.weight: DefaultTheme.boldTextWeight
        }
        Text{
            height: textValueHeight
            anchors.top: txt5.bottom
            anchors.topMargin: textSpacing
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(totalRequestedVoltage.toFixed(1))
            font.pixelSize: DefaultTheme.chargingValueTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.commonTextColor
            font.weight: DefaultTheme.mediumTextWeight
        }
    }
    Divider{
        anchors.left: _totalRequestedVoltagetId.right
        height: fieldHeight
        width: 1.5 * DefaultTheme.displayDensity
    }

    Item{
        id:_totalRequestedCurrenttId

        width: fieldWidth
        height: fieldHeight
        anchors.left: _totalRequestedVoltagetId.right

        Text{
            id: txt6

            height: textHeaderHeight
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(text6_Header)
            font.pixelSize: DefaultTheme.chargingHeaderTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.chargingHeaderTextColor
            font.weight: DefaultTheme.boldTextWeight
        }
        Text{
            height: textValueHeight
            anchors.top: txt6.bottom
            anchors.topMargin: textSpacing
            anchors.horizontalCenter: parent.horizontalCenter
            text: qsTr(totalRequestedCurrent.toFixed(1))
            font.pixelSize: DefaultTheme.chargingValueTextSize
            verticalAlignment: Text.AlignVCenter
            font.family: DefaultTheme.fontFamily
            color: DefaultTheme.commonTextColor
            font.weight: DefaultTheme.mediumTextWeight
        }
    }

    Component.onCompleted: {
        console.log("In ChargerGunContent.qml onCompleted")
    }

    Component.onDestruction: {
        console.log("In ChargerGunContent.qml onDestruction")
    }
}
