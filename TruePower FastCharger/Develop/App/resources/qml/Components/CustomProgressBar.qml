/***************************************************************************/
/*! \file       CustomProgressBar.qml
 * \brief
 *
 * \copyright   (c) 2023 PthinkS Pvt Ltd
 * \copyright   All rights reserved.
 *
 * \remark    Web: https://www.pthinks.com
 * \remark    Email: info@pthinks.com
 ***************************************************************************/

import QtQuick 2.15

Row {
    property string initialBarColor: "lightblue"
    property color fillBarColor: "blue"
    property int barWidth: 6
    property int barHeight: 60
    property real numberOfBars: 10
    property int barRadius: 5
    property real progressValue: 0
    property real currentChargeValue: 0
    property int maxChargeValue: 100
    property real dividerIndex: maxChargeValue/numberOfBars
    property int increaseValue: 0
    property int decreaseValue: 0
    property int indexValue: 0
    property color darkInitialColor
    property color lightInitialColor
    property color darkFillColor
    property color lightFillColor

    spacing:3
    onProgressValueChanged: changePower(progressValue)

    Repeater {
        id: _progressBar
        model: numberOfBars
        Rectangle {
            radius: barRadius
            width: barWidth
            height: barHeight
            color: initialBarColor
        }
    }

    onInitialBarColorChanged: {
        changeColor()
    }

    function changePower(progressValue)
    {
        if(currentChargeValue<=progressValue && progressValue<=maxChargeValue)
        {
            for ( increaseValue = currentChargeValue; increaseValue < progressValue; increaseValue++)
            {

                indexValue = ((increaseValue*numberOfBars)/maxChargeValue)
                _progressBar.itemAt(indexValue).color = fillBarColor;
            }
            currentChargeValue = increaseValue
        }
        else if(progressValue <= maxChargeValue && progressValue >= 0)
        {

            for(decreaseValue = currentChargeValue-1; decreaseValue>=0 && decreaseValue>=progressValue;--decreaseValue)
            {
                indexValue = ((decreaseValue*numberOfBars)/maxChargeValue)
                _progressBar.itemAt(indexValue).color = initialBarColor;
            }
            currentChargeValue = decreaseValue+1
        }
    }

    function changeColor()
    {
        var iter = numberOfBars - 1
        while(iter>=0)
        {
            if(_progressBar.itemAt(iter)){
                if(_progressBar.itemAt(iter).color === lightInitialColor || _progressBar.itemAt(iter).color === darkInitialColor)
                {
                    _progressBar.itemAt(iter).color = initialBarColor
                }
                else{
                    _progressBar.itemAt(iter).color = fillBarColor
                }
            }
            --iter
        }

    }
}
