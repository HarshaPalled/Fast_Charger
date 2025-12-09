/***************************************************************************/
/*! file       UpdateModuleHandler.cpp
 * brief       UpdateModuleHandler class implementation
 *
 * copyright   (c)  2023 PthinkS Pvt Ltd
 * copyright   All rights reserved.
 *
 * remark    Web: https://www.pthinks.com
 * remark    Email: info@pthinks.com
 ***************************************************************************/

#include "UpdateModuleHandler.h"

UpdateModuleHandler::UpdateModuleHandler(QObject *parent)
    : QObject{parent}
{
    qRegisterMetaType<Enums::POWER_MODULE>();
    m_serialNumbersList.append(new ModuleInfo(QString("01")));
    m_serialNumbersList.append(new ModuleInfo(QString("02")));
    m_serialNumbersList.append(new ModuleInfo(QString("03")));
    m_serialNumbersList.append(new ModuleInfo(QString("04")));
    m_serialNumbersList.append(new ModuleInfo(QString("05")));
    m_serialNumbersList.append(new ModuleInfo(QString("06")));
}

UpdateModuleHandler::~UpdateModuleHandler()
{
    foreach(auto var, m_serialNumbersList){
        delete var;
    }
    m_serialNumbersList.clear();
}

const QList<ModuleInfo *> &UpdateModuleHandler::serialNumbersList() const
{
    return m_serialNumbersList;
}

void UpdateModuleHandler::setSerialNumbersList(const QList<ModuleInfo*> &newSerialNumbersList)
{
    if (m_serialNumbersList == newSerialNumbersList)
        return;
    m_serialNumbersList = newSerialNumbersList;
    emit serialNumbersListChanged();
}

bool UpdateModuleHandler::isValidSerialNumber(const string& serialNumber) {
    // Check if the serial number is 18 digits long and contains only numeric characters
    if (serialNumber.length() != 18 || serialNumber.find_first_not_of("0123456789") != string::npos) {
        return false;
    }
    return true;
}

ulong UpdateModuleHandler::convertSerialNumberToArbitrationId(string serialNumber, string moduleAddress){

    // Check if the serial number is valid
    if (!isValidSerialNumber(serialNumber)) {
        throw invalid_argument("Invalid serial number");
    }
    // Extracting the required components
    string productionDate = serialNumber.substr(4, 2);
    string serialNumberLowerPart = serialNumber.substr(14, 4);

    // Convert the components to binary and pad with leading zeroes
    string protocol = "0001";
    string monitorAddress = "0001";
    string moduleAddressBinary = bitset<7>(stoi(moduleAddress, nullptr, 16)).to_string();
    string productionDateBinary = bitset<5>(stoi(productionDate)).to_string();
    string serialNumberLowerPartBinary = bitset<9>(stoi(serialNumberLowerPart)).to_string();

    // Creating the binary frame by concatenating the components
    string binaryFrame = protocol + monitorAddress + moduleAddressBinary + productionDateBinary + serialNumberLowerPartBinary;

    // Converting the binary frame to a decimal number
    bitset<29> bits(binaryFrame);
    unsigned long decimalNumber = bits.to_ulong();

    qDebug() << "==========" << &moduleAddress << "===========";

    // Printing the binary frame and the decimal number
    qDebug() << "Serial Number: " << &serialNumber;
    qDebug() << "Binary Frame: " << &binaryFrame;
    qDebug() << "Decimal Number: " << decimalNumber;

    return decimalNumber;
}


// ulong UpdateModuleHandler::convertSerialNumberToArbitrationId(string serialNumber, string moduleAddress){

//     qDebug() << Q_FUNC_INFO << "ModuleAddress: " << QString::fromStdString(moduleAddress);

//     // Extracting the required components
//     std::string productionDate = serialNumber.substr(4, 2);
//     std::string serialNumberLowerPart = serialNumber.substr(15, 3);

//     // Convert the components to binary and pad with leading zeroes
//     std::string protocol = "0001";
//     std::string monitorAddress = "0001";
//     std::string moduleAddressBinary = bitset<7>(std::stoi(moduleAddress, nullptr, 16)).to_string();
//     std::string productionDateBinary = bitset<5>(std::stoi(productionDate)).to_string();
//     std::string serialNumberLowerPartBinary = bitset<9>(stoi(serialNumberLowerPart)).to_string();

//     // Creating the binary frame by concatenating the components
//     string binaryFrame = protocol + monitorAddress + moduleAddressBinary + productionDateBinary + serialNumberLowerPartBinary;

