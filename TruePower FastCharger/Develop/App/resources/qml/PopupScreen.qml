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

    background: Rectangle {
        anchors.fill: parent
        color: "black"
        opacity: 0.5
    }

    signal passwordApproved()
    signal oldPasswordApproved()

    contentItem: PasswordScreen{
        id: passwordScreenId

        passwordEntryComponentVisible: true

        onChangePasswordButtonClicked: {

            passwordScreenId.popupTitleText = qsTr("Enter Old Password")
            passwordScreenId.changePasswordButton.visible = false
            passwordScreenId.oldPasswordEntryActive = true
            passwordScreenId.passwordEntry.inputTextArea.deleteAll()
            isOldPasswordScreenActive = true
        }
        onCloseButtonClicked: {

            passwordScreenId.oldPasswordEntryActive = false
            passwordScreenId.passwordEntry.inputTextArea.deleteAll()
            passwordScreenId.newPasswordEntry.inputTextArea.deleteAll()
            passwordScreenId.confirmPasswordEntry.inputTextArea.deleteAll()
            popUpRoot.visible = false
            isOldPasswordScreenActive = false
            console.log(isChangePasswordPopupActive)
            isChangePasswordPopupActive = false
        }
        onSubmitButtonClicked: {

            if(!isChangePasswordPopupActive){
                console.log("Inside password entry")
                passwordValidated = settings.validatePassword(passwordEntry)
                if(!passwordValidated){
                    passwordScreenId.errorMessageText = qsTr("Incorrect Password")
                    passwordScreenId.errorMessage.visible = true;
                    passwordScreenId.errorMessage.startTimer.restart()
                }
                else if(passwordValidated && !isOldPasswordScreenActive){
                    passwordApproved()
                    passwordScreenId.passwordEntry.inputTextArea.deleteAll()
                }
                else if(passwordValidated && isOldPasswordScreenActive){
                    passwordEntryComponentVisible = false
                    isChangePasswordPopupActive = true
                    passwordScreenId.passwordEntry.inputTextArea.deleteAll()
                }
            }else{
                if(passwordEntry === confirmPassword)
                {
                    settings.updatePassword(passwordEntry)
                }else{
                    passwordScreenId.errorMessageText = qsTr("Password Didn't Match")
                    passwordScreenId.errorMessage.visible = true;
                    passwordScreenId.errorMessage.startTimer.restart()
                }
            }
        }
    }
}
