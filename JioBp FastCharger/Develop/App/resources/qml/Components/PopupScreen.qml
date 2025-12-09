/***************************************************************************/
/*! \file       PopupScreen.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.0
import QtQuick.Controls 2.15
import Components 1.0
import Themes 1.0

Popup {
    id:popUpRoot

    width: 100
    height: 100
    modal: true
    closePolicy: Popup.NoAutoClose
    dim: true

    property bool enableRadius: false
    property real setRadius

    background: Rectangle {
        anchors.fill: parent
        color: "black"
        opacity: 0.5
        radius: enableRadius ? setRadius : 0
    }
}
