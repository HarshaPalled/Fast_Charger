import QtQuick 2.0
import QtQuick.Controls 2.5
import QtQuick.Layouts 1.3
import Components 1.0
import Themes 1.0
Rectangle{
    id : summaryPageId

    property var gunInformation
    property string screenName: ""
    // property string chargingDuration: gunInformation ? Math.floor(gunInformation.timeInChargingState/3600) +" Hours " +Math.floor((gunInformation.timeInChargingState % 3600)/60)+" Minutes": ""
    property double totalEnergyConsumed: gunInformation ? gunInformation.energy  : 0
    property int transactionId: gunInformation ? gunInformation.transactionId : 0
    property int socStartValue: gunInformation ? gunInformation.startSocInPercentage : 0
    property int socEndValue: gunInformation ? gunInformation.endSocInPercentage : 0
    property string sessionState: gunInformation ? gunInformation.chargingStateDisplayText : "Finished"
    property string chargingDuration: gunInformation? Math.floor(gunInformation.chargingDuration / 3600) + " Hours " +  Math.floor((gunInformation.chargingDuration % 3600) / 60) + " Minutes": ""

    onTransactionIdChanged: {
        console.log("TransactionIdChanged : ",transactionId)
        _transactionIdText.text = transactionId

    }

    radius:15 * DefaultTheme.displayDensity
    color: DefaultTheme.screenBackgroundColor

    Item{
        id:_screenText

        anchors {
            left: parent.left
            top: parent.top
        }

        width: parent.width
        height: 65 * DefaultTheme.displayDensity
        ScreenName{
            id: screenNameId

            height: 65 * DefaultTheme.displayDensity
            width: 65 * DefaultTheme.displayDensity
            radius: height/2
            displayName: screenName
            fontSize: 24*DefaultTheme.displayDensity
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
            displayName: sessionState
            fontSize: 24*DefaultTheme.displayDensity
            textColor: DefaultTheme.screenNameTextColor
            anchors {
                right: parent.right
                top: parent.top
                margins: DefaultTheme.screenSideMargin
            }
        }

        ColumnLayout{
            id: firstRow
            anchors.top: screenNameId.bottom
            anchors.horizontalCenter: parent.horizontalCenter
            anchors.topMargin: 40 * DefaultTheme.verticalUpScale

            Text {
                id: summaryText
                text: qsTr("Your Charging Summary")
                font.bold: true
                font.family: DefaultTheme.fontFamily
                font.pixelSize: 25 * DefaultTheme.displayDensity
                Layout.alignment: Qt.AlignHCenter
                color: DefaultTheme.chargingHeaderTextColor
            }

            Rectangle {
                Layout.topMargin: 40 * DefaultTheme.displayDensity
                Layout.preferredWidth: 800 * DefaultTheme.displayDensity
                Layout.preferredHeight: 120 * DefaultTheme.displayDensity
                border.color: DefaultTheme.summerPageBackgroungColor
                border.width: 2 * DefaultTheme.displayDensity
                radius: 10 * DefaultTheme.displayDensity
                color: DefaultTheme.moduleInputFieldColor

                ColumnLayout {
                    anchors.centerIn: parent
                    spacing: 20 * DefaultTheme.displayDensity

                    Text {
                        text: qsTr("Transaction Id")
                        font.pixelSize: 25 * DefaultTheme.displayDensity
                        color: DefaultTheme.chargingHeaderTextColor
                        Layout.alignment: Qt.AlignHCenter
                        font.family: DefaultTheme.fontFamily
                        font.bold: true
                    }

                    Text {
                        id:_transactionIdText
                        text: transactionId
                        font.pixelSize: 25 * DefaultTheme.displayDensity
                        color: DefaultTheme.commonTextColor
                        font.bold: true
                        Layout.alignment: Qt.AlignHCenter
                        font.family: DefaultTheme.fontFamily
                    }
                }
            }
        }

        ColumnLayout{
            id:middleRow
            anchors.top: firstRow.bottom
            anchors.topMargin: 60 * DefaultTheme.displayDensity
            anchors.horizontalCenter: parent.horizontalCenter
            spacing: 20 * DefaultTheme.displayDensity

            RowLayout{
                spacing: 110 * DefaultTheme.displayDensity

                Rectangle{
                    Layout.leftMargin: 0 * DefaultTheme.displayDensity
                    Layout.preferredWidth: 345 * DefaultTheme.displayDensity
                    Layout.preferredHeight: 110 * DefaultTheme.displayDensity
                    color: DefaultTheme.moduleInputFieldColor
                    border.color: DefaultTheme.moduleInputFieldUnderlineColor
                    border.width: 2 * DefaultTheme.displayDensity
                    radius: 10 * DefaultTheme.displayDensity

                    ColumnLayout {
                        anchors.centerIn: parent
                        spacing: 5

                        Text {
                            text: qsTr("Total Energy Consumed")
                            font.pixelSize: 20 * DefaultTheme.displayDensity
                            color: DefaultTheme.chargingHeaderTextColor
                            font.bold: true
                            Layout.alignment: Qt.AlignHCenter
                            font.family: DefaultTheme.fontFamily
                        }
                        Text {
                            text: totalEnergyConsumed.toFixed(2) + " kWh"
                            font.pixelSize: 25 * DefaultTheme.displayDensity
                            color: DefaultTheme.inputBackgroundTextColor
                            Layout.alignment: Qt.AlignHCenter
                            font.family: DefaultTheme.fontFamily
                            font.bold: true
                        }
                    }
                }

                Rectangle{
                    Layout.preferredWidth: 345 * DefaultTheme.displayDensity
                    Layout.preferredHeight: 110 * DefaultTheme.displayDensity
                    color: DefaultTheme.moduleInputFieldColor
                    border.color: DefaultTheme.moduleInputFieldUnderlineColor
                    border.width: 2 * DefaultTheme.displayDensity
                    radius: 10 * DefaultTheme.displayDensity

                    ColumnLayout {
                        anchors.centerIn: parent
                        spacing: 5

                        Text {
                            text: qsTr("Charging Duration")
                            font.pixelSize: 20 * DefaultTheme.displayDensity
                            color: DefaultTheme.chargingHeaderTextColor
                            Layout.alignment: Qt.AlignVCenter
                            font.family: DefaultTheme.fontFamily
                            font.bold: true
                        }
                        Text {
                            text: chargingDuration
                            font.pixelSize: 25 * DefaultTheme.displayDensity
                            color: DefaultTheme.commonTextColor
                            Layout.alignment: Qt.AlignHCenter
                            font.family: DefaultTheme.fontFamily
                            font.bold: true
                        }
                    }
                }
            }

            RowLayout{
                spacing: 110 * DefaultTheme.displayDensity

                Rectangle{
                    Layout.leftMargin: 0 * DefaultTheme.displayDensity
                    Layout.preferredWidth: 345 * DefaultTheme.displayDensity
                    Layout.preferredHeight: 110 * DefaultTheme.displayDensity
                    color: DefaultTheme.moduleInputFieldColor
                    border.color: DefaultTheme.moduleInputFieldUnderlineColor
                    border.width: 2 * DefaultTheme.displayDensity
                    radius: 10 * DefaultTheme.displayDensity

                    ColumnLayout {
                        anchors.centerIn: parent
                        spacing: 5 * DefaultTheme.displayDensity

                        Text {
                            text: qsTr("Soc Start Value")
                            font.pixelSize: 20 * DefaultTheme.displayDensity
                            color: DefaultTheme.chargingHeaderTextColor
                            Layout.alignment: Qt.AlignHCenter
                            font.family: DefaultTheme.fontFamily
                            font.bold: true
                        }
                        Text {
                            text: socStartValue + "%"
                            font.pixelSize: 25 * DefaultTheme.displayDensity
                            color: DefaultTheme.commonTextColor
                            font.bold: true
                            Layout.alignment: Qt.AlignHCenter
                            font.family: DefaultTheme.fontFamily
                        }
                    }
                }

                Rectangle{
                    Layout.preferredWidth: 345 * DefaultTheme.displayDensity
                    Layout.preferredHeight: 110 * DefaultTheme.displayDensity
                    color: DefaultTheme.moduleInputFieldColor
                    border.color: DefaultTheme.moduleInputFieldUnderlineColor
                    border.width: 2 * DefaultTheme.displayDensity
                    radius: 10 * DefaultTheme.displayDensity

                    ColumnLayout {
                        anchors.centerIn: parent
                        spacing: 5 * DefaultTheme.displayDensity

                        Text {
                            text: qsTr("Soc End Value")
                            font.pixelSize: 20 * DefaultTheme.displayDensity
                            color: DefaultTheme.chargingHeaderTextColor
                            Layout.alignment: Qt.AlignHCenter
                            font.family: DefaultTheme.fontFamily
                            font.bold: true
                        }
                        Text {
                            text: socEndValue + "%"
                            font.pixelSize: 25 * DefaultTheme.displayDensity
                            color: DefaultTheme.commonTextColor
                            Layout.alignment: Qt.AlignHCenter
                            font.family: DefaultTheme.fontFamily
                            font.bold: true
                        }
                    }
                }
            }
        }

        Rectangle {
            width: 800 * DefaultTheme.displayDensity
            height: 80 * DefaultTheme.displayDensity
            color: DefaultTheme.moduleInputFieldColor
            border.color: DefaultTheme.moduleInputFieldUnderlineColor
            border.width: 2 * DefaultTheme.displayDensity
            radius: 10 * DefaultTheme.displayDensity
            anchors.horizontalCenter: parent.horizontalCenter
            anchors.top: middleRow.bottom
            anchors.topMargin: 60 * DefaultTheme.displayDensity

            Text {
                id: _removeChargerText
                text: qsTr("Please unplug your gun")
                font.pixelSize: 25 * DefaultTheme.displayDensity
                color: DefaultTheme.chargingHeaderTextColor
                Layout.alignment: Qt.AlignHCenter
                anchors.centerIn: parent
                font.family: DefaultTheme.fontFamily
                font.bold: true

            }
        }
    }

    Component.onCompleted: {
        console.log("In Summary.qml onCompleted Date: 05 September 2025")
    }

    Component.onDestruction: {
        console.log("In Summary.qml onDestruction Date: 05 September 2025")
    }
}
