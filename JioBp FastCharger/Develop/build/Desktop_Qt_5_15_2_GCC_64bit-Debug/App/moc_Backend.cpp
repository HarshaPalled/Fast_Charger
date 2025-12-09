/****************************************************************************
** Meta object code from reading C++ file 'Backend.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../App/src/Backend.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QStack>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Backend.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Backend_t {
    QByteArrayData data[56];
    char stringdata0[1021];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Backend_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Backend_t qt_meta_stringdata_Backend = {
    {
QT_MOC_LITERAL(0, 0, 7), // "Backend"
QT_MOC_LITERAL(1, 8, 30), // "chargerGunInfoViewModelChanged"
QT_MOC_LITERAL(2, 39, 0), // ""
QT_MOC_LITERAL(3, 40, 27), // "ocppConnectionStatusChanged"
QT_MOC_LITERAL(4, 68, 14), // "dayModeChanged"
QT_MOC_LITERAL(5, 83, 15), // "dateTimeUpdated"
QT_MOC_LITERAL(6, 99, 19), // "isVSeccReadyChanged"
QT_MOC_LITERAL(7, 119, 10), // "vseccReady"
QT_MOC_LITERAL(8, 130, 17), // "vseccShuttingDown"
QT_MOC_LITERAL(9, 148, 16), // "enableManualMode"
QT_MOC_LITERAL(10, 165, 22), // "settingsEnabledChanged"
QT_MOC_LITERAL(11, 188, 26), // "updateModuleHandlerChanged"
QT_MOC_LITERAL(12, 215, 21), // "errorInfoStackChanged"
QT_MOC_LITERAL(13, 237, 17), // "errorPopupChanged"
QT_MOC_LITERAL(14, 255, 10), // "ErrorInfo*"
QT_MOC_LITERAL(15, 266, 23), // "errorStackLengthChanged"
QT_MOC_LITERAL(16, 290, 4), // "init"
QT_MOC_LITERAL(17, 295, 23), // "setOcppConnectionStatus"
QT_MOC_LITERAL(18, 319, 23), // "newOcppConnectionStatus"
QT_MOC_LITERAL(19, 343, 23), // "onVSeccReadinessChanged"
QT_MOC_LITERAL(20, 367, 14), // "vSeccReadiness"
QT_MOC_LITERAL(21, 382, 18), // "switchToManualMode"
QT_MOC_LITERAL(22, 401, 16), // "switchToAutoMode"
QT_MOC_LITERAL(23, 418, 26), // "onEmLogEntryMessageChanged"
QT_MOC_LITERAL(24, 445, 5), // "emLog"
QT_MOC_LITERAL(25, 451, 12), // "rebootSystem"
QT_MOC_LITERAL(26, 464, 21), // "onPhaseFailureChanged"
QT_MOC_LITERAL(27, 486, 12), // "phaseFailure"
QT_MOC_LITERAL(28, 499, 18), // "onPowerLossChanged"
QT_MOC_LITERAL(29, 518, 9), // "powerLoss"
QT_MOC_LITERAL(30, 528, 17), // "onDoorOpenChanged"
QT_MOC_LITERAL(31, 546, 8), // "doorOpen"
QT_MOC_LITERAL(32, 555, 29), // "onIsolationFailureGunAChanged"
QT_MOC_LITERAL(33, 585, 20), // "isolationFailureGunA"
QT_MOC_LITERAL(34, 606, 29), // "onIsolationFailureGunBChanged"
QT_MOC_LITERAL(35, 636, 20), // "isolationFailureGunB"
QT_MOC_LITERAL(36, 657, 17), // "onElrErrorChanged"
QT_MOC_LITERAL(37, 675, 8), // "elrError"
QT_MOC_LITERAL(38, 684, 24), // "onEmergencyButtonPressed"
QT_MOC_LITERAL(39, 709, 22), // "emergencyButtonPressed"
QT_MOC_LITERAL(40, 732, 20), // "onSmokeErrorOccurred"
QT_MOC_LITERAL(41, 753, 10), // "smokeError"
QT_MOC_LITERAL(42, 764, 17), // "pushbackErrorPoup"
QT_MOC_LITERAL(43, 782, 5), // "error"
QT_MOC_LITERAL(44, 788, 19), // "closeAllErrorPopups"
QT_MOC_LITERAL(45, 808, 26), // "checkInoperativeErrorPopup"
QT_MOC_LITERAL(46, 835, 23), // "chargerGunInfoViewModel"
QT_MOC_LITERAL(47, 859, 24), // "ChargerGunInfoViewModel*"
QT_MOC_LITERAL(48, 884, 19), // "updateModuleHandler"
QT_MOC_LITERAL(49, 904, 20), // "UpdateModuleHandler*"
QT_MOC_LITERAL(50, 925, 15), // "settingsEnabled"
QT_MOC_LITERAL(51, 941, 20), // "ocppConnectionStatus"
QT_MOC_LITERAL(52, 962, 7), // "dayMode"
QT_MOC_LITERAL(53, 970, 14), // "errorInfoStack"
QT_MOC_LITERAL(54, 985, 18), // "QStack<ErrorInfo*>"
QT_MOC_LITERAL(55, 1004, 16) // "errorStackLength"

    },
    "Backend\0chargerGunInfoViewModelChanged\0"
    "\0ocppConnectionStatusChanged\0"
    "dayModeChanged\0dateTimeUpdated\0"
    "isVSeccReadyChanged\0vseccReady\0"
    "vseccShuttingDown\0enableManualMode\0"
    "settingsEnabledChanged\0"
    "updateModuleHandlerChanged\0"
    "errorInfoStackChanged\0errorPopupChanged\0"
    "ErrorInfo*\0errorStackLengthChanged\0"
    "init\0setOcppConnectionStatus\0"
    "newOcppConnectionStatus\0onVSeccReadinessChanged\0"
    "vSeccReadiness\0switchToManualMode\0"
    "switchToAutoMode\0onEmLogEntryMessageChanged\0"
    "emLog\0rebootSystem\0onPhaseFailureChanged\0"
    "phaseFailure\0onPowerLossChanged\0"
    "powerLoss\0onDoorOpenChanged\0doorOpen\0"
    "onIsolationFailureGunAChanged\0"
    "isolationFailureGunA\0onIsolationFailureGunBChanged\0"
    "isolationFailureGunB\0onElrErrorChanged\0"
    "elrError\0onEmergencyButtonPressed\0"
    "emergencyButtonPressed\0onSmokeErrorOccurred\0"
    "smokeError\0pushbackErrorPoup\0error\0"
    "closeAllErrorPopups\0checkInoperativeErrorPopup\0"
    "chargerGunInfoViewModel\0"
    "ChargerGunInfoViewModel*\0updateModuleHandler\0"
    "UpdateModuleHandler*\0settingsEnabled\0"
    "ocppConnectionStatus\0dayMode\0"
    "errorInfoStack\0QStack<ErrorInfo*>\0"
    "errorStackLength"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Backend[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      31,   14, // methods
       7,  226, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      13,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,  169,    2, 0x06 /* Public */,
       3,    0,  170,    2, 0x06 /* Public */,
       4,    0,  171,    2, 0x06 /* Public */,
       5,    0,  172,    2, 0x06 /* Public */,
       6,    0,  173,    2, 0x06 /* Public */,
       7,    0,  174,    2, 0x06 /* Public */,
       8,    0,  175,    2, 0x06 /* Public */,
       9,    0,  176,    2, 0x06 /* Public */,
      10,    0,  177,    2, 0x06 /* Public */,
      11,    0,  178,    2, 0x06 /* Public */,
      12,    0,  179,    2, 0x06 /* Public */,
      13,    1,  180,    2, 0x06 /* Public */,
      15,    0,  183,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      16,    0,  184,    2, 0x0a /* Public */,
      17,    1,  185,    2, 0x0a /* Public */,
      19,    1,  188,    2, 0x0a /* Public */,
      21,    0,  191,    2, 0x0a /* Public */,
      22,    0,  192,    2, 0x0a /* Public */,
      23,    1,  193,    2, 0x0a /* Public */,
      25,    0,  196,    2, 0x0a /* Public */,
      26,    1,  197,    2, 0x0a /* Public */,
      28,    1,  200,    2, 0x0a /* Public */,
      30,    1,  203,    2, 0x0a /* Public */,
      32,    1,  206,    2, 0x0a /* Public */,
      34,    1,  209,    2, 0x0a /* Public */,
      36,    1,  212,    2, 0x0a /* Public */,
      38,    1,  215,    2, 0x0a /* Public */,
      40,    1,  218,    2, 0x0a /* Public */,

 // methods: name, argc, parameters, tag, flags
      42,    1,  221,    2, 0x02 /* Public */,
      44,    0,  224,    2, 0x02 /* Public */,
      45,    0,  225,    2, 0x02 /* Public */,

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
    QMetaType::Void, 0x80000000 | 14,    2,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Bool,
    QMetaType::Void, QMetaType::QByteArray,   18,
    QMetaType::Void, QMetaType::QByteArray,   20,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,   24,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,   27,
    QMetaType::Void, QMetaType::QByteArray,   29,
    QMetaType::Void, QMetaType::QByteArray,   31,
    QMetaType::Void, QMetaType::QByteArray,   33,
    QMetaType::Void, QMetaType::QByteArray,   35,
    QMetaType::Void, QMetaType::QByteArray,   37,
    QMetaType::Void, QMetaType::QByteArray,   39,
    QMetaType::Void, QMetaType::QByteArray,   41,

 // methods: parameters
    QMetaType::Void, QMetaType::QString,   43,
    QMetaType::Void,
    QMetaType::Bool,

 // properties: name, type, flags
      46, 0x80000000 | 47, 0x00495009,
      48, 0x80000000 | 49, 0x00495009,
      50, QMetaType::Bool, 0x00495103,
      51, QMetaType::Bool, 0x00495001,
      52, QMetaType::Bool, 0x00495001,
      53, 0x80000000 | 54, 0x0049590b,
      55, QMetaType::Int, 0x00495001,

 // properties: notify_signal_id
       0,
       9,
       8,
       1,
       2,
      10,
      12,

       0        // eod
};

