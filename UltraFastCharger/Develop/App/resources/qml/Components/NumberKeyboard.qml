/***************************************************************************/
/*! \file       NumberKeyboard.qml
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

Rectangle {

    color: "#2B363F"
    property var numberElements:[1,2,3,4,5,6,7,8,9,0]

    signal keyClicked(var element)
    signal deleteKeyClicked()

    Row{
        anchors.centerIn: parent
        spacing: 7.5 * DefaultTheme.displayDensity
        Repeater{
            model:numberElements
            TouchButton{
                id: keyButtonId

                color: DefaultTheme.numKeyColor
                width: 156.82 * DefaultTheme.displayDensity
                height: 168 * DefaultTheme.displayDensity
                buttonTextColor: DefaultTheme.numKeyBoardTextColor
                buttonTextSize: DefaultTheme.keyboardTextSize
                buttonText: numberElements[index]
                onButtonClick: {
                    keyClicked(numberElements[index])
                }
                onButtonEntered: keyButtonId.opacity = 0.4
                onButtonReleased: keyButtonId.opacity = 1
            }
        }
        TouchButton{
            id:deleteButtonId

            color: DefaultTheme.numKeyColor
            width: 156.82 * DefaultTheme.displayDensity
            height: 168 * DefaultTheme.displayDensity
            buttonImgURL: DefaultTheme.numKeyBoardDeleteKey
            onButtonClick: {
                deleteKeyClicked()
            }
            onButtonEntered: deleteButtonId.opacity = 0.4
            onButtonReleased: deleteButtonId.opacity = 1
        }
    }
}
