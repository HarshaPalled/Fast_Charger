import QtQuick 2.0
import QtQuick.Layouts 1.3
import QtQuick.Controls 2.5
import Components 1.0
import Themes 1.0

Rectangle {

    property string name: ""
    property string currentValue:"0"
    property string voltageValue:"0"
    property string inputCurrentValue:_current.inputText
    property string inputVoltageValue:_voltage.inputText
    property string inputPowerValue:_power.inputText
    property var inputValues:[_current.inputText,_voltage.inputText,_power.inputText]
    radius: DefaultTheme.screenDefaultRadius
    color:DefaultTheme.screenBackgroundColor

    GunName{
        width:144*DefaultTheme.horizontalScale
        height:51*DefaultTheme.verticalScale
        id:_text
        gunName:name
        anchors.topMargin: 44*DefaultTheme.verticalScale
        font.pixelSize: 40*DefaultTheme.displayDensity
    }

    Column{
        id: inputArea
        height:289*DefaultTheme.verticalScale
        width:692*DefaultTheme.horizontalScale
        anchors.horizontalCenter: parent.horizontalCenter
        anchors.top:_text.bottom
        anchors.topMargin: 42*DefaultTheme.verticalScale
        spacing:14*DefaultTheme.verticalScale

        InputField{
            id:_current
            height:87*DefaultTheme.verticalScale
            width:parent.width
            fieldHeight:height
            labelWidth:300*DefaultTheme.horizontalScale
            textFieldWidth: 392*DefaultTheme.horizontalScale
            textFieldRadius:7.5*DefaultTheme.displayDensity
            textFontSize:24*DefaultTheme.displayDensity
            inputFieldFontSize:30*DefaultTheme.displayDensity
            labelText:"Current (I)"
            backGroundText:"Enter Current Value"
            textColor:DefaultTheme.commonTextColor
        }

        InputField{
            id:_voltage
            height:87*DefaultTheme.verticalScale
            width:parent.width
            fieldHeight:height
            labelWidth:300*DefaultTheme.horizontalScale
            textFieldWidth: 392*DefaultTheme.horizontalScale
            textFieldRadius:7.5*DefaultTheme.displayDensity
            textFontSize:24*DefaultTheme.displayDensity
            inputFieldFontSize:30*DefaultTheme.displayDensity
            labelText:"Voltage (V)"
            backGroundText:"Enter Voltage Value"
            textColor:DefaultTheme.commonTextColor

        }


        InputField{
            id:_power
            height:87*DefaultTheme.verticalScale
            width:parent.width
            fieldHeight:height
            labelWidth:300*DefaultTheme.horizontalScale
            textFieldWidth: 392*DefaultTheme.horizontalScale
            textFieldRadius:7.5*DefaultTheme.displayDensity
            textFontSize:24*DefaultTheme.displayDensity
            inputFieldFontSize:30*DefaultTheme.displayDensity
            labelText:"Power (I x V)"
            backGroundText:"(I x V)"
            textColor:DefaultTheme.commonTextColor
        }
    }

    HorizontalDivider{
        id:_line
        width:692*DefaultTheme.horizontalScale
        anchors.top:inputArea.bottom
        anchors.topMargin: 30*DefaultTheme.verticalScale
        anchors.left:inputArea.left
        lineColor:DefaultTheme.dividerColor
        lineSpace:2*DefaultTheme.displayDensity
    }

    Grid{
        id:_readingGrid
        anchors.top:_line.bottom
        anchors.topMargin: 45*DefaultTheme.displayDensity
        anchors.left:_line.left
        columns: 2
        columnSpacing: 18
        rowSpacing: 18*DefaultTheme.displayDensity


        Text {
            font.pixelSize:DefaultTheme.fontSizeXS
            text: qsTr("Current Reading (A)")
            font.family: DefaultTheme.fontFamily
            color:DefaultTheme.commonTextColor
            width:315*DefaultTheme.horizontalScale
            height: 29*DefaultTheme.verticalScale
        }
        Text {
            font.pixelSize:DefaultTheme.fontSizeXS
            text: qsTr(":   "+currentValue)
            font.family: DefaultTheme.fontFamily
            color:DefaultTheme.commonTextColor
        }
        Text{
            font.pixelSize:DefaultTheme.fontSizeXS
            text: qsTr("Voltage Reading (V)")
            font.family: DefaultTheme.fontFamily
            color:DefaultTheme.commonTextColor
            width:315*DefaultTheme.horizontalScale
            height: 29*DefaultTheme.verticalScale
        }
        Text{
            font.pixelSize:DefaultTheme.fontSizeXS
            text: qsTr(":   "+voltageValue)
            font.family: DefaultTheme.fontFamily
            color:DefaultTheme.commonTextColor
        }
    }

    Row{
        width:315 * DefaultTheme.horizontalScale
        height:140 * DefaultTheme.verticalScale
        anchors.top:_readingGrid.bottom
        anchors.topMargin: 46 * DefaultTheme.verticalScale
        anchors.horizontalCenter:  inputArea.horizontalCenter
        spacing:35*DefaultTheme.displayDensity

        TouchButton{
            id:_startButton
            signal pushStart()
            height: 140 * DefaultTheme.verticalScale
            width: height

            buttonImgURL: DefaultTheme.startButtonImg
            onButtonClick:{pushStart();console.log("start button clicked")}
        }

        TouchButton{
            id:_stopButton
            signal pushStop()
            height:140 * DefaultTheme.verticalScale
            width: height
            buttonImgURL: DefaultTheme.stopButtonImg
            onButtonClick:{pushStop();console.log("stop button clicked")}
        }
    }
}



