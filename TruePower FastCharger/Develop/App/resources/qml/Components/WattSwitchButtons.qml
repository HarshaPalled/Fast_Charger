/***************************************************************************/
/*! \file       WattSwitchButtons.qml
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
import Themes 1.0

Column {

    property var watt: ["60kW","90kW","120kW","160kW","180kW","240kW"] //Add 90kw and 160kw
    property var fontWeight
    property var clickedButtonFontWeight
    property int defaultSelect
    property int currentPosition: 0
    property real buttonBorderWidth
    property real fontSize
    property real buttonWidth: 100
    property real buttonHeight: 100
    property real buttonRadius: 10
    property string fontFamily
    property color buttonTextColor
    property color clickedButtonTextColor
    property color clickedButtonBackgroundColor
    property color buttonBackgroundColor
    property color clickedButtonBackgroudColor
    property color buttonBorderColor

    onClickedButtonTextColorChanged: changeColor()

    signal buttonClicked(var watt)

    property alias buttonRepeater: buttonRepeaterId

    Repeater{
        id:buttonRepeaterId

        model: watt.length
        Rectangle{
            id:buttonId

            width: buttonWidth
            height: buttonHeight
            color: buttonBackgroundColor
            border.color: buttonBorderColor
            border.width: buttonBorderWidth
            radius: buttonRadius

            property alias buttonText: textId
            Text{
                id:textId

                anchors.fill: parent
                text: watt[index]
                color: buttonTextColor
                font.family: fontFamily
                font.weight: fontWeight
                font.pixelSize: fontSize
                horizontalAlignment: Text.AlignHCenter
                verticalAlignment: Text.AlignVCenter
            }
            MouseArea{
                id:mouseAreaId

                anchors.fill: parent
                onClicked:{
                    unSelect(currentPosition)
                    currentPosition = index
                    color = clickedButtonBackgroudColor
                    buttonText.font.weight = clickedButtonFontWeight
                    buttonText.color = clickedButtonTextColor
                    buttonClicked(textId.text)
                }
            }
        }
    }

    Component.onCompleted:{
        buttonRepeaterId.itemAt(defaultSelect).color = clickedButtonBackgroudColor
        buttonRepeaterId.itemAt(defaultSelect).buttonText.font.weight= clickedButtonFontWeight
        buttonRepeaterId.itemAt(defaultSelect).buttonText.color = clickedButtonTextColor
    }

    function unSelect(position){
        if(buttonRepeaterId.itemAt(position)){
            buttonRepeaterId.itemAt(position).color = buttonBackgroundColor
            buttonRepeaterId.itemAt(position).buttonText.font.weight= fontWeight
            buttonRepeaterId.itemAt(position).buttonText.color = buttonTextColor
        }
    }

    function changeColor(){
        var iter = 3
        while(iter >= 0){
            if(buttonRepeaterId.itemAt(iter)){
                buttonRepeaterId.itemAt(iter).color = buttonBackgroundColor
                buttonRepeaterId.itemAt(iter).buttonText.color = buttonTextColor
            }
            --iter
        }
        if(buttonRepeaterId.itemAt(currentPosition)){
            buttonRepeaterId.itemAt(currentPosition).color = clickedButtonBackgroudColor
            buttonRepeaterId.itemAt(currentPosition).buttonText.color = clickedButtonTextColor
        }
    }
}
