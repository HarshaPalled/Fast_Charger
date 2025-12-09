/****************************************************************************
** Meta object code from reading C++ file 'ChargerGunInfoViewModel.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.3.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../Develop/App/src/ChargerGunInfoViewModel.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChargerGunInfoViewModel.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.3.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ChargerGunInfoViewModel_t {
    uint offsetsAndSizes[108];
    char stringdata0[24];
    char stringdata1[23];
    char stringdata2[1];
    char stringdata3[8];
    char stringdata4[6];
    char stringdata5[5];
    char stringdata6[14];
    char stringdata7[9];
    char stringdata8[8];
    char stringdata9[17];
    char stringdata10[9];
    char stringdata11[8];
    char stringdata12[28];
    char stringdata13[19];
    char stringdata14[21];
    char stringdata15[10];
    char stringdata16[18];
    char stringdata17[12];
    char stringdata18[30];
    char stringdata19[21];
    char stringdata20[27];
    char stringdata21[18];
    char stringdata22[13];
    char stringdata23[4];
    char stringdata24[25];
    char stringdata25[8];
    char stringdata26[25];
    char stringdata27[8];
    char stringdata28[20];
    char stringdata29[18];
    char stringdata30[26];
    char stringdata31[17];
    char stringdata32[26];
    char stringdata33[17];
    char stringdata34[23];
    char stringdata35[14];
    char stringdata36[24];
    char stringdata37[5];
    char stringdata38[25];
    char stringdata39[5];
    char stringdata40[15];
    char stringdata41[12];
    char stringdata42[15];
    char stringdata43[12];
    char stringdata44[31];
    char stringdata45[20];
    char stringdata46[19];
    char stringdata47[11];
    char stringdata48[15];
    char stringdata49[8];
    char stringdata50[14];
    char stringdata51[21];
    char stringdata52[16];
    char stringdata53[23];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_ChargerGunInfoViewModel_t::offsetsAndSizes) + ofs), len 
static const qt_meta_stringdata_ChargerGunInfoViewModel_t qt_meta_stringdata_ChargerGunInfoViewModel = {
    {
        QT_MOC_LITERAL(0, 23),  // "ChargerGunInfoViewModel"
        QT_MOC_LITERAL(24, 22),  // "chargerGunsListChanged"
        QT_MOC_LITERAL(47, 0),  // ""
        QT_MOC_LITERAL(48, 7),  // "publish"
        QT_MOC_LITERAL(56, 5),  // "topic"
        QT_MOC_LITERAL(62, 4),  // "data"
        QT_MOC_LITERAL(67, 13),  // "addChargerGun"
        QT_MOC_LITERAL(81, 8),  // "QString&"
        QT_MOC_LITERAL(90, 7),  // "gunName"
        QT_MOC_LITERAL(98, 16),  // "onCpStateChanged"
        QT_MOC_LITERAL(115, 8),  // "gunIndex"
        QT_MOC_LITERAL(124, 7),  // "cpState"
        QT_MOC_LITERAL(132, 27),  // "onAuthorizationTokenChanged"
        QT_MOC_LITERAL(160, 18),  // "authorizationToken"
        QT_MOC_LITERAL(179, 20),  // "onEvErrorCodeChanged"
        QT_MOC_LITERAL(200, 9),  // "errorCode"
        QT_MOC_LITERAL(210, 17),  // "onComponentFailed"
        QT_MOC_LITERAL(228, 11),  // "failMessage"
        QT_MOC_LITERAL(240, 29),  // "onChargingSessionStateChanged"
        QT_MOC_LITERAL(270, 20),  // "chargingSessionState"
        QT_MOC_LITERAL(291, 26),  // "onTransferredEnergyChanged"
        QT_MOC_LITERAL(318, 17),  // "transferredEnergy"
        QT_MOC_LITERAL(336, 12),  // "onSoCChanged"
        QT_MOC_LITERAL(349, 3),  // "soc"
        QT_MOC_LITERAL(353, 24),  // "onMeasuredVoltageChanged"
        QT_MOC_LITERAL(378, 7),  // "voltage"
        QT_MOC_LITERAL(386, 24),  // "onMeasuredCurrentChanged"
        QT_MOC_LITERAL(411, 7),  // "current"
        QT_MOC_LITERAL(419, 19),  // "onStopSignalChanged"
        QT_MOC_LITERAL(439, 17),  // "stopChargingValue"
        QT_MOC_LITERAL(457, 25),  // "onRequestedVoltageChanged"
        QT_MOC_LITERAL(483, 16),  // "requestedVoltage"
        QT_MOC_LITERAL(500, 25),  // "onRequestedCurrentChanged"
        QT_MOC_LITERAL(526, 16),  // "requestedCurrent"
        QT_MOC_LITERAL(543, 22),  // "onTransactionIdChanged"
        QT_MOC_LITERAL(566, 13),  // "transactionId"
        QT_MOC_LITERAL(580, 23),  // "onGunTemperatureChanged"
        QT_MOC_LITERAL(604, 4),  // "temp"
        QT_MOC_LITERAL(609, 24),  // "onGunChargingTimeChanged"
        QT_MOC_LITERAL(634, 4),  // "time"
        QT_MOC_LITERAL(639, 14),  // "setLiveCurrent"
        QT_MOC_LITERAL(654, 11),  // "liveCurrent"
        QT_MOC_LITERAL(666, 14),  // "setLiveVoltage"
        QT_MOC_LITERAL(681, 11),  // "liveVoltage"
        QT_MOC_LITERAL(693, 30),  // "onchargerGunAvailabiltyChanged"
        QT_MOC_LITERAL(724, 19),  // "availabilityMessage"
        QT_MOC_LITERAL(744, 18),  // "onTariffRawChanged"
        QT_MOC_LITERAL(763, 10),  // "tariff_raw"
        QT_MOC_LITERAL(774, 14),  // "onPublishStart"
        QT_MOC_LITERAL(789, 7),  // "message"
        QT_MOC_LITERAL(797, 13),  // "onPublishStop"
        QT_MOC_LITERAL(811, 20),  // "onPublishStopCharing"
        QT_MOC_LITERAL(832, 15),  // "chargerGunsList"
        QT_MOC_LITERAL(848, 22)   // "QList<ChargerGunInfo*>"
    },
    "ChargerGunInfoViewModel",
    "chargerGunsListChanged",
    "",
    "publish",
    "topic",
    "data",
    "addChargerGun",
    "QString&",
    "gunName",
    "onCpStateChanged",
    "gunIndex",
    "cpState",
    "onAuthorizationTokenChanged",
    "authorizationToken",
    "onEvErrorCodeChanged",
    "errorCode",
    "onComponentFailed",
    "failMessage",
    "onChargingSessionStateChanged",
    "chargingSessionState",
    "onTransferredEnergyChanged",
    "transferredEnergy",
    "onSoCChanged",
    "soc",
    "onMeasuredVoltageChanged",
    "voltage",
    "onMeasuredCurrentChanged",
    "current",
    "onStopSignalChanged",
    "stopChargingValue",
    "onRequestedVoltageChanged",
    "requestedVoltage",
    "onRequestedCurrentChanged",
    "requestedCurrent",
    "onTransactionIdChanged",
    "transactionId",
    "onGunTemperatureChanged",
    "temp",
    "onGunChargingTimeChanged",
    "time",
    "setLiveCurrent",
    "liveCurrent",
    "setLiveVoltage",
    "liveVoltage",
    "onchargerGunAvailabiltyChanged",
    "availabilityMessage",
    "onTariffRawChanged",
    "tariff_raw",
    "onPublishStart",
    "message",
    "onPublishStop",
    "onPublishStopCharing",
    "chargerGunsList",
    "QList<ChargerGunInfo*>"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ChargerGunInfoViewModel[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      25,   14, // methods
       1,  271, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  164,    2, 0x06,    2 /* Public */,
       3,    2,  165,    2, 0x06,    3 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       6,    1,  170,    2, 0x0a,    6 /* Public */,
       9,    2,  173,    2, 0x0a,    8 /* Public */,
      12,    2,  178,    2, 0x0a,   11 /* Public */,
      14,    2,  183,    2, 0x0a,   14 /* Public */,
      16,    2,  188,    2, 0x0a,   17 /* Public */,
      18,    2,  193,    2, 0x0a,   20 /* Public */,
      20,    2,  198,    2, 0x0a,   23 /* Public */,
      22,    2,  203,    2, 0x0a,   26 /* Public */,
      24,    2,  208,    2, 0x0a,   29 /* Public */,
      26,    2,  213,    2, 0x0a,   32 /* Public */,
      28,    2,  218,    2, 0x0a,   35 /* Public */,
      30,    2,  223,    2, 0x0a,   38 /* Public */,
      32,    2,  228,    2, 0x0a,   41 /* Public */,
      34,    2,  233,    2, 0x0a,   44 /* Public */,
      36,    2,  238,    2, 0x0a,   47 /* Public */,
      38,    2,  243,    2, 0x0a,   50 /* Public */,
      40,    2,  248,    2, 0x0a,   53 /* Public */,
      42,    2,  253,    2, 0x0a,   56 /* Public */,
      44,    2,  258,    2, 0x0a,   59 /* Public */,
      46,    1,  263,    2, 0x0a,   62 /* Public */,
      48,    1,  266,    2, 0x09,   64 /* Protected */,
      50,    0,  269,    2, 0x09,   66 /* Protected */,
      51,    0,  270,    2, 0x09,   67 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QByteArray,    4,    5,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 7,    8,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   11,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   13,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   15,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   17,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   19,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   21,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   23,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   25,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   27,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   29,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   31,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   33,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   35,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   37,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   39,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   10,   41,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   10,   43,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   45,
    QMetaType::Void, QMetaType::QByteArray,   47,
    QMetaType::Void, QMetaType::QString,   49,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      52, 0x80000000 | 53, 0x00015009, uint(0), 0,

       0        // eod
};

void ChargerGunInfoViewModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ChargerGunInfoViewModel *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->chargerGunsListChanged(); break;
        case 1: _t->publish((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 2: _t->addChargerGun((*reinterpret_cast< std::add_pointer_t<QString&>>(_a[1]))); break;
        case 3: _t->onCpStateChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 4: _t->onAuthorizationTokenChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 5: _t->onEvErrorCodeChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 6: _t->onComponentFailed((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 7: _t->onChargingSessionStateChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 8: _t->onTransferredEnergyChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 9: _t->onSoCChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 10: _t->onMeasuredVoltageChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 11: _t->onMeasuredCurrentChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 12: _t->onStopSignalChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 13: _t->onRequestedVoltageChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 14: _t->onRequestedCurrentChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 15: _t->onTransactionIdChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 16: _t->onGunTemperatureChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 17: _t->onGunChargingTimeChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 18: _t->setLiveCurrent((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 19: _t->setLiveVoltage((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 20: _t->onchargerGunAvailabiltyChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 21: _t->onTariffRawChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 22: _t->onPublishStart((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 23: _t->onPublishStop(); break;
        case 24: _t->onPublishStopCharing(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ChargerGunInfoViewModel::*)();
            if (_t _q_method = &ChargerGunInfoViewModel::chargerGunsListChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfoViewModel::*)(const QString & , const QByteArray & );
            if (_t _q_method = &ChargerGunInfoViewModel::publish; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    } else if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<ChargerGunInfo*> >(); break;
        }
    }

#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<ChargerGunInfoViewModel *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<ChargerGunInfo*>*>(_v) = _t->chargerGunsList(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
#endif // QT_NO_PROPERTIES
}

const QMetaObject ChargerGunInfoViewModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ChargerGunInfoViewModel.offsetsAndSizes,
    qt_meta_data_ChargerGunInfoViewModel,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_ChargerGunInfoViewModel_t
, QtPrivate::TypeAndForceComplete<QList<ChargerGunInfo*>, std::true_type>, QtPrivate::TypeAndForceComplete<ChargerGunInfoViewModel, std::true_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QString &, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>
, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<QString &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const int &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const int &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QString &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>


>,
    nullptr
} };


const QMetaObject *ChargerGunInfoViewModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChargerGunInfoViewModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ChargerGunInfoViewModel.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int ChargerGunInfoViewModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 25)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 25;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 25)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 25;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void ChargerGunInfoViewModel::chargerGunsListChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ChargerGunInfoViewModel::publish(const QString & _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
