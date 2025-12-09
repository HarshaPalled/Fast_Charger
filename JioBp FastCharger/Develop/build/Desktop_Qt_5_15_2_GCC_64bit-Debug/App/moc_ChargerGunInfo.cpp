/****************************************************************************
** Meta object code from reading C++ file 'ChargerGunInfo.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../App/src/ChargerGunInfo.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChargerGunInfo.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ChargerGunInfo_t {
    QByteArrayData data[70];
    char stringdata0[1248];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ChargerGunInfo_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ChargerGunInfo_t qt_meta_stringdata_ChargerGunInfo = {
    {
QT_MOC_LITERAL(0, 0, 14), // "ChargerGunInfo"
QT_MOC_LITERAL(1, 15, 20), // "chargingStateChanged"
QT_MOC_LITERAL(2, 36, 0), // ""
QT_MOC_LITERAL(3, 37, 27), // "chargingSessionStateChanged"
QT_MOC_LITERAL(4, 65, 12), // "powerChanged"
QT_MOC_LITERAL(5, 78, 13), // "energyChanged"
QT_MOC_LITERAL(6, 92, 26), // "timeInChargingStateChanged"
QT_MOC_LITERAL(7, 119, 14), // "voltageChanged"
QT_MOC_LITERAL(8, 134, 14), // "currentChanged"
QT_MOC_LITERAL(9, 149, 21), // "currentCpStateChanged"
QT_MOC_LITERAL(10, 171, 22), // "socInPercentageChanged"
QT_MOC_LITERAL(11, 194, 11), // "costChanged"
QT_MOC_LITERAL(12, 206, 19), // "currencyTypeChanged"
QT_MOC_LITERAL(13, 226, 10), // "authorized"
QT_MOC_LITERAL(14, 237, 18), // "evErrorCodeChanged"
QT_MOC_LITERAL(15, 256, 29), // "componentFailedMessageChanged"
QT_MOC_LITERAL(16, 286, 19), // "isAuthorizedChanged"
QT_MOC_LITERAL(17, 306, 31), // "chargingStateDisplayTextChanged"
QT_MOC_LITERAL(18, 338, 12), // "publishStart"
QT_MOC_LITERAL(19, 351, 11), // "publishStop"
QT_MOC_LITERAL(20, 363, 21), // "errorOrFailureOccured"
QT_MOC_LITERAL(21, 385, 25), // "isChargerOperativeChanged"
QT_MOC_LITERAL(22, 411, 16), // "tariffRawChanged"
QT_MOC_LITERAL(23, 428, 16), // "qrCodeUrlChanged"
QT_MOC_LITERAL(24, 445, 22), // "stopButtonValueChanged"
QT_MOC_LITERAL(25, 468, 23), // "requestedVoltageChanged"
QT_MOC_LITERAL(26, 492, 23), // "requestedCurrentChanged"
QT_MOC_LITERAL(27, 516, 20), // "transactionIdChanged"
QT_MOC_LITERAL(28, 537, 27), // "startSocInPercentageChanged"
QT_MOC_LITERAL(29, 565, 25), // "endSocInPercentageChanged"
QT_MOC_LITERAL(30, 591, 18), // "publishStopCharing"
QT_MOC_LITERAL(31, 610, 23), // "chargingDurationChanged"
QT_MOC_LITERAL(32, 634, 21), // "gunTemperatureChanged"
QT_MOC_LITERAL(33, 656, 19), // "chargingTimeChanged"
QT_MOC_LITERAL(34, 676, 18), // "setToDefaultValues"
QT_MOC_LITERAL(35, 695, 17), // "stopButtonClicked"
QT_MOC_LITERAL(36, 713, 29), // "startTimeInChargingStateTimer"
QT_MOC_LITERAL(37, 743, 28), // "stopTimeInChargingStateTimer"
QT_MOC_LITERAL(38, 772, 10), // "updateCost"
QT_MOC_LITERAL(39, 783, 11), // "updatePower"
QT_MOC_LITERAL(40, 795, 28), // "onTimeInChargingStateTimeout"
QT_MOC_LITERAL(41, 824, 7), // "gunName"
QT_MOC_LITERAL(42, 832, 14), // "currentCpState"
QT_MOC_LITERAL(43, 847, 14), // "Enums::CpState"
QT_MOC_LITERAL(44, 862, 12), // "isAuthorized"
QT_MOC_LITERAL(45, 875, 24), // "chargingStateDisplayText"
QT_MOC_LITERAL(46, 900, 20), // "chargingSessionState"
QT_MOC_LITERAL(47, 921, 5), // "power"
QT_MOC_LITERAL(48, 927, 6), // "energy"
QT_MOC_LITERAL(49, 934, 19), // "timeInChargingState"
QT_MOC_LITERAL(50, 954, 7), // "voltage"
QT_MOC_LITERAL(51, 962, 7), // "current"
QT_MOC_LITERAL(52, 970, 15), // "socInPercentage"
QT_MOC_LITERAL(53, 986, 4), // "cost"
QT_MOC_LITERAL(54, 991, 12), // "currencyType"
QT_MOC_LITERAL(55, 1004, 11), // "evErrorCode"
QT_MOC_LITERAL(56, 1016, 22), // "componentFailedMessage"
QT_MOC_LITERAL(57, 1039, 18), // "isChargerOperative"
QT_MOC_LITERAL(58, 1058, 14), // "manualModeInfo"
QT_MOC_LITERAL(59, 1073, 15), // "ManualModeInfo*"
QT_MOC_LITERAL(60, 1089, 9), // "qrCodeUrl"
QT_MOC_LITERAL(61, 1099, 15), // "stopButtonValue"
QT_MOC_LITERAL(62, 1115, 16), // "requestedVoltage"
QT_MOC_LITERAL(63, 1132, 16), // "requestedCurrent"
QT_MOC_LITERAL(64, 1149, 13), // "transactionId"
QT_MOC_LITERAL(65, 1163, 20), // "startSocInPercentage"
QT_MOC_LITERAL(66, 1184, 18), // "endSocInPercentage"
QT_MOC_LITERAL(67, 1203, 16), // "chargingDuration"
QT_MOC_LITERAL(68, 1220, 14), // "gunTemperature"
QT_MOC_LITERAL(69, 1235, 12) // "chargingTime"

    },
    "ChargerGunInfo\0chargingStateChanged\0"
    "\0chargingSessionStateChanged\0powerChanged\0"
    "energyChanged\0timeInChargingStateChanged\0"
    "voltageChanged\0currentChanged\0"
    "currentCpStateChanged\0socInPercentageChanged\0"
    "costChanged\0currencyTypeChanged\0"
    "authorized\0evErrorCodeChanged\0"
    "componentFailedMessageChanged\0"
    "isAuthorizedChanged\0chargingStateDisplayTextChanged\0"
    "publishStart\0publishStop\0errorOrFailureOccured\0"
    "isChargerOperativeChanged\0tariffRawChanged\0"
    "qrCodeUrlChanged\0stopButtonValueChanged\0"
    "requestedVoltageChanged\0requestedCurrentChanged\0"
    "transactionIdChanged\0startSocInPercentageChanged\0"
    "endSocInPercentageChanged\0publishStopCharing\0"
    "chargingDurationChanged\0gunTemperatureChanged\0"
    "chargingTimeChanged\0setToDefaultValues\0"
    "stopButtonClicked\0startTimeInChargingStateTimer\0"
    "stopTimeInChargingStateTimer\0updateCost\0"
    "updatePower\0onTimeInChargingStateTimeout\0"
    "gunName\0currentCpState\0Enums::CpState\0"
    "isAuthorized\0chargingStateDisplayText\0"
    "chargingSessionState\0power\0energy\0"
    "timeInChargingState\0voltage\0current\0"
    "socInPercentage\0cost\0currencyType\0"
    "evErrorCode\0componentFailedMessage\0"
    "isChargerOperative\0manualModeInfo\0"
    "ManualModeInfo*\0qrCodeUrl\0stopButtonValue\0"
    "requestedVoltage\0requestedCurrent\0"
    "transactionId\0startSocInPercentage\0"
    "endSocInPercentage\0chargingDuration\0"
    "gunTemperature\0chargingTime"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ChargerGunInfo[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      39,   14, // methods
      27,  252, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      32,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,  209,    2, 0x06 /* Public */,
       3,    0,  210,    2, 0x06 /* Public */,
       4,    0,  211,    2, 0x06 /* Public */,
       5,    0,  212,    2, 0x06 /* Public */,
       6,    0,  213,    2, 0x06 /* Public */,
       7,    0,  214,    2, 0x06 /* Public */,
       8,    0,  215,    2, 0x06 /* Public */,
       9,    0,  216,    2, 0x06 /* Public */,
      10,    0,  217,    2, 0x06 /* Public */,
      11,    0,  218,    2, 0x06 /* Public */,
      12,    0,  219,    2, 0x06 /* Public */,
      13,    1,  220,    2, 0x06 /* Public */,
      14,    0,  223,    2, 0x06 /* Public */,
      15,    0,  224,    2, 0x06 /* Public */,
      16,    0,  225,    2, 0x06 /* Public */,
      17,    0,  226,    2, 0x06 /* Public */,
      18,    1,  227,    2, 0x06 /* Public */,
      19,    0,  230,    2, 0x06 /* Public */,
      20,    0,  231,    2, 0x06 /* Public */,
      21,    0,  232,    2, 0x06 /* Public */,
      22,    0,  233,    2, 0x06 /* Public */,
      23,    0,  234,    2, 0x06 /* Public */,
      24,    0,  235,    2, 0x06 /* Public */,
      25,    0,  236,    2, 0x06 /* Public */,
      26,    0,  237,    2, 0x06 /* Public */,
      27,    0,  238,    2, 0x06 /* Public */,
      28,    0,  239,    2, 0x06 /* Public */,
      29,    0,  240,    2, 0x06 /* Public */,
      30,    0,  241,    2, 0x06 /* Public */,
      31,    0,  242,    2, 0x06 /* Public */,
      32,    0,  243,    2, 0x06 /* Public */,
      33,    0,  244,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      34,    0,  245,    2, 0x0a /* Public */,
      35,    0,  246,    2, 0x0a /* Public */,
      36,    0,  247,    2, 0x09 /* Protected */,
      37,    0,  248,    2, 0x09 /* Protected */,
      38,    0,  249,    2, 0x09 /* Protected */,
      39,    0,  250,    2, 0x08 /* Private */,
      40,    0,  251,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      41, QMetaType::QString, 0x00095401,
      42, 0x80000000 | 43, 0x0049510b,
      44, QMetaType::Bool, 0x00495103,
      45, QMetaType::QString, 0x00495001,
      46, QMetaType::QString, 0x00495001,
      47, QMetaType::Double, 0x00495001,
      48, QMetaType::Double, 0x00495001,
      49, QMetaType::Int, 0x00495103,
      50, QMetaType::Double, 0x00495001,
      51, QMetaType::Double, 0x00495001,
      52, QMetaType::Int, 0x00495103,
      53, QMetaType::Float, 0x00495001,
      54, QMetaType::QString, 0x00495001,
      55, QMetaType::QString, 0x00495001,
      56, QMetaType::QString, 0x00495001,
      57, QMetaType::Bool, 0x00495001,
      58, 0x80000000 | 59, 0x00095409,
      60, QMetaType::QUrl, 0x00495903,
      61, QMetaType::QString, 0x00495903,
      62, QMetaType::Double, 0x00495903,
      63, QMetaType::Double, 0x00495903,
      64, QMetaType::Int, 0x00495903,
      65, QMetaType::Int, 0x00495903,
      66, QMetaType::Int, 0x00495903,
      67, QMetaType::Int, 0x00495903,
      68, QMetaType::Double, 0x00495903,
      69, QMetaType::Double, 0x00495903,

 // properties: notify_signal_id
       0,
       7,
      14,
      15,
       1,
       2,
       3,
       4,
       5,
       6,
       8,
       9,
      10,
      12,
      13,
      19,
       0,
      21,
      22,
      23,
      24,
      25,
      26,
      27,
      29,
      30,
      31,

       0        // eod
};