//     // Converting the binary frame to a decimal number
//     bitset<29> bits(binaryFrame);
//     unsigned long decimalNumber = bits.to_ulong();

//     // Printing the binary frame and the decimal number
//     qDebug() << "Serial Number: " << QString::fromStdString(serialNumber);
//     qDebug() << "Binary Frame: " << QString::fromStdString(binaryFrame);
//     qInfo() << "Decimal Number: " << decimalNumber;

//     return decimalNumber;
// }

bool UpdateModuleHandler::update(Enums::POWER_MODULE currentPowerModuleSelected)
{
    qDebug() << " ======= update function called";
    qInfo() << Q_FUNC_INFO << (int)currentPowerModuleSelected;
    QList<double> serialNumberList;
    bool isUpdated = false;

    switch (currentPowerModuleSelected) {
    case Enums::POWER_MODULE::POWER_MODULE_60:
        updateIsValid(Enums::POWER_MODULE::POWER_MODULE_60);
        if(m_serialNumbersList.at(0)->isValid() && m_serialNumbersList.at(1)->isValid()){
            serialNumberList.clear();
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(0)->serialNumber().toStdString(), m_serialNumbersList.at(0)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(1)->serialNumber().toStdString(), m_serialNumbersList.at(1)->moduleAdresss().toStdString()));
            emit updateModules(currentPowerModuleSelected, serialNumberList);
            isUpdated = true;
        }else{
            qWarning() << Q_FUNC_INFO << "Invalid Serial number/s. Unable to update." << (int)currentPowerModuleSelected << m_serialNumbersList.at(0)->isValid() << m_serialNumbersList.at(1)->isValid();
        }
        break;
    case Enums::POWER_MODULE::POWER_MODULE_90:
        updateIsValid(Enums::POWER_MODULE::POWER_MODULE_90);
        if(m_serialNumbersList.at(0)->isValid() && m_serialNumbersList.at(1)->isValid() && m_serialNumbersList.at(2)->isValid()){
            serialNumberList.clear();
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(0)->serialNumber().toStdString(), m_serialNumbersList.at(0)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(1)->serialNumber().toStdString(), m_serialNumbersList.at(1)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(2)->serialNumber().toStdString(), m_serialNumbersList.at(2)->moduleAdresss().toStdString()));
            emit updateModules(currentPowerModuleSelected, serialNumberList);
            isUpdated = true;
        }else{
            qWarning() << Q_FUNC_INFO << "Invalid Serial number/s. Unable to update." << (int)currentPowerModuleSelected << m_serialNumbersList.at(0)->isValid() << m_serialNumbersList.at(1)->isValid();
        }
        break;
    case Enums::POWER_MODULE::POWER_MODULE_160:

    case Enums::POWER_MODULE::POWER_MODULE_120:
        updateIsValid(Enums::POWER_MODULE::POWER_MODULE_120);
        if(m_serialNumbersList.at(0)->isValid() && m_serialNumbersList.at(1)->isValid() && m_serialNumbersList.at(2)->isValid() && m_serialNumbersList.at(3)->isValid()){
            serialNumberList.clear();
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(0)->serialNumber().toStdString(), m_serialNumbersList.at(0)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(1)->serialNumber().toStdString(), m_serialNumbersList.at(1)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(2)->serialNumber().toStdString(), m_serialNumbersList.at(2)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(3)->serialNumber().toStdString(), m_serialNumbersList.at(3)->moduleAdresss().toStdString()));
            emit updateModules(currentPowerModuleSelected, serialNumberList);
            isUpdated = true;
        }else{
            qWarning() << Q_FUNC_INFO << "Invalid Serial number/s. Unable to update." << (int)currentPowerModuleSelected << m_serialNumbersList.at(0)->isValid() << m_serialNumbersList.at(1)->isValid()
                       << m_serialNumbersList.at(2)->isValid() << m_serialNumbersList.at(3)->isValid();
        }
        break;
    case Enums::POWER_MODULE::POWER_MODULE_180:

    case  Enums::POWER_MODULE::POWER_MODULE_240:
        updateIsValid(Enums::POWER_MODULE::POWER_MODULE_240);
        if(m_serialNumbersList.at(0)->isValid() && m_serialNumbersList.at(1)->isValid()
                && m_serialNumbersList.at(2)->isValid() && m_serialNumbersList.at(3)->isValid()
                && m_serialNumbersList.at(4)->isValid() && m_serialNumbersList.at(5)->isValid()){
            serialNumberList.clear();

            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(0)->serialNumber().toStdString(), m_serialNumbersList.at(0)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(1)->serialNumber().toStdString(), m_serialNumbersList.at(1)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(2)->serialNumber().toStdString(), m_serialNumbersList.at(2)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(3)->serialNumber().toStdString(), m_serialNumbersList.at(3)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(4)->serialNumber().toStdString(), m_serialNumbersList.at(4)->moduleAdresss().toStdString()));
            serialNumberList.append(this->convertSerialNumberToArbitrationId(m_serialNumbersList.at(5)->serialNumber().toStdString(), m_serialNumbersList.at(5)->moduleAdresss().toStdString()));

            emit updateModules(currentPowerModuleSelected, serialNumberList);
            isUpdated = true;
        }
        break;
    default:
        qWarning() << Q_FUNC_INFO << (int)currentPowerModuleSelected << "Invalid Power Module";
        isUpdated = false;
        break;
    }
    return isUpdated;
}

