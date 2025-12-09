/****************************************************************************
** Meta object code from reading C++ file 'ChargerGunInfo.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.3.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../Develop/App/src/ChargerGunInfo.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChargerGunInfo.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.3.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ChargerGunInfo_t {
    uint offsetsAndSizes[140];
    char stringdata0[15];
    char stringdata1[21];
    char stringdata2[1];
    char stringdata3[28];
    char stringdata4[13];
    char stringdata5[14];
    char stringdata6[27];
    char stringdata7[15];
    char stringdata8[15];
    char stringdata9[22];
    char stringdata10[23];
    char stringdata11[12];
    char stringdata12[20];
    char stringdata13[11];
    char stringdata14[19];
    char stringdata15[30];
    char stringdata16[20];
    char stringdata17[32];
    char stringdata18[13];
    char stringdata19[12];
    char stringdata20[22];
    char stringdata21[26];
    char stringdata22[17];
    char stringdata23[17];
    char stringdata24[23];
    char stringdata25[24];
    char stringdata26[24];
    char stringdata27[21];
    char stringdata28[28];
    char stringdata29[26];
    char stringdata30[19];
    char stringdata31[24];
    char stringdata32[22];
    char stringdata33[20];
    char stringdata34[19];
    char stringdata35[18];
    char stringdata36[30];
    char stringdata37[29];
    char stringdata38[11];
    char stringdata39[12];
    char stringdata40[29];
    char stringdata41[8];
    char stringdata42[15];
    char stringdata43[15];
    char stringdata44[13];
    char stringdata45[25];
    char stringdata46[21];
    char stringdata47[6];
    char stringdata48[7];
    char stringdata49[20];
    char stringdata50[8];
    char stringdata51[8];
    char stringdata52[16];
    char stringdata53[5];
    char stringdata54[13];
    char stringdata55[12];
    char stringdata56[23];
    char stringdata57[19];
    char stringdata58[15];
    char stringdata59[16];
    char stringdata60[10];
    char stringdata61[16];
    char stringdata62[17];
    char stringdata63[17];
    char stringdata64[14];
    char stringdata65[21];
    char stringdata66[19];
    char stringdata67[17];
    char stringdata68[15];
    char stringdata69[13];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_ChargerGunInfo_t::offsetsAndSizes) + ofs), len 
static const qt_meta_stringdata_ChargerGunInfo_t qt_meta_stringdata_ChargerGunInfo = {
    {
        QT_MOC_LITERAL(0, 14),  // "ChargerGunInfo"
        QT_MOC_LITERAL(15, 20),  // "chargingStateChanged"
        QT_MOC_LITERAL(36, 0),  // ""
        QT_MOC_LITERAL(37, 27),  // "chargingSessionStateChanged"
        QT_MOC_LITERAL(65, 12),  // "powerChanged"
        QT_MOC_LITERAL(78, 13),  // "energyChanged"
        QT_MOC_LITERAL(92, 26),  // "timeInChargingStateChanged"
        QT_MOC_LITERAL(119, 14),  // "voltageChanged"
        QT_MOC_LITERAL(134, 14),  // "currentChanged"
        QT_MOC_LITERAL(149, 21),  // "currentCpStateChanged"
        QT_MOC_LITERAL(171, 22),  // "socInPercentageChanged"
        QT_MOC_LITERAL(194, 11),  // "costChanged"
        QT_MOC_LITERAL(206, 19),  // "currencyTypeChanged"
        QT_MOC_LITERAL(226, 10),  // "authorized"
        QT_MOC_LITERAL(237, 18),  // "evErrorCodeChanged"
        QT_MOC_LITERAL(256, 29),  // "componentFailedMessageChanged"
        QT_MOC_LITERAL(286, 19),  // "isAuthorizedChanged"
        QT_MOC_LITERAL(306, 31),  // "chargingStateDisplayTextChanged"
        QT_MOC_LITERAL(338, 12),  // "publishStart"
        QT_MOC_LITERAL(351, 11),  // "publishStop"
        QT_MOC_LITERAL(363, 21),  // "errorOrFailureOccured"
        QT_MOC_LITERAL(385, 25),  // "isChargerOperativeChanged"
        QT_MOC_LITERAL(411, 16),  // "tariffRawChanged"
        QT_MOC_LITERAL(428, 16),  // "qrCodeUrlChanged"
        QT_MOC_LITERAL(445, 22),  // "stopButtonValueChanged"
        QT_MOC_LITERAL(468, 23),  // "requestedVoltageChanged"
        QT_MOC_LITERAL(492, 23),  // "requestedCurrentChanged"
        QT_MOC_LITERAL(516, 20),  // "transactionIdChanged"
        QT_MOC_LITERAL(537, 27),  // "startSocInPercentageChanged"
        QT_MOC_LITERAL(565, 25),  // "endSocInPercentageChanged"
        QT_MOC_LITERAL(591, 18),  // "publishStopCharing"
        QT_MOC_LITERAL(610, 23),  // "chargingDurationChanged"
        QT_MOC_LITERAL(634, 21),  // "gunTemperatureChanged"
        QT_MOC_LITERAL(656, 19),  // "chargingTimeChanged"
        QT_MOC_LITERAL(676, 18),  // "setToDefaultValues"
        QT_MOC_LITERAL(695, 17),  // "stopButtonClicked"
        QT_MOC_LITERAL(713, 29),  // "startTimeInChargingStateTimer"
        QT_MOC_LITERAL(743, 28),  // "stopTimeInChargingStateTimer"
        QT_MOC_LITERAL(772, 10),  // "updateCost"
        QT_MOC_LITERAL(783, 11),  // "updatePower"
        QT_MOC_LITERAL(795, 28),  // "onTimeInChargingStateTimeout"
        QT_MOC_LITERAL(824, 7),  // "gunName"
        QT_MOC_LITERAL(832, 14),  // "currentCpState"
        QT_MOC_LITERAL(847, 14),  // "Enums::CpState"
        QT_MOC_LITERAL(862, 12),  // "isAuthorized"
        QT_MOC_LITERAL(875, 24),  // "chargingStateDisplayText"
        QT_MOC_LITERAL(900, 20),  // "chargingSessionState"
        QT_MOC_LITERAL(921, 5),  // "power"
        QT_MOC_LITERAL(927, 6),  // "energy"
        QT_MOC_LITERAL(934, 19),  // "timeInChargingState"
        QT_MOC_LITERAL(954, 7),  // "voltage"
        QT_MOC_LITERAL(962, 7),  // "current"
        QT_MOC_LITERAL(970, 15),  // "socInPercentage"
        QT_MOC_LITERAL(986, 4),  // "cost"
        QT_MOC_LITERAL(991, 12),  // "currencyType"
        QT_MOC_LITERAL(1004, 11),  // "evErrorCode"
        QT_MOC_LITERAL(1016, 22),  // "componentFailedMessage"
        QT_MOC_LITERAL(1039, 18),  // "isChargerOperative"
        QT_MOC_LITERAL(1058, 14),  // "manualModeInfo"
        QT_MOC_LITERAL(1073, 15),  // "ManualModeInfo*"
        QT_MOC_LITERAL(1089, 9),  // "qrCodeUrl"
        QT_MOC_LITERAL(1099, 15),  // "stopButtonValue"
        QT_MOC_LITERAL(1115, 16),  // "requestedVoltage"
        QT_MOC_LITERAL(1132, 16),  // "requestedCurrent"
        QT_MOC_LITERAL(1149, 13),  // "transactionId"
        QT_MOC_LITERAL(1163, 20),  // "startSocInPercentage"
        QT_MOC_LITERAL(1184, 18),  // "endSocInPercentage"
        QT_MOC_LITERAL(1203, 16),  // "chargingDuration"
        QT_MOC_LITERAL(1220, 14),  // "gunTemperature"
        QT_MOC_LITERAL(1235, 12)   // "chargingTime"
    },
    "ChargerGunInfo",
    "chargingStateChanged",
    "",
    "chargingSessionStateChanged",
    "powerChanged",
    "energyChanged",
    "timeInChargingStateChanged",
    "voltageChanged",
    "currentChanged",
    "currentCpStateChanged",
    "socInPercentageChanged",
    "costChanged",
    "currencyTypeChanged",
    "authorized",
    "evErrorCodeChanged",
    "componentFailedMessageChanged",
    "isAuthorizedChanged",
    "chargingStateDisplayTextChanged",
    "publishStart",
    "publishStop",
    "errorOrFailureOccured",
    "isChargerOperativeChanged",
    "tariffRawChanged",
    "qrCodeUrlChanged",
    "stopButtonValueChanged",
    "requestedVoltageChanged",
    "requestedCurrentChanged",
    "transactionIdChanged",
    "startSocInPercentageChanged",
    "endSocInPercentageChanged",
    "publishStopCharing",
    "chargingDurationChanged",
    "gunTemperatureChanged",
    "chargingTimeChanged",
    "setToDefaultValues",
    "stopButtonClicked",
    "startTimeInChargingStateTimer",
    "stopTimeInChargingStateTimer",
    "updateCost",
    "updatePower",
    "onTimeInChargingStateTimeout",
    "gunName",
    "currentCpState",
    "Enums::CpState",
    "isAuthorized",
    "chargingStateDisplayText",
    "chargingSessionState",
    "power",
    "energy",
    "timeInChargingState",
    "voltage",
    "current",
    "socInPercentage",
    "cost",
    "currencyType",
    "evErrorCode",
    "componentFailedMessage",
    "isChargerOperative",
    "manualModeInfo",
    "ManualModeInfo*",
    "qrCodeUrl",
    "stopButtonValue",
    "requestedVoltage",
    "requestedCurrent",
    "transactionId",
    "startSocInPercentage",
    "endSocInPercentage",
    "chargingDuration",
    "gunTemperature",
    "chargingTime"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ChargerGunInfo[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      39,   14, // methods
      27,  291, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      32,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  248,    2, 0x06,   28 /* Public */,
       3,    0,  249,    2, 0x06,   29 /* Public */,
       4,    0,  250,    2, 0x06,   30 /* Public */,
       5,    0,  251,    2, 0x06,   31 /* Public */,
       6,    0,  252,    2, 0x06,   32 /* Public */,
       7,    0,  253,    2, 0x06,   33 /* Public */,
       8,    0,  254,    2, 0x06,   34 /* Public */,
       9,    0,  255,    2, 0x06,   35 /* Public */,
      10,    0,  256,    2, 0x06,   36 /* Public */,
      11,    0,  257,    2, 0x06,   37 /* Public */,
      12,    0,  258,    2, 0x06,   38 /* Public */,
      13,    1,  259,    2, 0x06,   39 /* Public */,
      14,    0,  262,    2, 0x06,   41 /* Public */,
      15,    0,  263,    2, 0x06,   42 /* Public */,
      16,    0,  264,    2, 0x06,   43 /* Public */,
      17,    0,  265,    2, 0x06,   44 /* Public */,
      18,    1,  266,    2, 0x06,   45 /* Public */,
      19,    0,  269,    2, 0x06,   47 /* Public */,
      20,    0,  270,    2, 0x06,   48 /* Public */,
      21,    0,  271,    2, 0x06,   49 /* Public */,
      22,    0,  272,    2, 0x06,   50 /* Public */,
      23,    0,  273,    2, 0x06,   51 /* Public */,
      24,    0,  274,    2, 0x06,   52 /* Public */,
      25,    0,  275,    2, 0x06,   53 /* Public */,
      26,    0,  276,    2, 0x06,   54 /* Public */,
      27,    0,  277,    2, 0x06,   55 /* Public */,
      28,    0,  278,    2, 0x06,   56 /* Public */,
      29,    0,  279,    2, 0x06,   57 /* Public */,
      30,    0,  280,    2, 0x06,   58 /* Public */,
      31,    0,  281,    2, 0x06,   59 /* Public */,
      32,    0,  282,    2, 0x06,   60 /* Public */,
      33,    0,  283,    2, 0x06,   61 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      34,    0,  284,    2, 0x0a,   62 /* Public */,
      35,    0,  285,    2, 0x0a,   63 /* Public */,
      36,    0,  286,    2, 0x09,   64 /* Protected */,
      37,    0,  287,    2, 0x09,   65 /* Protected */,
      38,    0,  288,    2, 0x09,   66 /* Protected */,
      39,    0,  289,    2, 0x08,   67 /* Private */,
      40,    0,  290,    2, 0x08,   68 /* Private */,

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
      41, QMetaType::QString, 0x00015401, uint(-1), 0,
      42, 0x80000000 | 43, 0x0001510b, uint(7), 0,
      44, QMetaType::Bool, 0x00015103, uint(14), 0,
      45, QMetaType::QString, 0x00015001, uint(15), 0,
      46, QMetaType::QString, 0x00015001, uint(1), 0,
      47, QMetaType::Double, 0x00015001, uint(2), 0,
      48, QMetaType::Double, 0x00015001, uint(3), 0,
      49, QMetaType::Int, 0x00015103, uint(4), 0,
      50, QMetaType::Double, 0x00015001, uint(5), 0,
      51, QMetaType::Double, 0x00015001, uint(6), 0,
      52, QMetaType::Int, 0x00015103, uint(8), 0,
      53, QMetaType::Float, 0x00015001, uint(9), 0,
      54, QMetaType::QString, 0x00015001, uint(10), 0,
      55, QMetaType::QString, 0x00015001, uint(12), 0,
      56, QMetaType::QString, 0x00015001, uint(13), 0,
      57, QMetaType::Bool, 0x00015001, uint(19), 0,
      58, 0x80000000 | 59, 0x00015409, uint(-1), 0,
      60, QMetaType::QUrl, 0x00015903, uint(21), 0,
      61, QMetaType::QString, 0x00015903, uint(22), 0,
      62, QMetaType::Double, 0x00015903, uint(23), 0,
      63, QMetaType::Double, 0x00015903, uint(24), 0,
      64, QMetaType::Int, 0x00015903, uint(25), 0,
      65, QMetaType::Int, 0x00015903, uint(26), 0,
      66, QMetaType::Int, 0x00015903, uint(27), 0,
      67, QMetaType::Int, 0x00015903, uint(29), 0,
      68, QMetaType::Double, 0x00015903, uint(30), 0,
      69, QMetaType::Double, 0x00015903, uint(31), 0,

       0        // eod
};

