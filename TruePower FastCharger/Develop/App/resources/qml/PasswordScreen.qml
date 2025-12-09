/***************************************************************************/
/*! \file       PasswordScreen.qml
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

Item {
    id: passwordScreenId

    anchors.fill:parent

    property bool passwordEntryComponentVisible: true
    property bool isChangePasswordPopupActive: false
    property bool isOldPasswordScreenActive: false
    property bool passwordValidated: false
    property bool passwordEntryActive: false
    property bool newPasswordEntryActive: false
    property bool confirmPasswordEntryActive: false
    property bool oldPasswordEntryActive: false
    property real indexValue: 0
    property string inputCharacter: ""
    property string password: ""
    property string confirmPassword: ""
    property string popupTitleText: qsTr("Enter Password")
    property string dialogButtonText: passwordEntryId.visible === true ? qsTr("SUBMIT") : qsTr("Save New Password")
    property string inputText: ""
    property string errorMessageText
    property var passwordArray: []
    property var confirmPasswordArray: []
    property var newPasswordArray: []

    signal changePasswordButtonClicked()
    signal closeButtonClicked()
    signal submitButtonClicked(var passwordEntry, var confirmPassword)
    signal passwordApproved()
    signal oldPasswordApproved()

    property alias passwordEntry: passwordEntryId
    property alias newPasswordEntry: newPasswordEntryId
    property alias confirmPasswordEntry: confirmPasswordEntryId
    property alias changePasswordButton: changePasswordButtonId
    property alias errorMessage: errorMessageId

    onVisibleChanged: {
        setFocusToPasswordEntry()
    }

    Rectangle{

        width: 858 * DefaultTheme.displayDensity
        height: passwordEntryId.visible === true ? 517.1*DefaultTheme.verticalScale: 633.96*DefaultTheme.verticalScale
        color: DefaultTheme.popupBackgroundColor
        radius: 35.8 * DefaultTheme.displayDensity

        InputPassword{
            id: passwordEntryId

            width: 649.46 * DefaultTheme.displayDensity
            height: 206.1 * DefaultTheme.verticalScale
            visible: passwordEntryComponentVisible
            titleText: popupTitleText
            fontWeight: DefaultTheme.mediumTextWeight
            textSize: 38 * DefaultTheme.displayDensity
            anchors{
                bottom: submitButtonId.top
                bottomMargin: 95.33 * DefaultTheme.verticalScale
                horizontalCenter: parent.horizontalCenter
            }
            onActivePasswordInputField:{
                passwordEntryActive = true
                newPasswordEntryActive = false
                confirmPasswordEntryActive = false
            }
        }
        Item{
            id:changePasswordEntryId

            visible: !passwordEntryComponentVisible
            height: 367.25 * DefaultTheme.verticalScale
            width: 649.46 * DefaultTheme.displayDensity
            Column{
                anchors.fill: parent
                spacing: 71 * DefaultTheme.verticalScale
                InputPassword{
                    id: newPasswordEntryId

                    width: 649.46 * DefaultTheme.displayDensity
                    height: 148.125 * DefaultTheme.verticalScale
                    visible: true
                    titleText: qsTr("Enter New Password")
                    fontWeight: DefaultTheme.mediumTextWeight
                    textSize: 30 * DefaultTheme.displayDensity
                    onActivePasswordInputField: {
                        confirmPasswordEntryId.inputTextArea.removeBorder()
                        passwordEntryActive = false
                        newPasswordEntryActive = true
                        confirmPasswordEntryActive = false
                    }
                    onMoveFront: {
                        confirmPasswordEntryId.setIndex(indexValue)
                        confirmPasswordEntryId.inputTextArea.paintBorder()
                        newPasswordEntryActive = false
                        confirmPasswordEntryActive = true
                    }
                }
                InputPassword{
                    id: confirmPasswordEntryId

                    width: 649.46 * DefaultTheme.displayDensity
                    height: 148.125 * DefaultTheme.verticalScale
                    visible: true
                    titleText: qsTr("Confirm New Password")
                    fontWeight: DefaultTheme.mediumTextWeight
                    textSize: 30 * DefaultTheme.displayDensity
                    onActivePasswordInputField: {
                        newPasswordEntryId.inputTextArea.removeBorder()
                        passwordEntryActive = false
                        newPasswordEntryActive = false
                        confirmPasswordEntryActive = true
                    }
                    onMoveBack: {
                        confirmPasswordEntryId.inputTextArea.removeBorder()
                        newPasswordEntryId.setIndex(5)
                        newPasswordEntryId.inputTextArea.paintBorder()
                        newPasswordEntryId.setIndex(6)
                        newPasswordEntryId.inputTextArea.reduce()
                        newPasswordEntryActive = true
                        confirmPasswordEntryActive = false
                    }
                }
            }
            anchors{
                bottom: submitButtonId.top
                bottomMargin: 70.65 * DefaultTheme.verticalScale
                horizontalCenter: parent.horizontalCenter
            }
        }
        anchors{
            horizontalCenter: parent.horizontalCenter
            bottom: keyboardId.top
            bottomMargin: passwordEntryId.visible == true ? 134.41 * DefaultTheme.verticalScale : 88*DefaultTheme.verticalScale
        }
        TouchButton{
            id:submitButtonId

            Rectangle{
                anchors.top: parent.top
                width: parent.width
                height: parent.radius*DefaultTheme.verticalScale
                color: DefaultTheme.popupButtonColor
            }
            width: parent.width
            height: 118 * DefaultTheme.verticalScale
            radius: parent.radius
            color :DefaultTheme.popupButtonColor
            buttonTextColor: DefaultTheme.buttonTextColor
            buttonTextSize: 33.36*DefaultTheme.displayDensity
            buttonText: qsTr(dialogButtonText)
            fontWeight: DefaultTheme.demiTextWeight
            anchors.bottom: parent.bottom
            anchors.horizontalCenter: parent.horizontalCenter
            onButtonClick: {
                if(passwordEntryActive){
                    passwordArray = passwordEntry.inputTextArea.inputValue;
                    for(var i = 0; i<passwordArray.length;++i){
                        password += passwordArray[i];
                    }
                }
                if(newPasswordEntryActive||confirmPasswordEntry){
                    newPasswordArray = newPasswordEntry.inputTextArea.inputValue;
                    confirmPasswordArray = confirmPasswordEntry.inputTextArea.inputValue;
                    for(var j = 0; j<newPasswordArray.length;++j){
                        password += newPasswordArray[j];
                        confirmPassword += confirmPasswordArray[j];
                    }
                }
                submitButtonClicked(password,confirmPassword)
                password = ""
                confirmPassword = ""
            }
        }
        ErrorMessage{
            id: errorMessageId

            width: parent.width
            height: 30
            visible: false
            errorMessage: errorMessageText
            fontSize: 20
            fontWeight: DefaultTheme.mediumTextWeight
            anchors{
                bottom: submitButtonId.top
                bottomMargin: 25*DefaultTheme.verticalScale
            }
        }
        TouchButton{
            id: closesubmitButtonId
            width: 50 * DefaultTheme.displayDensity
            height: width
            buttonImgURL: DefaultTheme.closeButton
            anchors.right: parent.right
            anchors.rightMargin: 37 * DefaultTheme.verticalScale
            anchors.top: parent.top
            anchors.topMargin: 40 * DefaultTheme.displayDensity
            onButtonClick: {closeButtonClicked()}
        }
    }

    NumberKeyboard {
        id: keyboardId

        width: parent.width
        height: 267 * DefaultTheme.verticalScale
        color: DefaultTheme.numKeyboardBackgroundColor
        anchors {
            bottom: parent.bottom
        }
        onKeyClicked:  {
            if(passwordEntryActive){passwordEntry.inputTextArea.append(element.toString());}
            else if(newPasswordEntryActive){newPasswordEntry.inputTextArea.append(element.toString());}
            else if(confirmPasswordEntryActive){confirmPasswordEntry.inputTextArea.append(element.toString());}
        }
        onDeleteKeyClicked:  {
            if(passwordEntryActive){passwordEntry.inputTextArea.reduce();}
            else if(newPasswordEntryActive){newPasswordEntry.inputTextArea.reduce();}
            else if(confirmPasswordEntryActive){confirmPasswordEntry.inputTextArea.reduce();}
        }
    }

    Rectangle{
        id: changePasswordButtonId

        color: DefaultTheme.changePasswordBackgroundColor
        radius: 13 * DefaultTheme.displayDensity
        width: 320 * DefaultTheme.displayDensity
        height: 80 * DefaultTheme.displayDensity
        anchors{
            right:parent.right
            top:parent.top
            rightMargin: 18
            topMargin: 22
        }
        Image{
            id: changePasswordImgId

            anchors.left: parent.left
            anchors.leftMargin: 25* DefaultTheme.displayDensity
            height: sourceSize.height * DefaultTheme.verticalScale*1.4
            width: sourceSize.width * DefaultTheme.displayDensity*1.4
            anchors.verticalCenter: parent.verticalCenter
            source: DefaultTheme.changePasswordImg
        }
        Text{
            id: changePasswordButtonTextId

            width: 220 * DefaultTheme.displayDensity
            height: 20 * DefaultTheme.displayDensity
            anchors{
                verticalCenter: parent.verticalCenter
                left: changePasswordImgId.right
                leftMargin: 15 * DefaultTheme.displayDensity
            }
            verticalAlignment: Text.AlignVCenter
            text: qsTr("Change Password")
            font.weight: DefaultTheme.mediumTextWeight
            font.family: DefaultTheme.fontFamily
            font.pixelSize: 26 * DefaultTheme.displayDensity
            color: DefaultTheme.commonTextColor
        }
        MouseArea{
            anchors.fill: parent
            onEntered: {changePasswordImgId.opacity = 0.4; changePasswordButtonTextId.opacity = 0.4}
            onClicked:  {changePasswordButtonClicked()}
            onReleased: {changePasswordImgId.opacity = 1; changePasswordButtonTextId.opacity = 1}
        }
    }

    Timer {
        id:timerId
        interval: 1000; repeat: false
        running: false
        onTriggered: {
            setFocusToPasswordEntry()
        }
    }

    onChangePasswordButtonClicked: {

        passwordScreenId.popupTitleText = qsTr("Enter Old Password")
        passwordScreenId.changePasswordButton.visible = false
        passwordScreenId.oldPasswordEntryActive = true
        passwordScreenId.passwordEntry.inputTextArea.deleteAll()
        isOldPasswordScreenActive = true
        passwordEntry.setIndex(0)
        passwordEntry.inputTextArea.paintBorder()
        passwordEntryActive = true
    }

    onCloseButtonClicked: {
        setFocusToPasswordEntry()
    }
    onSubmitButtonClicked: {

        if(!isChangePasswordPopupActive){
            passwordValidated = settings.validatePassword(passwordEntry, isOldPasswordScreenActive)
            if(!passwordValidated){
                passwordScreenId.errorMessageText = qsTr("Incorrect Password")
                passwordScreenId.errorMessage.visible = true;
                if(!isOldPasswordScreenActive){
                    setFocusToPasswordEntry()
                }else{
                    setFocusToOldPasswordEntry()
                }
                passwordScreenId.errorMessage.startTimer.restart()
            }
            else if(passwordValidated && !isOldPasswordScreenActive){
                passwordApproved()
                passwordScreenId.passwordEntry.inputTextArea.deleteAll()
            }
            else if(passwordValidated && isOldPasswordScreenActive){
                setFocusToChangePasswordEntry()
            }
        }else{
            if(passwordEntry === confirmPassword)
            {
                settings.updatePassword(passwordEntry)
                passwordScreenId.errorMessage.fontColor = "green"
                passwordScreenId.errorMessageText = qsTr("Password Updated")
                passwordScreenId.errorMessage.visible = true;
                passwordScreenId.errorMessage.startTimer.restart()
                passwordScreenId.popupTitleText = qsTr("Enter Password")
                timerId.restart()
            }else{
                passwordScreenId.errorMessage.fontColor = "red"
                passwordScreenId.errorMessageText = qsTr("Password Didn't Match")
                setFocusToChangePasswordEntry()
                passwordScreenId.errorMessage.visible = true;
                passwordScreenId.errorMessage.startTimer.restart()
            }
        }
    }

    Component.onCompleted: {
        passwordEntry.setIndex(0)
        passwordEntry.inputTextArea.paintBorder()
        passwordEntryActive = true
    }

    function setFocusToPasswordEntry()
    {
        passwordScreenId.popupTitleText = qsTr("Enter Password")
        passwordScreenId.errorMessage.fontColor = "red"
        passwordScreenId.changePasswordButton.visible = true
        passwordScreenId.oldPasswordEntryActive = false
        passwordScreenId.passwordEntry.inputTextArea.deleteAll()
        passwordScreenId.newPasswordEntry.inputTextArea.deleteAll()
        passwordScreenId.confirmPasswordEntry.inputTextArea.deleteAll()
        isOldPasswordScreenActive = false
        isChangePasswordPopupActive = false
        passwordEntryComponentVisible = true
        passwordEntry.setIndex(0)
        passwordEntry.inputTextArea.paintBorder()
        passwordEntryActive = true
    }

    function setFocusToOldPasswordEntry(){
        passwordScreenId.passwordEntry.inputTextArea.deleteAll()
        passwordScreenId.errorMessage.fontColor = "red"
        passwordEntry.setIndex(0)
        passwordEntry.inputTextArea.paintBorder()
        passwordEntryActive = true
    }

    function setFocusToChangePasswordEntry(){
        passwordEntryComponentVisible = false
        isChangePasswordPopupActive = true
        passwordScreenId.newPasswordEntry.inputTextArea.deleteAll()
        passwordScreenId.confirmPasswordEntry.inputTextArea.deleteAll()
        newPasswordEntry.setIndex(0)
        newPasswordEntry.inputTextArea.paintBorder()
        passwordEntryActive = false
        newPasswordEntryActive = true
    }
}