void ChargerGunInfo::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ChargerGunInfo *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->chargingStateChanged(); break;
        case 1: _t->chargingSessionStateChanged(); break;
        case 2: _t->powerChanged(); break;
        case 3: _t->energyChanged(); break;
        case 4: _t->timeInChargingStateChanged(); break;
        case 5: _t->voltageChanged(); break;
        case 6: _t->currentChanged(); break;
        case 7: _t->currentCpStateChanged(); break;
        case 8: _t->socInPercentageChanged(); break;
        case 9: _t->costChanged(); break;
        case 10: _t->currencyTypeChanged(); break;
        case 11: _t->authorized((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 12: _t->evErrorCodeChanged(); break;
        case 13: _t->componentFailedMessageChanged(); break;
        case 14: _t->isAuthorizedChanged(); break;
        case 15: _t->chargingStateDisplayTextChanged(); break;
        case 16: _t->publishStart((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 17: _t->publishStop(); break;
        case 18: _t->errorOrFailureOccured(); break;
        case 19: _t->isChargerOperativeChanged(); break;
        case 20: _t->tariffRawChanged(); break;
        case 21: _t->qrCodeUrlChanged(); break;
        case 22: _t->stopButtonValueChanged(); break;
        case 23: _t->requestedVoltageChanged(); break;
        case 24: _t->requestedCurrentChanged(); break;
        case 25: _t->transactionIdChanged(); break;
        case 26: _t->startSocInPercentageChanged(); break;
        case 27: _t->endSocInPercentageChanged(); break;
        case 28: _t->publishStopCharing(); break;
        case 29: _t->chargingDurationChanged(); break;
        case 30: _t->gunTemperatureChanged(); break;
        case 31: _t->chargingTimeChanged(); break;
        case 32: _t->setToDefaultValues(); break;
        case 33: _t->stopButtonClicked(); break;
        case 34: _t->startTimeInChargingStateTimer(); break;
        case 35: _t->stopTimeInChargingStateTimer(); break;
        case 36: _t->updateCost(); break;
        case 37: _t->updatePower(); break;
        case 38: _t->onTimeInChargingStateTimeout(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::chargingStateChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::chargingSessionStateChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::powerChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::energyChanged)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::timeInChargingStateChanged)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::voltageChanged)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::currentChanged)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::currentCpStateChanged)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::socInPercentageChanged)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::costChanged)) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::currencyTypeChanged)) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)(bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::authorized)) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::evErrorCodeChanged)) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::componentFailedMessageChanged)) {
                *result = 13;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::isAuthorizedChanged)) {
                *result = 14;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::chargingStateDisplayTextChanged)) {
                *result = 15;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::publishStart)) {
                *result = 16;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::publishStop)) {
                *result = 17;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::errorOrFailureOccured)) {
                *result = 18;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::isChargerOperativeChanged)) {
                *result = 19;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::tariffRawChanged)) {
                *result = 20;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::qrCodeUrlChanged)) {
                *result = 21;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::stopButtonValueChanged)) {
                *result = 22;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::requestedVoltageChanged)) {
                *result = 23;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::requestedCurrentChanged)) {
                *result = 24;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::transactionIdChanged)) {
                *result = 25;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::startSocInPercentageChanged)) {
                *result = 26;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::endSocInPercentageChanged)) {
                *result = 27;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::publishStopCharing)) {
                *result = 28;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::chargingDurationChanged)) {
                *result = 29;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::gunTemperatureChanged)) {
                *result = 30;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfo::chargingTimeChanged)) {
                *result = 31;
                return;
            }
        }
    } else if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 16:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< ManualModeInfo* >(); break;
        }
    }

