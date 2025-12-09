/****************************************************************************
** Meta object code from reading C++ file 'Backend.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../App/src/Backend.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Backend.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN7BackendE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN7BackendE = QtMocHelpers::stringData(
    "Backend",
    "chargerGunInfoViewModelChanged",
    "",
    "ocppConnectionStatusChanged",
    "dayModeChanged",
    "dateTimeUpdated",
    "isVSeccReadyChanged",
    "vseccReady",
    "vseccShuttingDown",
    "enableManualMode",
    "settingsEnabledChanged",
    "updateModuleHandlerChanged",
    "phaseFailureChanged",
    "isPhaseFailure",
    "powerLossChanged",
    "isPowerLoss",
    "doorOpenChanged",
    "isDoorOpen",
    "isolationFailureGunAChanged",
    "isIsolationFailureGunA",
    "isolationFailureGunBChanged",
    "isIsolationFailureGunB",
    "elrErrorChanged",
    "isElrError",
    "emergencyButtonPressed",
    "isEmergencyButtonPressed",
    "init",
    "setOcppConnectionStatus",
    "newOcppConnectionStatus",
    "onVSeccReadinessChanged",
    "vSeccReadiness",
    "switchToManualMode",
    "switchToAutoMode",
    "onEmLogEntryMessageChanged",
    "emLog",
    "rebootSystem",
    "onPhaseFailureChanged",
    "phaseFailure",
    "onPowerLossChanged",
    "powerLoss",
    "onDoorOpenChanged",
    "doorOpen",
    "onIsolationFailureGunAChanged",
    "isolationFailureGunA",
    "onIsolationFailureGunBChanged",
    "isolationFailureGunB",
    "onElrErrorChanged",
    "elrError",
    "onEmergencyButtonPressed",
    "chargerGunInfoViewModel",
    "ChargerGunInfoViewModel*",
    "updateModuleHandler",
    "UpdateModuleHandler*",
    "settingsEnabled",
    "ocppConnectionStatus",
    "dayMode"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN7BackendE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
      31,   14, // methods
       5,  265, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      17,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  200,    2, 0x06,    6 /* Public */,
       3,    0,  201,    2, 0x06,    7 /* Public */,
       4,    0,  202,    2, 0x06,    8 /* Public */,
       5,    0,  203,    2, 0x06,    9 /* Public */,
       6,    0,  204,    2, 0x06,   10 /* Public */,
       7,    0,  205,    2, 0x06,   11 /* Public */,
       8,    0,  206,    2, 0x06,   12 /* Public */,
       9,    0,  207,    2, 0x06,   13 /* Public */,
      10,    0,  208,    2, 0x06,   14 /* Public */,
      11,    0,  209,    2, 0x06,   15 /* Public */,
      12,    1,  210,    2, 0x06,   16 /* Public */,
      14,    1,  213,    2, 0x06,   18 /* Public */,
      16,    1,  216,    2, 0x06,   20 /* Public */,
      18,    1,  219,    2, 0x06,   22 /* Public */,
      20,    1,  222,    2, 0x06,   24 /* Public */,
      22,    1,  225,    2, 0x06,   26 /* Public */,
      24,    1,  228,    2, 0x06,   28 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      26,    0,  231,    2, 0x0a,   30 /* Public */,
      27,    1,  232,    2, 0x0a,   31 /* Public */,
      29,    1,  235,    2, 0x0a,   33 /* Public */,
      31,    0,  238,    2, 0x0a,   35 /* Public */,
      32,    0,  239,    2, 0x0a,   36 /* Public */,
      33,    1,  240,    2, 0x0a,   37 /* Public */,
      35,    0,  243,    2, 0x0a,   39 /* Public */,
      36,    1,  244,    2, 0x0a,   40 /* Public */,
      38,    1,  247,    2, 0x0a,   42 /* Public */,
      40,    1,  250,    2, 0x0a,   44 /* Public */,
      42,    1,  253,    2, 0x0a,   46 /* Public */,
      44,    1,  256,    2, 0x0a,   48 /* Public */,
      46,    1,  259,    2, 0x0a,   50 /* Public */,
      48,    1,  262,    2, 0x0a,   52 /* Public */,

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
    QMetaType::Void, QMetaType::Bool,   13,
    QMetaType::Void, QMetaType::Bool,   15,
    QMetaType::Void, QMetaType::Bool,   17,
    QMetaType::Void, QMetaType::Bool,   19,
    QMetaType::Void, QMetaType::Bool,   21,
    QMetaType::Void, QMetaType::Bool,   23,
    QMetaType::Void, QMetaType::Bool,   25,

 // slots: parameters
    QMetaType::Bool,
    QMetaType::Void, QMetaType::QByteArray,   28,
    QMetaType::Void, QMetaType::QByteArray,   30,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,   34,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,   37,
    QMetaType::Void, QMetaType::QByteArray,   39,
    QMetaType::Void, QMetaType::QByteArray,   41,
    QMetaType::Void, QMetaType::QByteArray,   43,
    QMetaType::Void, QMetaType::QByteArray,   45,
    QMetaType::Void, QMetaType::QByteArray,   47,
    QMetaType::Void, QMetaType::QByteArray,   24,

 // properties: name, type, flags, notifyId, revision
      49, 0x80000000 | 50, 0x00015009, uint(0), 0,
      51, 0x80000000 | 52, 0x00015009, uint(9), 0,
      53, QMetaType::Bool, 0x00015103, uint(8), 0,
      54, QMetaType::Bool, 0x00015001, uint(1), 0,
      55, QMetaType::Bool, 0x00015001, uint(2), 0,

       0        // eod
};

