/***************************************************************************/
/*! \file       GaugeValue.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web:  https: //www.pthinks.com
 * \remark    Email:  info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15
import QtQuick.Controls 2.5
import QtQuick.Layouts 1.3
import Themes 1.0

    Item{
    id: innerCircle

    width: 100
    height: 100
    property string mainText: qsTr("POWER")
    property string unitText: qsTr("kW")
    property string mainTextColor: DefaultTheme.gaugeValueHeaderColor
    property real mainTextSize: 10
    property url imgSource: ""
    property url powerImgSource: DefaultTheme.powerLogoImg
    property double chargeValue: 0
    property int maxCharge: 200
    property real chargeValueTextSize: 20
    property color chargeValueTextColor: DefaultTheme.commonTextColor
    property color unitTextColor: DefaultTheme.commonTextColor
    property real unitTextSize: 10

    Image{
        id: _outerImageId

        source: imgSource
        width: sourceSize.width*DefaultTheme.displayDensity
        height: sourceSize.height*DefaultTheme.displayDensity
    }

    Item{
        id: _top

        width: 119 * DefaultTheme.horizontalScale
        height: 23.48 * DefaultTheme.verticalScale
        anchors.top: parent.top
        anchors.topMargin: 82*DefaultTheme.displayDensity
        anchors.horizontalCenter: parent.horizontalCenter
        Image{
            id: _powerImgLogo

            anchors.left: parent.left
            height: sourceSize.height*DefaultTheme.displayDensity
            width: sourceSize.width*DefaultTheme.displayDensity
            anchors.verticalCenter: parent.verticalCenter
            source: powerImgSource
        }

        Text {
            id: _mainText

            anchors.verticalCenter: parent.verticalCenter
            anchors.leftMargin: 5 * DefaultTheme.displayDensity
            anchors.left: _powerImgLogo.right
            anchors.right: parent.right
            font.pixelSize: mainTextSize
            horizontalAlignment: Text.AlignHCenter
            verticalAlignment: Text.AlignVCenter
            text: mainText
            color: mainTextColor
            font.bold: true
        }
    }

    Text {
        id: _middle

        height: 47 * DefaultTheme.verticalScale
        width: 185 * DefaultTheme.displayDensity
        horizontalAlignment: Text.AlignHCenter
        verticalAlignment: Text.AlignVCenter
        anchors.top: _top.bottom
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.topMargin: 35.22 * DefaultTheme.displayDensity
        text: chargeValue.toFixed(2)
        font.family: DefaultTheme.fontFamily
        font.pixelSize: chargeValueTextSize
        font.weight: DefaultTheme.boldTextWeight
        color: chargeValueTextColor
        focus: true
    }

    Text{
        id: _bottom

        height: 18 * DefaultTheme.displayDensity
        width: 46 * DefaultTheme.horizontalScale
        horizontalAlignment: Text.AlignHCenter
        verticalAlignment: Text.AlignVCenter
        anchors.top: _middle.bottom
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.topMargin: 28.36 * DefaultTheme.displayDensity
        text: unitText
        font.weight: DefaultTheme.mediumTextWeight
        font.family: DefaultTheme.fontFamily
        color: unitTextColor
        font.pixelSize: unitTextSize
    }
}
