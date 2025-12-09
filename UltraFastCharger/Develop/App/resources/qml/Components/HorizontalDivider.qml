/***************************************************************************/
/*! \file       HorizontalDivider.qml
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
import QtQuick.Layouts 1.15

Item{

    width:200
    height:10

    property string lineColor:"#84b2ba"
    property real lineSpace:2

    onLineColorChanged: {
        dottedLineId.requestPaint()
    }

    Canvas {
        id: dottedLineId

        width:parent.width
        height:parent.height
        onPaint: {
            var ctx = getContext("2d");
            ctx.clearRect(0, 0, width, height);
            ctx.setLineDash([5, 5]);
            ctx.strokeStyle = lineColor;
            ctx.lineWidth = lineSpace;
            ctx.beginPath();
            ctx.moveTo(0, 0);
            ctx.lineTo(width, 0);
            ctx.stroke();
        }
    }
}
