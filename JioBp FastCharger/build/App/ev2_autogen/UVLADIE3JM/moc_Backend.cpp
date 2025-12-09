/****************************************************************************
** Meta object code from reading C++ file 'Backend.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.3.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../Develop/App/src/Backend.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QStack>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Backend.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.3.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Backend_t {
    uint offsetsAndSizes[112];
    char stringdata0[8];
    char stringdata1[31];
    char stringdata2[1];
    char stringdata3[28];
    char stringdata4[15];
    char stringdata5[16];
    char stringdata6[20];
    char stringdata7[11];
    char stringdata8[18];
    char stringdata9[17];
    char stringdata10[23];
    char stringdata11[27];
    char stringdata12[22];
    char stringdata13[18];
    char stringdata14[11];
    char stringdata15[24];
    char stringdata16[5];
    char stringdata17[24];
    char stringdata18[24];
    char stringdata19[24];
    char stringdata20[15];
    char stringdata21[19];
    char stringdata22[17];
    char stringdata23[27];
    char stringdata24[6];
    char stringdata25[13];
    char stringdata26[22];
    char stringdata27[13];
    char stringdata28[19];
    char stringdata29[10];
    char stringdata30[18];
    char stringdata31[9];
    char stringdata32[30];
    char stringdata33[21];
    char stringdata34[30];
    char stringdata35[21];
    char stringdata36[18];
    char stringdata37[9];
    char stringdata38[25];
    char stringdata39[23];
    char stringdata40[21];
    char stringdata41[11];
    char stringdata42[18];
    char stringdata43[6];
    char stringdata44[20];
    char stringdata45[27];
    char stringdata46[24];
    char stringdata47[25];
    char stringdata48[20];
    char stringdata49[21];
    char stringdata50[16];
    char stringdata51[21];
    char stringdata52[8];
    char stringdata53[15];
    char stringdata54[19];
    char stringdata55[17];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_Backend_t::offsetsAndSizes) + ofs), len 
static const qt_meta_stringdata_Backend_t qt_meta_stringdata_Backend = {
    {
        QT_MOC_LITERAL(0, 7),  // "Backend"
        QT_MOC_LITERAL(8, 30),  // "chargerGunInfoViewModelChanged"
        QT_MOC_LITERAL(39, 0),  // ""
        QT_MOC_LITERAL(40, 27),  // "ocppConnectionStatusChanged"
        QT_MOC_LITERAL(68, 14),  // "dayModeChanged"
        QT_MOC_LITERAL(83, 15),  // "dateTimeUpdated"
        QT_MOC_LITERAL(99, 19),  // "isVSeccReadyChanged"
        QT_MOC_LITERAL(119, 10),  // "vseccReady"
        QT_MOC_LITERAL(130, 17),  // "vseccShuttingDown"
        QT_MOC_LITERAL(148, 16),  // "enableManualMode"
        QT_MOC_LITERAL(165, 22),  // "settingsEnabledChanged"
        QT_MOC_LITERAL(188, 26),  // "updateModuleHandlerChanged"
        QT_MOC_LITERAL(215, 21),  // "errorInfoStackChanged"
        QT_MOC_LITERAL(237, 17),  // "errorPopupChanged"
        QT_MOC_LITERAL(255, 10),  // "ErrorInfo*"
        QT_MOC_LITERAL(266, 23),  // "errorStackLengthChanged"
        QT_MOC_LITERAL(290, 4),  // "init"
        QT_MOC_LITERAL(295, 23),  // "setOcppConnectionStatus"
        QT_MOC_LITERAL(319, 23),  // "newOcppConnectionStatus"
        QT_MOC_LITERAL(343, 23),  // "onVSeccReadinessChanged"
        QT_MOC_LITERAL(367, 14),  // "vSeccReadiness"
        QT_MOC_LITERAL(382, 18),  // "switchToManualMode"
        QT_MOC_LITERAL(401, 16),  // "switchToAutoMode"
        QT_MOC_LITERAL(418, 26),  // "onEmLogEntryMessageChanged"
        QT_MOC_LITERAL(445, 5),  // "emLog"
        QT_MOC_LITERAL(451, 12),  // "rebootSystem"
        QT_MOC_LITERAL(464, 21),  // "onPhaseFailureChanged"
        QT_MOC_LITERAL(486, 12),  // "phaseFailure"
        QT_MOC_LITERAL(499, 18),  // "onPowerLossChanged"
        QT_MOC_LITERAL(518, 9),  // "powerLoss"
        QT_MOC_LITERAL(528, 17),  // "onDoorOpenChanged"
        QT_MOC_LITERAL(546, 8),  // "doorOpen"
        QT_MOC_LITERAL(555, 29),  // "onIsolationFailureGunAChanged"
        QT_MOC_LITERAL(585, 20),  // "isolationFailureGunA"
        QT_MOC_LITERAL(606, 29),  // "onIsolationFailureGunBChanged"
        QT_MOC_LITERAL(636, 20),  // "isolationFailureGunB"
        QT_MOC_LITERAL(657, 17),  // "onElrErrorChanged"
        QT_MOC_LITERAL(675, 8),  // "elrError"
        QT_MOC_LITERAL(684, 24),  // "onEmergencyButtonPressed"
        QT_MOC_LITERAL(709, 22),  // "emergencyButtonPressed"
        QT_MOC_LITERAL(732, 20),  // "onSmokeErrorOccurred"
        QT_MOC_LITERAL(753, 10),  // "smokeError"
        QT_MOC_LITERAL(764, 17),  // "pushbackErrorPoup"
        QT_MOC_LITERAL(782, 5),  // "error"
        QT_MOC_LITERAL(788, 19),  // "closeAllErrorPopups"
        QT_MOC_LITERAL(808, 26),  // "checkInoperativeErrorPopup"
        QT_MOC_LITERAL(835, 23),  // "chargerGunInfoViewModel"
        QT_MOC_LITERAL(859, 24),  // "ChargerGunInfoViewModel*"
        QT_MOC_LITERAL(884, 19),  // "updateModuleHandler"
        QT_MOC_LITERAL(904, 20),  // "UpdateModuleHandler*"
        QT_MOC_LITERAL(925, 15),  // "settingsEnabled"
        QT_MOC_LITERAL(941, 20),  // "ocppConnectionStatus"
        QT_MOC_LITERAL(962, 7),  // "dayMode"
        QT_MOC_LITERAL(970, 14),  // "errorInfoStack"
        QT_MOC_LITERAL(985, 18),  // "QStack<ErrorInfo*>"
        QT_MOC_LITERAL(1004, 16)   // "errorStackLength"
    },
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
    "errorInfoStackChanged",
    "errorPopupChanged",
    "ErrorInfo*",
    "errorStackLengthChanged",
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
    "emergencyButtonPressed",
    "onSmokeErrorOccurred",
    "smokeError",
    "pushbackErrorPoup",
    "error",
    "closeAllErrorPopups",
    "checkInoperativeErrorPopup",
    "chargerGunInfoViewModel",
    "ChargerGunInfoViewModel*",
    "updateModuleHandler",
    "UpdateModuleHandler*",
    "settingsEnabled",
    "ocppConnectionStatus",
    "dayMode",
    "errorInfoStack",
    "QStack<ErrorInfo*>",
    "errorStackLength"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Backend[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      31,   14, // methods
       7,  257, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      13,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  200,    2, 0x06,    8 /* Public */,
       3,    0,  201,    2, 0x06,    9 /* Public */,
       4,    0,  202,    2, 0x06,   10 /* Public */,
       5,    0,  203,    2, 0x06,   11 /* Public */,
       6,    0,  204,    2, 0x06,   12 /* Public */,
       7,    0,  205,    2, 0x06,   13 /* Public */,
       8,    0,  206,    2, 0x06,   14 /* Public */,
       9,    0,  207,    2, 0x06,   15 /* Public */,
      10,    0,  208,    2, 0x06,   16 /* Public */,
      11,    0,  209,    2, 0x06,   17 /* Public */,
      12,    0,  210,    2, 0x06,   18 /* Public */,
      13,    1,  211,    2, 0x06,   19 /* Public */,
      15,    0,  214,    2, 0x06,   21 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      16,    0,  215,    2, 0x0a,   22 /* Public */,
      17,    1,  216,    2, 0x0a,   23 /* Public */,
      19,    1,  219,    2, 0x0a,   25 /* Public */,
      21,    0,  222,    2, 0x0a,   27 /* Public */,
      22,    0,  223,    2, 0x0a,   28 /* Public */,
      23,    1,  224,    2, 0x0a,   29 /* Public */,
      25,    0,  227,    2, 0x0a,   31 /* Public */,
      26,    1,  228,    2, 0x0a,   32 /* Public */,
      28,    1,  231,    2, 0x0a,   34 /* Public */,
      30,    1,  234,    2, 0x0a,   36 /* Public */,
      32,    1,  237,    2, 0x0a,   38 /* Public */,
      34,    1,  240,    2, 0x0a,   40 /* Public */,
      36,    1,  243,    2, 0x0a,   42 /* Public */,
      38,    1,  246,    2, 0x0a,   44 /* Public */,
      40,    1,  249,    2, 0x0a,   46 /* Public */,

 // methods: name, argc, parameters, tag, flags, initial metatype offsets
      42,    1,  252,    2, 0x02,   48 /* Public */,
      44,    0,  255,    2, 0x02,   50 /* Public */,
      45,    0,  256,    2, 0x02,   51 /* Public */,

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
      46, 0x80000000 | 47, 0x00015009, uint(0), 0,
      48, 0x80000000 | 49, 0x00015009, uint(9), 0,
      50, QMetaType::Bool, 0x00015103, uint(8), 0,
      51, QMetaType::Bool, 0x00015001, uint(1), 0,
      52, QMetaType::Bool, 0x00015001, uint(2), 0,
      53, 0x80000000 | 54, 0x0001590b, uint(10), 0,
      55, QMetaType::Int, 0x00015001, uint(12), 0,

       0        // eod
};