void ChargerGunInfo::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ChargerGunInfo *>(_o);
        (void)_t;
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
        case 11: _t->authorized((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 12: _t->evErrorCodeChanged(); break;
        case 13: _t->componentFailedMessageChanged(); break;
        case 14: _t->isAuthorizedChanged(); break;
        case 15: _t->chargingStateDisplayTextChanged(); break;
        case 16: _t->publishStart((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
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
            if (_t _q_method = &ChargerGunInfo::chargingStateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::chargingSessionStateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::powerChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::energyChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::timeInChargingStateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::voltageChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::currentChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::currentCpStateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::socInPercentageChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::costChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::currencyTypeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)(bool );
            if (_t _q_method = &ChargerGunInfo::authorized; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::evErrorCodeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::componentFailedMessageChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 13;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::isAuthorizedChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 14;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::chargingStateDisplayTextChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 15;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)(const QString & );
            if (_t _q_method = &ChargerGunInfo::publishStart; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 16;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::publishStop; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 17;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::errorOrFailureOccured; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 18;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::isChargerOperativeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 19;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::tariffRawChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 20;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::qrCodeUrlChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 21;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::stopButtonValueChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 22;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::requestedVoltageChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 23;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::requestedCurrentChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 24;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::transactionIdChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 25;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::startSocInPercentageChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 26;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::endSocInPercentageChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 27;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::publishStopCharing; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 28;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::chargingDurationChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 29;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::gunTemperatureChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 30;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfo::*)();
            if (_t _q_method = &ChargerGunInfo::chargingTimeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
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
        (void)_t;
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
        (void)_t;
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
    } else if (_c == QMetaObject::BindableProperty) {
    }
#endif // QT_NO_PROPERTIES
}

static const QMetaObject::SuperData qt_meta_extradata_ChargerGunInfo[] = {
    QMetaObject::SuperData::link<Enums::staticMetaObject>(),
    nullptr
};

const QMetaObject ChargerGunInfo::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ChargerGunInfo.offsetsAndSizes,
    qt_meta_data_ChargerGunInfo,
    qt_static_metacall,
    qt_meta_extradata_ChargerGunInfo,
qt_incomplete_metaTypeArray<qt_meta_stringdata_ChargerGunInfo_t
, QtPrivate::TypeAndForceComplete<QString, std::true_type>, QtPrivate::TypeAndForceComplete<Enums::CpState, std::true_type>, QtPrivate::TypeAndForceComplete<bool, std::true_type>, QtPrivate::TypeAndForceComplete<QString, std::true_type>, QtPrivate::TypeAndForceComplete<QString, std::true_type>, QtPrivate::TypeAndForceComplete<double, std::true_type>, QtPrivate::TypeAndForceComplete<double, std::true_type>, QtPrivate::TypeAndForceComplete<int, std::true_type>, QtPrivate::TypeAndForceComplete<double, std::true_type>, QtPrivate::TypeAndForceComplete<double, std::true_type>, QtPrivate::TypeAndForceComplete<int, std::true_type>, QtPrivate::TypeAndForceComplete<float, std::true_type>, QtPrivate::TypeAndForceComplete<QString, std::true_type>, QtPrivate::TypeAndForceComplete<QString, std::true_type>, QtPrivate::TypeAndForceComplete<QString, std::true_type>, QtPrivate::TypeAndForceComplete<bool, std::true_type>, QtPrivate::TypeAndForceComplete<ManualModeInfo*, std::true_type>, QtPrivate::TypeAndForceComplete<QUrl, std::true_type>, QtPrivate::TypeAndForceComplete<QString, std::true_type>, QtPrivate::TypeAndForceComplete<double, std::true_type>, QtPrivate::TypeAndForceComplete<double, std::true_type>, QtPrivate::TypeAndForceComplete<int, std::true_type>, QtPrivate::TypeAndForceComplete<int, std::true_type>, QtPrivate::TypeAndForceComplete<int, std::true_type>, QtPrivate::TypeAndForceComplete<int, std::true_type>, QtPrivate::TypeAndForceComplete<double, std::true_type>, QtPrivate::TypeAndForceComplete<double, std::true_type>, QtPrivate::TypeAndForceComplete<ChargerGunInfo, std::true_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QString &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>
, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>


>,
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
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 39;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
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