Enums::POWER_MODULE UpdateModuleHandler::currentPowerModule() const
{
    return m_currentPowerModule;
}

void UpdateModuleHandler::setCurrentPowerModule(Enums::POWER_MODULE newCurrentPowerModule)
{
    if (m_currentPowerModule == newCurrentPowerModule)
        return;
    m_currentPowerModule = newCurrentPowerModule;
    emit currentPowerModuleChanged();
}

void UpdateModuleHandler::updateIsValid(Enums::POWER_MODULE currentPowerModuleSelected)
{
    qDebug() << Q_FUNC_INFO << " updateIsValid";

    switch (currentPowerModuleSelected) {
    case Enums::POWER_MODULE::POWER_MODULE_60:
        m_serialNumbersList.at(0)->isValid();
        m_serialNumbersList.at(1)->isValid();
        break;
    case Enums::POWER_MODULE::POWER_MODULE_90:
        m_serialNumbersList.at(0)->isValid();
        m_serialNumbersList.at(1)->isValid();
        m_serialNumbersList.at(2)->isValid();
        break;
    case Enums::POWER_MODULE::POWER_MODULE_120:
    case Enums::POWER_MODULE::POWER_MODULE_160:
        m_serialNumbersList.at(0)->isValid();
        m_serialNumbersList.at(1)->isValid();
        m_serialNumbersList.at(2)->isValid();
        m_serialNumbersList.at(3)->isValid();
        break;
    case Enums::POWER_MODULE::POWER_MODULE_180:
    case Enums::POWER_MODULE::POWER_MODULE_240:
        m_serialNumbersList.at(0)->isValid();
        m_serialNumbersList.at(1)->isValid();
        m_serialNumbersList.at(2)->isValid();
        m_serialNumbersList.at(3)->isValid();
        m_serialNumbersList.at(4)->isValid();
        m_serialNumbersList.at(5)->isValid();
        break;
    default:
        qWarning() << Q_FUNC_INFO << (int)currentPowerModuleSelected << "Invalid Power Module";
    }
}

ModuleInfo::ModuleInfo(QString moduleAddress) :
    m_moduleAdresss(moduleAddress)
{

}

const QString &ModuleInfo::serialNumberBackgroundText() const
{
    return m_serialNumberBackgroundText;
}

void ModuleInfo::setSerialNumberBackgroundText(const QString &newSerialNumberBackgroundText)
{
    if (m_serialNumberBackgroundText == newSerialNumberBackgroundText)
        return;
    m_serialNumberBackgroundText = newSerialNumberBackgroundText;
    emit serialNumberBackgroundTextChanged();
}

const QString &ModuleInfo::serialNumber() const
{
    return m_serialNumber;
}

void ModuleInfo::setSerialNumber(const QString &newSerialNumber)
{
    if (m_serialNumber == newSerialNumber)
        return;
    m_serialNumber = newSerialNumber;
    emit serialNumberChanged();
}

bool ModuleInfo::isValid()
{
//     Check if the serial number is 18 digits long and contains only numeric characters
    bool isValid = true;
    if (serialNumber().toStdString().length() != 18 || serialNumber().toStdString().find_first_not_of("0123456789") != std::string::npos) {
        qWarning() << Q_FUNC_INFO << "Invalid SN: " << serialNumber();
        isValid = false;
    }
    this->setIsValid(isValid);
    return isValid;
}

bool ModuleInfo::getIsValid()
{
    return m_isValid;
}

void ModuleInfo::setIsValid(bool newIsValid)
{
    qDebug() << Q_FUNC_INFO << m_isValid << newIsValid;
    m_isValid = newIsValid;
    emit isValidChanged();
}

const QString &ModuleInfo::moduleAdresss() const
{
    return m_moduleAdresss;
}
