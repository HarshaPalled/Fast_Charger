/****************************************************************************
** Meta object code from reading C++ file 'ChargerGunInfo.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../App/src/ChargerGunInfo.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChargerGunInfo.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.8.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN14ChargerGunInfoE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN14ChargerGunInfoE = QtMocHelpers::stringData(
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
    "gunTemperature"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN14ChargerGunInfoE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      38,   14, // methods
      26,  284, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      31,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  242,    2, 0x06,   27 /* Public */,
       3,    0,  243,    2, 0x06,   28 /* Public */,
       4,    0,  244,    2, 0x06,   29 /* Public */,
       5,    0,  245,    2, 0x06,   30 /* Public */,
       6,    0,  246,    2, 0x06,   31 /* Public */,
       7,    0,  247,    2, 0x06,   32 /* Public */,
       8,    0,  248,    2, 0x06,   33 /* Public */,
       9,    0,  249,    2, 0x06,   34 /* Public */,
      10,    0,  250,    2, 0x06,   35 /* Public */,
      11,    0,  251,    2, 0x06,   36 /* Public */,
      12,    0,  252,    2, 0x06,   37 /* Public */,
      13,    1,  253,    2, 0x06,   38 /* Public */,
      14,    0,  256,    2, 0x06,   40 /* Public */,
      15,    0,  257,    2, 0x06,   41 /* Public */,
      16,    0,  258,    2, 0x06,   42 /* Public */,
      17,    0,  259,    2, 0x06,   43 /* Public */,
      18,    1,  260,    2, 0x06,   44 /* Public */,
      19,    0,  263,    2, 0x06,   46 /* Public */,
      20,    0,  264,    2, 0x06,   47 /* Public */,
      21,    0,  265,    2, 0x06,   48 /* Public */,
      22,    0,  266,    2, 0x06,   49 /* Public */,
      23,    0,  267,    2, 0x06,   50 /* Public */,
      24,    0,  268,    2, 0x06,   51 /* Public */,
      25,    0,  269,    2, 0x06,   52 /* Public */,
      26,    0,  270,    2, 0x06,   53 /* Public */,
      27,    0,  271,    2, 0x06,   54 /* Public */,
      28,    0,  272,    2, 0x06,   55 /* Public */,
      29,    0,  273,    2, 0x06,   56 /* Public */,
      30,    0,  274,    2, 0x06,   57 /* Public */,
      31,    0,  275,    2, 0x06,   58 /* Public */,
      32,    0,  276,    2, 0x06,   59 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      33,    0,  277,    2, 0x0a,   60 /* Public */,
      34,    0,  278,    2, 0x0a,   61 /* Public */,
      35,    0,  279,    2, 0x09,   62 /* Protected */,
      36,    0,  280,    2, 0x09,   63 /* Protected */,
      37,    0,  281,    2, 0x09,   64 /* Protected */,
      38,    0,  282,    2, 0x08,   65 /* Private */,
      39,    0,  283,    2, 0x08,   66 /* Private */,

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

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags, notifyId, revision
      40, QMetaType::QString, 0x00015401, uint(-1), 0,
      41, 0x80000000 | 42, 0x0001510b, uint(7), 0,
      43, QMetaType::Bool, 0x00015103, uint(14), 0,
      44, QMetaType::QString, 0x00015001, uint(15), 0,
      45, QMetaType::QString, 0x00015001, uint(1), 0,
      46, QMetaType::Double, 0x00015001, uint(2), 0,
      47, QMetaType::Double, 0x00015001, uint(3), 0,
      48, QMetaType::Int, 0x00015103, uint(4), 0,
      49, QMetaType::Double, 0x00015001, uint(5), 0,
      50, QMetaType::Double, 0x00015001, uint(6), 0,
      51, QMetaType::Int, 0x00015103, uint(8), 0,
      52, QMetaType::Float, 0x00015001, uint(9), 0,
      53, QMetaType::QString, 0x00015001, uint(10), 0,
      54, QMetaType::QString, 0x00015001, uint(12), 0,
      55, QMetaType::QString, 0x00015001, uint(13), 0,
      56, QMetaType::Bool, 0x00015001, uint(19), 0,
      57, 0x80000000 | 58, 0x00015409, uint(-1), 0,
      59, QMetaType::QUrl, 0x00015903, uint(21), 0,
      60, QMetaType::QString, 0x00015903, uint(22), 0,
      61, QMetaType::Double, 0x00015903, uint(23), 0,
      62, QMetaType::Double, 0x00015903, uint(24), 0,
      63, QMetaType::Int, 0x00015903, uint(25), 0,
      64, QMetaType::Int, 0x00015903, uint(26), 0,
      65, QMetaType::Int, 0x00015903, uint(27), 0,
      66, QMetaType::Int, 0x00015903, uint(29), 0,
      67, QMetaType::Double, 0x00015903, uint(30), 0,

       0        // eod
};

Q_CONSTINIT static const QMetaObject::SuperData qt_meta_extradata_ZN14ChargerGunInfoE[] = {
    QMetaObject::SuperData::link<Enums::staticMetaObject>(),
    nullptr
};