#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<ChargerGunInfo *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->gunName(); break;
        case 1: *reinterpret_cast< Enums::CpState*>(_v) = _t->currentCpState(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->isAuthorized(); break;
        case 3: *reinterpret_cast< QString*>(_v) = _t->chargingStateDisplayText(); break;
        case 4: *reinterpret_cast< QString*>(_v) = _t->chargingSessionState(); break;
        case 5: *reinterpret_cast< double*>(_v) = _t->power(); break;
        case 6: *reinterpret_cast< double*>(_v) = _t->energy(); break;
        case 7: *reinterpret_cast< int*>(_v) = _t->timeInChargingState(); break;
        case 8: *reinterpret_cast< double*>(_v) = _t->voltage(); break;
        case 9: *reinterpret_cast< double*>(_v) = _t->current(); break;
        case 10: *reinterpret_cast< int*>(_v) = _t->socInPercentage(); break;
        case 11: *reinterpret_cast< float*>(_v) = _t->cost(); break;
        case 12: *reinterpret_cast< QString*>(_v) = _t->currencyType(); break;
        case 13: *reinterpret_cast< QString*>(_v) = _t->evErrorCode(); break;
        case 14: *reinterpret_cast< QString*>(_v) = _t->componentFailedMessage(); break;
        case 15: *reinterpret_cast< bool*>(_v) = _t->isChargerOperative(); break;
        case 16: *reinterpret_cast< ManualModeInfo**>(_v) = _t->manualModeInfo(); break;
        case 17: *reinterpret_cast< QUrl*>(_v) = _t->qrCodeUrl(); break;
        case 18: *reinterpret_cast< QString*>(_v) = _t->stopButtonValue(); break;
        case 19: *reinterpret_cast< double*>(_v) = _t->requestedVoltage(); break;
        case 20: *reinterpret_cast< double*>(_v) = _t->requestedCurrent(); break;
        case 21: *reinterpret_cast< int*>(_v) = _t->transactionId(); break;
        case 22: *reinterpret_cast< int*>(_v) = _t->startSocInPercentage(); break;
        case 23: *reinterpret_cast< int*>(_v) = _t->endSocInPercentage(); break;
        case 24: *reinterpret_cast< int*>(_v) = _t->chargingDuration(); break;
        case 25: *reinterpret_cast< double*>(_v) = _t->gunTemperature(); break;
        case 26: *reinterpret_cast< double*>(_v) = _t->chargingTime(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<ChargerGunInfo *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 1: _t->setCurrentCpState(*reinterpret_cast< Enums::CpState*>(_v)); break;
        case 2: _t->setIsAuthorized(*reinterpret_cast< bool*>(_v)); break;
        case 7: _t->setTimeInChargingState(*reinterpret_cast< int*>(_v)); break;
        case 10: _t->setSocInPercentage(*reinterpret_cast< int*>(_v)); break;
        case 17: _t->setQrCodeUrl(*reinterpret_cast< QUrl*>(_v)); break;
        case 18: _t->setStopButtonValue(*reinterpret_cast< QString*>(_v)); break;
        case 19: _t->setRequestedVoltage(*reinterpret_cast< double*>(_v)); break;
        case 20: _t->setRequestedCurrent(*reinterpret_cast< double*>(_v)); break;
        case 21: _t->setTransactionId(*reinterpret_cast< int*>(_v)); break;
        case 22: _t->setStartSocInPercentage(*reinterpret_cast< int*>(_v)); break;
        case 23: _t->setEndSocInPercentage(*reinterpret_cast< int*>(_v)); break;
        case 24: _t->setChargingDuration(*reinterpret_cast< int*>(_v)); break;
        case 25: _t->setGunTemperature(*reinterpret_cast< double*>(_v)); break;
        case 26: _t->setChargingTime(*reinterpret_cast< double*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

static const QMetaObject::SuperData qt_meta_extradata_ChargerGunInfo[] = {
    QMetaObject::SuperData::link<Enums::staticMetaObject>(),
    nullptr
};

QT_INIT_METAOBJECT const QMetaObject ChargerGunInfo::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ChargerGunInfo.data,
    qt_meta_data_ChargerGunInfo,
    qt_static_metacall,
    qt_meta_extradata_ChargerGunInfo,
    nullptr
} };


const QMetaObject *ChargerGunInfo::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChargerGunInfo::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ChargerGunInfo.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int ChargerGunInfo::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 39)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 39;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 39)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 39;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 27;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 27;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 27;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 27;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 27;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 27;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void ChargerGunInfo::chargingStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ChargerGunInfo::chargingSessionStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void ChargerGunInfo::powerChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void ChargerGunInfo::energyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void ChargerGunInfo::timeInChargingStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void ChargerGunInfo::voltageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void ChargerGunInfo::currentChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void ChargerGunInfo::currentCpStateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void ChargerGunInfo::socInPercentageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void ChargerGunInfo::costChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void ChargerGunInfo::currencyTypeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void ChargerGunInfo::authorized(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}

