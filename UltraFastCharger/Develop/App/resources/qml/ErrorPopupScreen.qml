/***************************************************************************/
/*! \file       ErrorPopupScreen.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15
import Themes 1.0
import Components 1.0
import QtQuick.Layouts 1.3

Rectangle{
    id: errorScreenId

    anchors.fill: parent
    width: 916 * DefaultTheme.displayDensity
    height: 585.22 * DefaultTheme.verticalScale
    color: DefaultTheme.popupBackgroundColor
    radius: 38.17 * DefaultTheme.displayDensity

    property var errorButtonText: ["DISMISS", "RETRY"]
    property bool dismissButtonEnabled: false
    property int numberOfButton: dismissButtonEnabled ? 2 : 1
    property string errorMessageText: ""
    property string errorMessageId: ""

    signal clickedDismissButton()
    signal clickedRetryButton()

    Image{
        id: imgId

        width: sourceSize.width
        height: sourceSize.height
        source: DefaultTheme.errorIcon

        anchors{
            horizontalCenter: parent.horizontalCenter
            top: parent.top
            topMargin: 51.21 * DefaultTheme.verticalUpScale
        }
    }

    Text{
        width: 640 * DefaultTheme.displayDensity
        height: 70 * DefaultTheme.verticalScale
        text: errorMessageText+'\n'+errorMessageId
        horizontalAlignment: Text.AlignHCenter
        verticalAlignment: Text.AlignVCenter
        font.family: DefaultTheme.fontFamily
        font.weight: DefaultTheme.mediumTextWeight
        font.pixelSize: 31.81 * DefaultTheme.displayDensity
        color: DefaultTheme.commonTextColor
        lineHeight: 1.2 * DefaultTheme.displayDensity

        anchors{
            horizontalCenter: parent.horizontalCenter
            top: imgId.bottom
            topMargin: 36 * DefaultTheme.verticalUpScale //72.13 to 36
        }
    }

    RowLayout{

        anchors{
            bottom: parent.bottom
        }

        width: 916 * DefaultTheme.displayDensity
        height: 125.95 * DefaultTheme.verticalScale
        Repeater{
            id: repeaterId
            model: numberOfButton
            TouchButton{
                id:submitButtonId

                Rectangle{
                    id: topMaskRectangleId

                    z: -1
                    anchors.top: parent.top
                    width: parent.width
                    height: parent.radius*DefaultTheme.verticalScale
                    color: DefaultTheme.popupButtonColor
                }

                Rectangle{
                    id: rightMaskRectangleId

                    z: -1
                    visible: numberOfButton === 2 ? (index === 0? true : false) : false
                    anchors.right: parent.right
                    width: parent.radius*DefaultTheme.displayDensity
                    height: parent.height
                    color: DefaultTheme.popupButtonColor
                }

                Rectangle{
                    id: leftMaskRectangleId

                    z: -1
                    visible: numberOfButton === 2 ? (index === 1 ? true : false) : false
                    anchors.left: parent.left
                    width: parent.radius*DefaultTheme.displayDensity
                    height: parent.height
                    color: DefaultTheme.popupButtonColor
                }

                Layout.fillWidth: true
                Layout.fillHeight: true
                radius: errorScreenId.radius
                color : DefaultTheme.popupButtonColor
                buttonTextColor: DefaultTheme.buttonTextColor
                buttonTextSize: 35.62*DefaultTheme.displayDensity
                buttonText: qsTr(errorButtonText[numberOfButton === 2 ? index : 1])
                fontWeight: DefaultTheme.demiTextWeight
                Layout.alignment: Qt.AlignBottom
                onButtonClick: {
                    numberOfButton === 2 ? (index === 0 ? clickedDismissButton() : clickedRetryButton()) : clickedRetryButton()
                }
            }
        }
    }
}
