import QtQuick 2.15
import QtQuick.Controls 2.15
import Themes 1.0

Rectangle {
    border.color: "transparent"
    color: "transparent"

    property real fontWeight: DefaultTheme.mediumTextWeight
    property real buttonTextSize: 10
    property string buttonText: " "
    property string buttonTextFont: DefaultTheme.fontFamily
    property url buttonImgURL: ""
    property color buttonTextColor: "black"

    signal buttonClick()
    signal buttonEntered()
    signal buttonReleased()
    signal buttonPressAndHold()

    Image {
        id: image
        width: (sourceSize.width > 0 ? sourceSize.width : 32) * DefaultTheme.displayDensity
        height: (sourceSize.height > 0 ? sourceSize.height : 32) * DefaultTheme.verticalScale
        source: buttonImgURL
        anchors.centerIn: parent
    }

    Text {
        id: txt
        anchors.centerIn: parent
        text: qsTr(buttonText)
        font.pixelSize: buttonTextSize
        font.family: buttonTextFont
        color: buttonTextColor
        font.weight: fontWeight
    }

    MouseArea {
        id: mouseArea
        anchors.fill: parent

        onClicked: {
            console.log("Clicked: ", txt.text)
            buttonClick()
        }

        onPressed: {
            console.log("Pressed: ", txt.text)

            // Check if the event is from a mouse or touch
            if (mouseArea.containsMouse) {
                console.log("Mouse input detected")
            } else {
                console.log("Touch input detected")
            }

            image.opacity = 0.4
            txt.opacity = 0.4
            buttonEntered()
        }

        onReleased: {
            console.log("Released: ", txt.text)
            image.opacity = 1
            txt.opacity = 1
            buttonReleased()
        }

        onPressAndHold: {
            console.log("Hold: ", txt.text)
            buttonPressAndHold()
        }
    }
}
