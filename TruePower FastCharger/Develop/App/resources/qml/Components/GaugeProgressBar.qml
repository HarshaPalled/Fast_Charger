/***************************************************************************/
/*! \file       GaugeProgressBar.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import QtQml 2.2
import Themes 1.0

Item {
    id: root
    width: 545 * DefaultTheme.displayDensity
    height: 432 * DefaultTheme.displayDensity
    property double progressValue: 0
    property string colorCircle: "#DE31C4"
    property string colorOuterArc: "#dae7ed"
    property real arcRadius: 100
    property real arcEnd: progressValue * (240.0/200)
    property real lineWidth: 10          // width of the line
    property real gaugeRadius: 100       // The size of the circle in pixel
    property real arcBegin: -120         // start arc angle in degree
    property real arcOffset: 0           // rotation

    onArcEndChanged: canvas.requestPaint()
    property url innerImg: ""
    property url outerImg: ""
    property int animationDuration: 20

    Behavior on arcEnd {
        id: animationArcEnd
        enabled: true
        NumberAnimation {
            duration: root.animationDuration
            easing.type: Easing.InOutCubic
        }
    }

    onColorCircleChanged: {
        canvas.requestPaint()
    }

    Item{
        id: _readingImg

        width: parent.width
        height: parent.height
        anchors.centerIn: parent
        Image{
            height: sourceSize.height * DefaultTheme.displayDensity
            width: sourceSize.width * DefaultTheme.displayDensity
            anchors.top: parent.top
            source: outerImg
        }
    }

    GaugeValue {
        id: _gaugeValueId

        anchors.top: canvas.top
        anchors.topMargin: 61.64*DefaultTheme.displayDensity
        anchors.left: canvas.left
        anchors.leftMargin: 61.64*DefaultTheme.displayDensity

        height: 307 * DefaultTheme.displayDensity
        width: 307 * DefaultTheme.displayDensity
        mainTextSize: 23.5 * DefaultTheme.displayDensity
        chargeValueTextSize: 67.5 * DefaultTheme.displayDensity
        unitTextSize: 26.4 * DefaultTheme.displayDensity
        chargeValue: root.progressValue
        imgSource: innerImg
    }

    Canvas {
        id: canvas

        width: 432 * DefaultTheme.displayDensity
        height: 432 * DefaultTheme.displayDensity

        anchors.top: parent.top
        anchors.topMargin: 57 * DefaultTheme.displayDensity
        anchors.left: parent.left
        anchors.leftMargin: 57 * DefaultTheme.displayDensity
        rotation: -90 + parent.arcOffset
        onPaint: {
            var ctx = getContext("2d")
            var x = (width/2)
            var y = (height/2)
            var start = Math.PI * (arcBegin / 180)
            var end = Math.PI * ((arcEnd + arcBegin)/ 180)
            var endConst = Math.PI * (-arcBegin/180) // maximum end angle
            ctx.reset()

            //Progress Bar
            ctx.beginPath();
            ctx.arc(x, y, arcRadius, start, end<=endConst?end:endConst , false)
            ctx.lineWidth = root.lineWidth
            ctx.strokeStyle = root.colorCircle
            ctx.stroke()
        }
    }
}
