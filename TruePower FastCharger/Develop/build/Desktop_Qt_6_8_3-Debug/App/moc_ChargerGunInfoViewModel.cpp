/****************************************************************************
** Meta object code from reading C++ file 'ChargerGunInfoViewModel.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../App/src/ChargerGunInfoViewModel.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChargerGunInfoViewModel.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN23ChargerGunInfoViewModelE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN23ChargerGunInfoViewModelE = QtMocHelpers::stringData(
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
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN23ChargerGunInfoViewModelE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      24,   14, // methods
       1,  260, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  158,    2, 0x06,    2 /* Public */,
       3,    2,  159,    2, 0x06,    3 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       6,    1,  164,    2, 0x0a,    6 /* Public */,
       9,    2,  167,    2, 0x0a,    8 /* Public */,
      12,    2,  172,    2, 0x0a,   11 /* Public */,
      14,    2,  177,    2, 0x0a,   14 /* Public */,
      16,    2,  182,    2, 0x0a,   17 /* Public */,
      18,    2,  187,    2, 0x0a,   20 /* Public */,
      20,    2,  192,    2, 0x0a,   23 /* Public */,
      22,    2,  197,    2, 0x0a,   26 /* Public */,
      24,    2,  202,    2, 0x0a,   29 /* Public */,
      26,    2,  207,    2, 0x0a,   32 /* Public */,
      28,    2,  212,    2, 0x0a,   35 /* Public */,
      30,    2,  217,    2, 0x0a,   38 /* Public */,
      32,    2,  222,    2, 0x0a,   41 /* Public */,
      34,    2,  227,    2, 0x0a,   44 /* Public */,
      36,    2,  232,    2, 0x0a,   47 /* Public */,
      38,    2,  237,    2, 0x0a,   50 /* Public */,
      40,    2,  242,    2, 0x0a,   53 /* Public */,
      42,    2,  247,    2, 0x0a,   56 /* Public */,
      44,    1,  252,    2, 0x0a,   59 /* Public */,
      46,    1,  255,    2, 0x09,   61 /* Protected */,
      48,    0,  258,    2, 0x09,   63 /* Protected */,
      49,    0,  259,    2, 0x09,   64 /* Protected */,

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
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   10,   39,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   10,   41,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,   10,   43,
    QMetaType::Void, QMetaType::QByteArray,   45,
    QMetaType::Void, QMetaType::QString,   47,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags, notifyId, revision
      50, 0x80000000 | 51, 0x00015009, uint(0), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject ChargerGunInfoViewModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ZN23ChargerGunInfoViewModelE.offsetsAndSizes,
    qt_meta_data_ZN23ChargerGunInfoViewModelE,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN23ChargerGunInfoViewModelE_t,
        // property 'chargerGunsList'
        QtPrivate::TypeAndForceComplete<QList<ChargerGunInfo*>, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<ChargerGunInfoViewModel, std::true_type>,
        // method 'chargerGunsListChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'publish'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'addChargerGun'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<QString &, std::false_type>,
        // method 'onCpStateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onAuthorizationTokenChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onEvErrorCodeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onComponentFailed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onChargingSessionStateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onTransferredEnergyChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onSoCChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onMeasuredVoltageChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onMeasuredCurrentChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onStopSignalChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onRequestedVoltageChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onRequestedCurrentChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onTransactionIdChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onGunTemperatureChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'setLiveCurrent'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int &, std::false_type>,
        // method 'setLiveVoltage'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const int &, std::false_type>,
        // method 'onchargerGunAvailabiltyChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<int, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onTariffRawChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onPublishStart'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'onPublishStop'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onPublishStopCharing'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void ChargerGunInfoViewModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<ChargerGunInfoViewModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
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
        case 17: _t->setLiveCurrent((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 18: _t->setLiveVoltage((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 19: _t->onchargerGunAvailabiltyChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 20: _t->onTariffRawChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 21: _t->onPublishStart((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 22: _t->onPublishStop(); break;
        case 23: _t->onPublishStopCharing(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _q_method_type = void (ChargerGunInfoViewModel::*)();
            if (_q_method_type _q_method = &ChargerGunInfoViewModel::chargerGunsListChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _q_method_type = void (ChargerGunInfoViewModel::*)(const QString & , const QByteArray & );
            if (_q_method_type _q_method = &ChargerGunInfoViewModel::publish; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
    }
    if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<ChargerGunInfo*> >(); break;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<ChargerGunInfo*>*>(_v) = _t->chargerGunsList(); break;
        default: break;
        }
    }
}

const QMetaObject *ChargerGunInfoViewModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ChargerGunInfoViewModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN23ChargerGunInfoViewModelE.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int ChargerGunInfoViewModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 24)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 24;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 24)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 24;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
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
