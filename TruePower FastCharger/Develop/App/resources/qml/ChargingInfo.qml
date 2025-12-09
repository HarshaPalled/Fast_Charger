/***************************************************************************/
/*! \file       ChargingInfo.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import QtQuick.Controls 2.5
import Components 1.0
import Themes 1.0

Rectangle {
    id: _chargingInfo

    radius:15
    color: DefaultTheme.screenBackgroundColor

    property var chargerGunInfo
    property int chargePercentage: chargerGunInfo ? chargerGunInfo.socInPercentage : ""
    property double powerValueKWh: chargerGunInfo ? chargerGunInfo.power : ""
    property string screenName: chargerGunInfo ? chargerGunInfo.gunName : ""
    property string chargingSessionState: chargerGunInfo ? chargerGunInfo.chargingStateDisplayText : ""

    property string elapsedTime: {
        if (_chargingInfo.chargerGunInfo) {
            let minutes = Math.floor(_chargingInfo.chargerGunInfo.timeInChargingState / 60);
            let seconds = _chargingInfo.chargerGunInfo.timeInChargingState % 60;

            // Ensure seconds are always displayed with two digits
            var secondsString = seconds < 10 ? "0" + seconds : seconds;
            console.log("elapsedTime Time:" +minutes + ":" + secondsString)
            return minutes + ":" + secondsString ;
        }
        return "0:00";
    }
    signal stopButtoClicked()

    Item{
        id:_screenText

        anchors {
            left: parent.left
            top: parent.top
            margins: DefaultTheme.screenSideMargin
        }

        height: 65 * DefaultTheme.displayDensity
        width: 886.5 * DefaultTheme.horizontalScale
        ScreenName{
            id: screenNameId

            height: 65 * DefaultTheme.displayDensity
            width: 65 * DefaultTheme.displayDensity
            radius: height/2
            color: DefaultTheme.screenNameColor
            displayName: screenName
            fontSize: DefaultTheme.fontSizeL
            textColor: DefaultTheme.screenNameTextColor
        }

        Rectangle{
            id: stopButton
            width: 181 * DefaultTheme.displayDensity   // Add Stop button
            height: 56.5 * DefaultTheme.displayDensity
            radius: height - (11 * DefaultTheme.displayDensity)
            anchors.verticalCenter: parent.verticalCenter
            anchors.left: screenNameId.left
            anchors.leftMargin: 120 * DefaultTheme.displayDensity
            color: DefaultTheme.screenNameColor

            Text{
                id: stopButtonText
                anchors.centerIn: parent
                text: qsTr("Stop")
                color:DefaultTheme.screenNameTextColor
                font.family: DefaultTheme.fontFamily
                font.weight: DefaultTheme.boldTextWeight
                font.pixelSize: 27 * DefaultTheme.displayDensity
                horizontalAlignment: Text.AlignHCenter
                verticalAlignment: Text.AlignVCenter
            }
            MouseArea{
                id:mouseAreaId
                anchors.fill: parent
                onClicked:{
                    console.log("Stop Button clicked")
                    stopButtoClicked()
                }

                onPressed: {
                    stopButtonText.opacity = 0.4
                }

                onReleased: {
                    stopButtonText.opacity = 1
                }
            }
        }

        ScreenName{
            id: chargingSessionId

            width: 181 * DefaultTheme.displayDensity + (backgroundLength*5)
            height: 56.5 * DefaultTheme.displayDensity
            radius: height - (11 * DefaultTheme.displayDensity)
            anchors.verticalCenter: parent.verticalCenter
            anchors.right: parent.right
            fontSize: 27 * DefaultTheme.displayDensity
            displayName: chargingSessionState
        }
    }

    GaugeProgressBar {
        id:_gaugeUI

        anchors.top: _screenText.bottom
        anchors.topMargin: 14 * DefaultTheme.verticalUpScale // 4 to 14
        anchors.horizontalCenter: parent.horizontalCenter
        gaugeRadius: (430.77 / 2) * DefaultTheme.displayDensity
        colorCircle: DefaultTheme.progressBarColor
        arcRadius: gaugeRadius * (0.96)
        progressValue: powerValueKWh
        outerImg: DefaultTheme.gaugeMeterImg
        innerImg: DefaultTheme.powerDisplayImg
        lineWidth: 12 * DefaultTheme.displayDensity
    }

    ChargingData{
        id:_totalValueId

        anchors.top:_gaugeUI.bottom
        anchors.topMargin: 60*DefaultTheme.verticalUpScale
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.leftMargin: DefaultTheme.smallMargins

        width: 887 * DefaultTheme.displayDensity
        height: 65 * DefaultTheme.displayDensity
        totalCharge: chargerGunInfo ? chargerGunInfo.energy : ""
        totalTime: elapsedTime //chargerGunInfo ? chargerGunInfo.timeInChargingState : ""
        totalVoltage: chargerGunInfo ? chargerGunInfo.voltage : ""
        totalCurrent: chargerGunInfo ? chargerGunInfo.current : ""
        totalRequestedVoltage: chargerGunInfo ? chargerGunInfo.requestedVoltage : ""
        totalRequestedCurrent: chargerGunInfo ? chargerGunInfo.requestedCurrent : ""

        onVisibleChanged: {
            console.log("Charging Screen visibility changed", visible)
            chargerGunInfo ? chargerGunInfo.timeInChargingState = 0 : ""
        }
    }

    Item{
        width: 887 * DefaultTheme.horizontalScale
        height: 187 * DefaultTheme.displayDensity

        anchors.top: _totalValueId.bottom
        anchors.topMargin: 10 * DefaultTheme.verticalUpScale // 32 to 10
        anchors.horizontalCenter:  parent.horizontalCenter
        anchors.leftMargin: DefaultTheme.smallMargins

        ChargingStatus{
            id: _chargingPercentId

            anchors.top:parent.top
            anchors.topMargin: 15*DefaultTheme.verticalUpScale
            anchors.left:parent.left
            anchors.leftMargin: 45*DefaultTheme.horizontalScale

            width: 795 * DefaultTheme.horizontalScale // 769.5 to 887
            height: 53 * DefaultTheme.displayDensity
            cost: chargerGunInfo ? chargerGunInfo.cost : ""
            currencyType: chargerGunInfo ? chargerGunInfo.currencyType : ""
            batteryPercentage: chargePercentage
            gunTemp: chargerGunInfo ? chargerGunInfo.gunTemperature : 0
        }

        CustomProgressBar{

            anchors.top: _chargingPercentId.bottom
            anchors.topMargin: 20 * DefaultTheme.verticalUpScale
            anchors.left: parent.left
            anchors.leftMargin: 45 * DefaultTheme.horizontalScale
            anchors.horizontalCenter: parent.horizontalCenter

            fillBarColor: DefaultTheme.progressBarColor
            initialBarColor: DefaultTheme.progressBarInitialColor
            barWidth: 9 * DefaultTheme.horizontalScale
            barHeight: 84 * DefaultTheme.displayDensity
            numberOfBars: 59
            barRadius: 15 * DefaultTheme.displayDensity
            spacing: 4.5 * DefaultTheme.displayDensity
            progressValue: chargePercentage
            darkInitialColor: DefaultTheme.progressBarDarkInitialColor
            darkFillColor: DefaultTheme.prooressBarDarkFillColor
            lightInitialColor: DefaultTheme.progressBarLightInitialColor
            lightFillColor: DefaultTheme.progressBarLightFillColor
        }
    }
    Component.onCompleted: {
        console.log("In ChargerInfo.qml onCompleted totalCharge value:"+ totalCharge)
    }

    Component.onDestruction: {
        console.log("In ChargerInfo.qml onDestruction")
    }
}