void Backend::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Backend *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->chargerGunInfoViewModelChanged(); break;
        case 1: _t->ocppConnectionStatusChanged(); break;
        case 2: _t->dayModeChanged(); break;
        case 3: _t->dateTimeUpdated(); break;
        case 4: _t->isVSeccReadyChanged(); break;
        case 5: _t->vseccReady(); break;
        case 6: _t->vseccShuttingDown(); break;
        case 7: _t->enableManualMode(); break;
        case 8: _t->settingsEnabledChanged(); break;
        case 9: _t->updateModuleHandlerChanged(); break;
        case 10: _t->errorInfoStackChanged(); break;
        case 11: _t->errorPopupChanged((*reinterpret_cast< ErrorInfo*(*)>(_a[1]))); break;
        case 12: _t->errorStackLengthChanged(); break;
        case 13: { bool _r = _t->init();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 14: _t->setOcppConnectionStatus((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 15: _t->onVSeccReadinessChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 16: _t->switchToManualMode(); break;
        case 17: _t->switchToAutoMode(); break;
        case 18: _t->onEmLogEntryMessageChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 19: _t->rebootSystem(); break;
        case 20: _t->onPhaseFailureChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 21: _t->onPowerLossChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 22: _t->onDoorOpenChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 23: _t->onIsolationFailureGunAChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 24: _t->onIsolationFailureGunBChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 25: _t->onElrErrorChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 26: _t->onEmergencyButtonPressed((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 27: _t->onSmokeErrorOccurred((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 28: _t->pushbackErrorPoup((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 29: _t->closeAllErrorPopups(); break;
        case 30: { bool _r = _t->checkInoperativeErrorPopup();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 11:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< ErrorInfo* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::chargerGunInfoViewModelChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::ocppConnectionStatusChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::dayModeChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::dateTimeUpdated)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::isVSeccReadyChanged)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::vseccReady)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::vseccShuttingDown)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::enableManualMode)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::settingsEnabledChanged)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::updateModuleHandlerChanged)) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::errorInfoStackChanged)) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (Backend::*)(ErrorInfo * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::errorPopupChanged)) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Backend::errorStackLengthChanged)) {
                *result = 12;
                return;
            }
        }
    } else if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< ChargerGunInfoViewModel* >(); break;
        case 5:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QStack<ErrorInfo*> >(); break;
        case 1:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< UpdateModuleHandler* >(); break;
        }
    }