Q_CONSTINIT const QMetaObject ChargerGunInfo::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ZN14ChargerGunInfoE.offsetsAndSizes,
    qt_meta_data_ZN14ChargerGunInfoE,
    qt_static_metacall,
    qt_meta_extradata_ZN14ChargerGunInfoE,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN14ChargerGunInfoE_t,
        // property 'gunName'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'currentCpState'
        QtPrivate::TypeAndForceComplete<Enums::CpState, std::true_type>,
        // property 'isAuthorized'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'chargingStateDisplayText'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'chargingSessionState'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'power'
        QtPrivate::TypeAndForceComplete<double, std::true_type>,
        // property 'energy'
        QtPrivate::TypeAndForceComplete<double, std::true_type>,
        // property 'timeInChargingState'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // property 'voltage'
        QtPrivate::TypeAndForceComplete<double, std::true_type>,
        // property 'current'
        QtPrivate::TypeAndForceComplete<double, std::true_type>,
        // property 'socInPercentage'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // property 'cost'
        QtPrivate::TypeAndForceComplete<float, std::true_type>,
        // property 'currencyType'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'evErrorCode'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'componentFailedMessage'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'isChargerOperative'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'manualModeInfo'
        QtPrivate::TypeAndForceComplete<ManualModeInfo*, std::true_type>,
        // property 'qrCodeUrl'
        QtPrivate::TypeAndForceComplete<QUrl, std::true_type>,
        // property 'stopButtonValue'
        QtPrivate::TypeAndForceComplete<QString, std::true_type>,
        // property 'requestedVoltage'
        QtPrivate::TypeAndForceComplete<double, std::true_type>,
        // property 'requestedCurrent'
        QtPrivate::TypeAndForceComplete<double, std::true_type>,
        // property 'transactionId'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // property 'startSocInPercentage'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // property 'endSocInPercentage'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // property 'chargingDuration'
        QtPrivate::TypeAndForceComplete<int, std::true_type>,
        // property 'gunTemperature'
        QtPrivate::TypeAndForceComplete<double, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<ChargerGunInfo, std::true_type>,
        // method 'chargingStateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'chargingSessionStateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'powerChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'energyChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'timeInChargingStateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'voltageChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'currentChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'currentCpStateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'socInPercentageChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'costChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'currencyTypeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'authorized'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'evErrorCodeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'componentFailedMessageChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'isAuthorizedChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'chargingStateDisplayTextChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'publishStart'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'publishStop'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'errorOrFailureOccured'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'isChargerOperativeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'tariffRawChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'qrCodeUrlChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'stopButtonValueChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'requestedVoltageChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'requestedCurrentChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'transactionIdChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'startSocInPercentageChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'endSocInPercentageChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'publishStopCharing'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'chargingDurationChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'gunTemperatureChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'setToDefaultValues'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'stopButtonClicked'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'startTimeInChargingStateTimer'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'stopTimeInChargingStateTimer'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateCost'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updatePower'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onTimeInChargingStateTimeout'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void ChargerGunInfo::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ChargerGunInfo *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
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
        case 31: _t->setToDefaultValues(); break;
        case 32: _t->stopButtonClicked(); break;
        case 33: _t->startTimeInChargingStateTimer(); break;
        case 34: _t->stopTimeInChargingStateTimer(); break;
        case 35: _t->updateCost(); break;
        case 36: _t->updatePower(); break;
        case 37: _t->onTimeInChargingStateTimeout(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::chargingStateChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::chargingSessionStateChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::powerChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::energyChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::timeInChargingStateChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::voltageChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::currentChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::currentCpStateChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::socInPercentageChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::costChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 9;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::currencyTypeChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 10;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)(bool );
            if (_q_method_type _q_method = &ChargerGunInfo::authorized; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 11;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::evErrorCodeChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 12;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::componentFailedMessageChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 13;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::isAuthorizedChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 14;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::chargingStateDisplayTextChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 15;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)(const QString & );
            if (_q_method_type _q_method = &ChargerGunInfo::publishStart; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 16;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::publishStop; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 17;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::errorOrFailureOccured; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 18;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::isChargerOperativeChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 19;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::tariffRawChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 20;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::qrCodeUrlChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 21;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::stopButtonValueChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 22;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::requestedVoltageChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 23;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::requestedCurrentChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 24;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::transactionIdChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 25;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::startSocInPercentageChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 26;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::endSocInPercentageChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 27;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::publishStopCharing; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 28;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::chargingDurationChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 29;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfo::*)();
            if (_q_method_type _q_method = &ChargerGunInfo::gunTemperatureChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 30;
                return;
            }
        }
    }
    if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 16:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< ManualModeInfo* >(); break;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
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
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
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
        default: break;
        }
    }
}

const QMetaObject *ChargerGunInfo::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChargerGunInfo::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN14ChargerGunInfoE.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int ChargerGunInfo::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 38)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 38;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 38)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 38;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 26;
    }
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
QT_WARNING_POP