// SIGNAL 12
void ChargerGunInfo::evErrorCodeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void ChargerGunInfo::componentFailedMessageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}

// SIGNAL 14
void ChargerGunInfo::isAuthorizedChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 14, nullptr);
}

// SIGNAL 15
void ChargerGunInfo::chargingStateDisplayTextChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void ChargerGunInfo::publishStart(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 16, _a);
}

// SIGNAL 17
void ChargerGunInfo::publishStop()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void ChargerGunInfo::errorOrFailureOccured()
{
    QMetaObject::activate(this, &staticMetaObject, 18, nullptr);
}

// SIGNAL 19
void ChargerGunInfo::isChargerOperativeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}

// SIGNAL 20
void ChargerGunInfo::tariffRawChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 20, nullptr);
}

// SIGNAL 21
void ChargerGunInfo::qrCodeUrlChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void ChargerGunInfo::stopButtonValueChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}

// SIGNAL 23
void ChargerGunInfo::requestedVoltageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 23, nullptr);
}

// SIGNAL 24
void ChargerGunInfo::requestedCurrentChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 24, nullptr);
}

// SIGNAL 25
void ChargerGunInfo::transactionIdChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 25, nullptr);
}

// SIGNAL 26
void ChargerGunInfo::startSocInPercentageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 26, nullptr);
}

// SIGNAL 27
void ChargerGunInfo::endSocInPercentageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 27, nullptr);
}

// SIGNAL 28
void ChargerGunInfo::publishStopCharing()
{
    QMetaObject::activate(this, &staticMetaObject, 28, nullptr);
}

// SIGNAL 29
void ChargerGunInfo::chargingDurationChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 29, nullptr);
}

// SIGNAL 30
void ChargerGunInfo::gunTemperatureChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 30, nullptr);
}

// SIGNAL 31
void ChargerGunInfo::chargingTimeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 31, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