void Backend::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Backend *>(_o);
        (void)_t;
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
        case 11: _t->errorPopupChanged((*reinterpret_cast< std::add_pointer_t<ErrorInfo*>>(_a[1]))); break;
        case 12: _t->errorStackLengthChanged(); break;
        case 13: { bool _r = _t->init();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 14: _t->setOcppConnectionStatus((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 15: _t->onVSeccReadinessChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 16: _t->switchToManualMode(); break;
        case 17: _t->switchToAutoMode(); break;
        case 18: _t->onEmLogEntryMessageChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 19: _t->rebootSystem(); break;
        case 20: _t->onPhaseFailureChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 21: _t->onPowerLossChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 22: _t->onDoorOpenChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 23: _t->onIsolationFailureGunAChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 24: _t->onIsolationFailureGunBChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 25: _t->onElrErrorChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 26: _t->onEmergencyButtonPressed((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 27: _t->onSmokeErrorOccurred((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 28: _t->pushbackErrorPoup((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 29: _t->closeAllErrorPopups(); break;
        case 30: { bool _r = _t->checkInoperativeErrorPopup();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 11:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< ErrorInfo* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::chargerGunInfoViewModelChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::ocppConnectionStatusChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::dayModeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::dateTimeUpdated; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::isVSeccReadyChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::vseccReady; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::vseccShuttingDown; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::enableManualMode; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::settingsEnabledChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::updateModuleHandlerChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::errorInfoStackChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (Backend::*)(ErrorInfo * );
            if (_t _q_method = &Backend::errorPopupChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::errorStackLengthChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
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
        (void)_t;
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
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 2: _t->setSettingsEnabled(*reinterpret_cast< bool*>(_v)); break;
        case 5: _t->setErrorInfoStack(*reinterpret_cast< QStack<ErrorInfo*>*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
#endif // QT_NO_PROPERTIES
}

const QMetaObject Backend::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_Backend.offsetsAndSizes,
    qt_meta_data_Backend,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_Backend_t
, QtPrivate::TypeAndForceComplete<ChargerGunInfoViewModel*, std::true_type>, QtPrivate::TypeAndForceComplete<UpdateModuleHandler*, std::true_type>, QtPrivate::TypeAndForceComplete<bool, std::true_type>, QtPrivate::TypeAndForceComplete<bool, std::true_type>, QtPrivate::TypeAndForceComplete<bool, std::true_type>, QtPrivate::TypeAndForceComplete<QStack<ErrorInfo*>, std::true_type>, QtPrivate::TypeAndForceComplete<int, std::true_type>, QtPrivate::TypeAndForceComplete<Backend, std::true_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<ErrorInfo *, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>
, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>
, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<QString, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<bool, std::false_type>

>,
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
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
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
