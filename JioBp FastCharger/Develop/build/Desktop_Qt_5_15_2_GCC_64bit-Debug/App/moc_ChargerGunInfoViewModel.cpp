/****************************************************************************
** Meta object code from reading C++ file 'ChargerGunInfoViewModel.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../App/src/ChargerGunInfoViewModel.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ChargerGunInfoViewModel.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ChargerGunInfoViewModel_t {
    QByteArrayData data[54];
    char stringdata0[871];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ChargerGunInfoViewModel_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ChargerGunInfoViewModel_t qt_meta_stringdata_ChargerGunInfoViewModel = {
    {
QT_MOC_LITERAL(0, 0, 23), // "ChargerGunInfoViewModel"
QT_MOC_LITERAL(1, 24, 22), // "chargerGunsListChanged"
QT_MOC_LITERAL(2, 47, 0), // ""
QT_MOC_LITERAL(3, 48, 7), // "publish"
QT_MOC_LITERAL(4, 56, 5), // "topic"
QT_MOC_LITERAL(5, 62, 4), // "data"
QT_MOC_LITERAL(6, 67, 13), // "addChargerGun"
QT_MOC_LITERAL(7, 81, 8), // "QString&"
QT_MOC_LITERAL(8, 90, 7), // "gunName"
QT_MOC_LITERAL(9, 98, 16), // "onCpStateChanged"
QT_MOC_LITERAL(10, 115, 8), // "gunIndex"
QT_MOC_LITERAL(11, 124, 7), // "cpState"
QT_MOC_LITERAL(12, 132, 27), // "onAuthorizationTokenChanged"
QT_MOC_LITERAL(13, 160, 18), // "authorizationToken"
QT_MOC_LITERAL(14, 179, 20), // "onEvErrorCodeChanged"
QT_MOC_LITERAL(15, 200, 9), // "errorCode"
QT_MOC_LITERAL(16, 210, 17), // "onComponentFailed"
QT_MOC_LITERAL(17, 228, 11), // "failMessage"
QT_MOC_LITERAL(18, 240, 29), // "onChargingSessionStateChanged"
QT_MOC_LITERAL(19, 270, 20), // "chargingSessionState"
QT_MOC_LITERAL(20, 291, 26), // "onTransferredEnergyChanged"
QT_MOC_LITERAL(21, 318, 17), // "transferredEnergy"
QT_MOC_LITERAL(22, 336, 12), // "onSoCChanged"
QT_MOC_LITERAL(23, 349, 3), // "soc"
QT_MOC_LITERAL(24, 353, 24), // "onMeasuredVoltageChanged"
QT_MOC_LITERAL(25, 378, 7), // "voltage"
QT_MOC_LITERAL(26, 386, 24), // "onMeasuredCurrentChanged"
QT_MOC_LITERAL(27, 411, 7), // "current"
QT_MOC_LITERAL(28, 419, 19), // "onStopSignalChanged"
QT_MOC_LITERAL(29, 439, 17), // "stopChargingValue"
QT_MOC_LITERAL(30, 457, 25), // "onRequestedVoltageChanged"
QT_MOC_LITERAL(31, 483, 16), // "requestedVoltage"
QT_MOC_LITERAL(32, 500, 25), // "onRequestedCurrentChanged"
QT_MOC_LITERAL(33, 526, 16), // "requestedCurrent"
QT_MOC_LITERAL(34, 543, 22), // "onTransactionIdChanged"
QT_MOC_LITERAL(35, 566, 13), // "transactionId"
QT_MOC_LITERAL(36, 580, 23), // "onGunTemperatureChanged"
QT_MOC_LITERAL(37, 604, 4), // "temp"
QT_MOC_LITERAL(38, 609, 24), // "onGunChargingTimeChanged"
QT_MOC_LITERAL(39, 634, 4), // "time"
QT_MOC_LITERAL(40, 639, 14), // "setLiveCurrent"
QT_MOC_LITERAL(41, 654, 11), // "liveCurrent"
QT_MOC_LITERAL(42, 666, 14), // "setLiveVoltage"
QT_MOC_LITERAL(43, 681, 11), // "liveVoltage"
QT_MOC_LITERAL(44, 693, 30), // "onchargerGunAvailabiltyChanged"
QT_MOC_LITERAL(45, 724, 19), // "availabilityMessage"
QT_MOC_LITERAL(46, 744, 18), // "onTariffRawChanged"
QT_MOC_LITERAL(47, 763, 10), // "tariff_raw"
QT_MOC_LITERAL(48, 774, 14), // "onPublishStart"
QT_MOC_LITERAL(49, 789, 7), // "message"
QT_MOC_LITERAL(50, 797, 13), // "onPublishStop"
QT_MOC_LITERAL(51, 811, 20), // "onPublishStopCharing"
QT_MOC_LITERAL(52, 832, 15), // "chargerGunsList"
QT_MOC_LITERAL(53, 848, 22) // "QList<ChargerGunInfo*>"

    },
    "ChargerGunInfoViewModel\0chargerGunsListChanged\0"
    "\0publish\0topic\0data\0addChargerGun\0"
    "QString&\0gunName\0onCpStateChanged\0"
    "gunIndex\0cpState\0onAuthorizationTokenChanged\0"
    "authorizationToken\0onEvErrorCodeChanged\0"
    "errorCode\0onComponentFailed\0failMessage\0"
    "onChargingSessionStateChanged\0"
    "chargingSessionState\0onTransferredEnergyChanged\0"
    "transferredEnergy\0onSoCChanged\0soc\0"
    "onMeasuredVoltageChanged\0voltage\0"
    "onMeasuredCurrentChanged\0current\0"
    "onStopSignalChanged\0stopChargingValue\0"
    "onRequestedVoltageChanged\0requestedVoltage\0"
    "onRequestedCurrentChanged\0requestedCurrent\0"
    "onTransactionIdChanged\0transactionId\0"
    "onGunTemperatureChanged\0temp\0"
    "onGunChargingTimeChanged\0time\0"
    "setLiveCurrent\0liveCurrent\0setLiveVoltage\0"
    "liveVoltage\0onchargerGunAvailabiltyChanged\0"
    "availabilityMessage\0onTariffRawChanged\0"
    "tariff_raw\0onPublishStart\0message\0"
    "onPublishStop\0onPublishStopCharing\0"
    "chargerGunsList\0QList<ChargerGunInfo*>"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ChargerGunInfoViewModel[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      25,   14, // methods
       1,  246, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,  139,    2, 0x06 /* Public */,
       3,    2,  140,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    1,  145,    2, 0x0a /* Public */,
       9,    2,  148,    2, 0x0a /* Public */,
      12,    2,  153,    2, 0x0a /* Public */,
      14,    2,  158,    2, 0x0a /* Public */,
      16,    2,  163,    2, 0x0a /* Public */,
      18,    2,  168,    2, 0x0a /* Public */,
      20,    2,  173,    2, 0x0a /* Public */,
      22,    2,  178,    2, 0x0a /* Public */,
      24,    2,  183,    2, 0x0a /* Public */,
      26,    2,  188,    2, 0x0a /* Public */,
      28,    2,  193,    2, 0x0a /* Public */,
      30,    2,  198,    2, 0x0a /* Public */,
      32,    2,  203,    2, 0x0a /* Public */,
      34,    2,  208,    2, 0x0a /* Public */,
      36,    2,  213,    2, 0x0a /* Public */,
      38,    2,  218,    2, 0x0a /* Public */,
      40,    2,  223,    2, 0x0a /* Public */,
      42,    2,  228,    2, 0x0a /* Public */,
      44,    2,  233,    2, 0x0a /* Public */,
      46,    1,  238,    2, 0x0a /* Public */,
      48,    1,  241,    2, 0x09 /* Protected */,
      50,    0,  244,    2, 0x09 /* Protected */,
      51,    0,  245,    2, 0x09 /* Protected */,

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
      52, 0x80000000 | 53, 0x00495009,

 // properties: notify_signal_id
       0,

       0        // eod
};

void ChargerGunInfoViewModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ChargerGunInfoViewModel *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->chargerGunsListChanged(); break;
        case 1: _t->publish((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 2: _t->addChargerGun((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 3: _t->onCpStateChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 4: _t->onAuthorizationTokenChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 5: _t->onEvErrorCodeChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 6: _t->onComponentFailed((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 7: _t->onChargingSessionStateChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 8: _t->onTransferredEnergyChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 9: _t->onSoCChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 10: _t->onMeasuredVoltageChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 11: _t->onMeasuredCurrentChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 12: _t->onStopSignalChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 13: _t->onRequestedVoltageChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 14: _t->onRequestedCurrentChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 15: _t->onTransactionIdChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 16: _t->onGunTemperatureChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 17: _t->onGunChargingTimeChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 18: _t->setLiveCurrent((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const int(*)>(_a[2]))); break;
        case 19: _t->setLiveVoltage((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const int(*)>(_a[2]))); break;
        case 20: _t->onchargerGunAvailabiltyChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 21: _t->onTariffRawChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 22: _t->onPublishStart((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 23: _t->onPublishStop(); break;
        case 24: _t->onPublishStopCharing(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ChargerGunInfoViewModel::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfoViewModel::chargerGunsListChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ChargerGunInfoViewModel::*)(const QString & , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ChargerGunInfoViewModel::publish)) {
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
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<ChargerGunInfo*>*>(_v) = _t->chargerGunsList(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject ChargerGunInfoViewModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ChargerGunInfoViewModel.data,
    qt_meta_data_ChargerGunInfoViewModel,
    qt_static_metacall,
    nullptr,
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
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 25;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 1;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 1;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 1;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 1;
    } else if (_c == QMetaObject::QueryPropertyUser) {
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