Q_CONSTINIT const QMetaObject Backend::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ZN7BackendE.offsetsAndSizes,
    qt_meta_data_ZN7BackendE,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN7BackendE_t,
        // property 'chargerGunInfoViewModel'
        QtPrivate::TypeAndForceComplete<ChargerGunInfoViewModel*, std::true_type>,
        // property 'updateModuleHandler'
        QtPrivate::TypeAndForceComplete<UpdateModuleHandler*, std::true_type>,
        // property 'settingsEnabled'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'ocppConnectionStatus'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // property 'dayMode'
        QtPrivate::TypeAndForceComplete<bool, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<Backend, std::true_type>,
        // method 'chargerGunInfoViewModelChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'ocppConnectionStatusChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'dayModeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'dateTimeUpdated'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'isVSeccReadyChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'vseccReady'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'vseccShuttingDown'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'enableManualMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'settingsEnabledChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'updateModuleHandlerChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'phaseFailureChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'powerLossChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'doorOpenChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'isolationFailureGunAChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'isolationFailureGunBChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'elrErrorChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'emergencyButtonPressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'init'
        QtPrivate::TypeAndForceComplete<bool, std::false_type>,
        // method 'setOcppConnectionStatus'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onVSeccReadinessChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'switchToManualMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'switchToAutoMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onEmLogEntryMessageChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'rebootSystem'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onPhaseFailureChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onPowerLossChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onDoorOpenChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onIsolationFailureGunAChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onIsolationFailureGunBChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onElrErrorChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>,
        // method 'onEmergencyButtonPressed'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>
    >,
    nullptr
} };

void Backend::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Backend *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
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
        case 10: _t->phaseFailureChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 11: _t->powerLossChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 12: _t->doorOpenChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 13: _t->isolationFailureGunAChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 14: _t->isolationFailureGunBChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 15: _t->elrErrorChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 16: _t->emergencyButtonPressed((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 17: { bool _r = _t->init();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 18: _t->setOcppConnectionStatus((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 19: _t->onVSeccReadinessChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 20: _t->switchToManualMode(); break;
        case 21: _t->switchToAutoMode(); break;
        case 22: _t->onEmLogEntryMessageChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 23: _t->rebootSystem(); break;
        case 24: _t->onPhaseFailureChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 25: _t->onPowerLossChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 26: _t->onDoorOpenChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 27: _t->onIsolationFailureGunAChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 28: _t->onIsolationFailureGunBChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 29: _t->onElrErrorChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 30: _t->onEmergencyButtonPressed((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _q_method_type = void (Backend::*)();
            if (_q_method_type _q_method = &Backend::chargerGunInfoViewModelChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)();
            if (_q_method_type _q_method = &Backend::ocppConnectionStatusChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)();
            if (_q_method_type _q_method = &Backend::dayModeChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)();
            if (_q_method_type _q_method = &Backend::dateTimeUpdated; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)();
            if (_q_method_type _q_method = &Backend::isVSeccReadyChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)();
            if (_q_method_type _q_method = &Backend::vseccReady; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)();
            if (_q_method_type _q_method = &Backend::vseccShuttingDown; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)();
            if (_q_method_type _q_method = &Backend::enableManualMode; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)();
            if (_q_method_type _q_method = &Backend::settingsEnabledChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)();
            if (_q_method_type _q_method = &Backend::updateModuleHandlerChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 9;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)(bool );
            if (_q_method_type _q_method = &Backend::phaseFailureChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 10;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)(bool );
            if (_q_method_type _q_method = &Backend::powerLossChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 11;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)(bool );
            if (_q_method_type _q_method = &Backend::doorOpenChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 12;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)(bool );
            if (_q_method_type _q_method = &Backend::isolationFailureGunAChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 13;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)(bool );
            if (_q_method_type _q_method = &Backend::isolationFailureGunBChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 14;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)(bool );
            if (_q_method_type _q_method = &Backend::elrErrorChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 15;
                return;
            }
        }
        {
            using _q_method_type = void (Backend::*)(bool );
            if (_q_method_type _q_method = &Backend::emergencyButtonPressed; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 16;
                return;
            }
        }
    }
    if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< ChargerGunInfoViewModel* >(); break;
        case 1:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< UpdateModuleHandler* >(); break;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< ChargerGunInfoViewModel**>(_v) = _t->chargerGunInfoViewModel(); break;
        case 1: *reinterpret_cast< UpdateModuleHandler**>(_v) = _t->updateModuleHandler(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->settingsEnabled(); break;
        case 3: *reinterpret_cast< bool*>(_v) = _t->ocppConnectionStatus(); break;
        case 4: *reinterpret_cast< bool*>(_v) = _t->dayMode(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 2: _t->setSettingsEnabled(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *Backend::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Backend::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN7BackendE.stringdata0))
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
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 31)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 31;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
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
void Backend::phaseFailureChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 10, _a);
}

// SIGNAL 11
void Backend::powerLossChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}

// SIGNAL 12
void Backend::doorOpenChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 12, _a);
}

// SIGNAL 13
void Backend::isolationFailureGunAChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 13, _a);
}

// SIGNAL 14
void Backend::isolationFailureGunBChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 14, _a);
}

// SIGNAL 15
void Backend::elrErrorChanged(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 15, _a);
}

// SIGNAL 16
void Backend::emergencyButtonPressed(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 16, _a);
}
QT_WARNING_POP