#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<Backend *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< ChargerGunInfoViewModel**>(_v) = _t->chargerGunInfoViewModel(); break;
        case 1: *reinterpret_cast< UpdateModuleHandler**>(_v) = _t->updateModuleHandler(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->settingsEnabled(); break;
        case 3: *reinterpret_cast< bool*>(_v) = _t->ocppConnectionStatus(); break;
        case 4: *reinterpret_cast< bool*>(_v) = _t->dayMode(); break;
        case 5: *reinterpret_cast< QStack<ErrorInfo*>*>(_v) = _t->errorInfoStack(); break;
        case 6: *reinterpret_cast< int*>(_v) = _t->errorStackLength(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<Backend *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 2: _t->setSettingsEnabled(*reinterpret_cast< bool*>(_v)); break;
        case 5: _t->setErrorInfoStack(*reinterpret_cast< QStack<ErrorInfo*>*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject Backend::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_Backend.data,
    qt_meta_data_Backend,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Backend::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Backend::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Backend.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int Backend::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 31)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 31;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 31)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 31;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 7;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 7;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 7;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 7;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 7;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void Backend::chargerGunInfoViewModelChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void Backend::ocppConnectionStatusChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void Backend::dayModeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void Backend::dateTimeUpdated()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void Backend::isVSeccReadyChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void Backend::vseccReady()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void Backend::vseccShuttingDown()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void Backend::enableManualMode()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void Backend::settingsEnabledChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void Backend::updateModuleHandlerChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void Backend::errorInfoStackChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void Backend::errorPopupChanged(ErrorInfo * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}

// SIGNAL 12
void Backend::errorStackLengthChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
