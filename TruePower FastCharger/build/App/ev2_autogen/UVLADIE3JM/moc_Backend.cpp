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
    uint offsetsAndSizes[134];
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
    char stringdata12[20];
    char stringdata13[15];
    char stringdata14[17];
    char stringdata15[12];
    char stringdata16[16];
    char stringdata17[11];
    char stringdata18[28];
    char stringdata19[23];
    char stringdata20[28];
    char stringdata21[23];
    char stringdata22[16];
    char stringdata23[11];
    char stringdata24[23];
    char stringdata25[25];
    char stringdata26[22];
    char stringdata27[13];
    char stringdata28[11];
    char stringdata29[24];
    char stringdata30[5];
    char stringdata31[24];
    char stringdata32[24];
    char stringdata33[24];
    char stringdata34[15];
    char stringdata35[19];
    char stringdata36[17];
    char stringdata37[27];
    char stringdata38[6];
    char stringdata39[13];
    char stringdata40[22];
    char stringdata41[13];
    char stringdata42[19];
    char stringdata43[10];
    char stringdata44[18];
    char stringdata45[9];
    char stringdata46[30];
    char stringdata47[21];
    char stringdata48[30];
    char stringdata49[21];
    char stringdata50[18];
    char stringdata51[9];
    char stringdata52[25];
    char stringdata53[18];
    char stringdata54[6];
    char stringdata55[20];
    char stringdata56[27];
    char stringdata57[24];
    char stringdata58[25];
    char stringdata59[20];
    char stringdata60[21];
    char stringdata61[16];
    char stringdata62[21];
    char stringdata63[8];
    char stringdata64[15];
    char stringdata65[19];
    char stringdata66[17];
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
        QT_MOC_LITERAL(215, 19),  // "phaseFailureChanged"
        QT_MOC_LITERAL(235, 14),  // "isPhaseFailure"
        QT_MOC_LITERAL(250, 16),  // "powerLossChanged"
        QT_MOC_LITERAL(267, 11),  // "isPowerLoss"
        QT_MOC_LITERAL(279, 15),  // "doorOpenChanged"
        QT_MOC_LITERAL(295, 10),  // "isDoorOpen"
        QT_MOC_LITERAL(306, 27),  // "isolationFailureGunAChanged"
        QT_MOC_LITERAL(334, 22),  // "isIsolationFailureGunA"
        QT_MOC_LITERAL(357, 27),  // "isolationFailureGunBChanged"
        QT_MOC_LITERAL(385, 22),  // "isIsolationFailureGunB"
        QT_MOC_LITERAL(408, 15),  // "elrErrorChanged"
        QT_MOC_LITERAL(424, 10),  // "isElrError"
        QT_MOC_LITERAL(435, 22),  // "emergencyButtonPressed"
        QT_MOC_LITERAL(458, 24),  // "isEmergencyButtonPressed"
        QT_MOC_LITERAL(483, 21),  // "errorInfoStackChanged"
        QT_MOC_LITERAL(505, 12),  // "errorChanged"
        QT_MOC_LITERAL(518, 10),  // "ErrorInfo*"
        QT_MOC_LITERAL(529, 23),  // "errorStackLengthChanged"
        QT_MOC_LITERAL(553, 4),  // "init"
        QT_MOC_LITERAL(558, 23),  // "setOcppConnectionStatus"
        QT_MOC_LITERAL(582, 23),  // "newOcppConnectionStatus"
        QT_MOC_LITERAL(606, 23),  // "onVSeccReadinessChanged"
        QT_MOC_LITERAL(630, 14),  // "vSeccReadiness"
        QT_MOC_LITERAL(645, 18),  // "switchToManualMode"
        QT_MOC_LITERAL(664, 16),  // "switchToAutoMode"
        QT_MOC_LITERAL(681, 26),  // "onEmLogEntryMessageChanged"
        QT_MOC_LITERAL(708, 5),  // "emLog"
        QT_MOC_LITERAL(714, 12),  // "rebootSystem"
        QT_MOC_LITERAL(727, 21),  // "onPhaseFailureChanged"
        QT_MOC_LITERAL(749, 12),  // "phaseFailure"
        QT_MOC_LITERAL(762, 18),  // "onPowerLossChanged"
        QT_MOC_LITERAL(781, 9),  // "powerLoss"
        QT_MOC_LITERAL(791, 17),  // "onDoorOpenChanged"
        QT_MOC_LITERAL(809, 8),  // "doorOpen"
        QT_MOC_LITERAL(818, 29),  // "onIsolationFailureGunAChanged"
        QT_MOC_LITERAL(848, 20),  // "isolationFailureGunA"
        QT_MOC_LITERAL(869, 29),  // "onIsolationFailureGunBChanged"
        QT_MOC_LITERAL(899, 20),  // "isolationFailureGunB"
        QT_MOC_LITERAL(920, 17),  // "onElrErrorChanged"
        QT_MOC_LITERAL(938, 8),  // "elrError"
        QT_MOC_LITERAL(947, 24),  // "onEmergencyButtonPressed"
        QT_MOC_LITERAL(972, 17),  // "pushbackErrorPoup"
        QT_MOC_LITERAL(990, 5),  // "error"
        QT_MOC_LITERAL(996, 19),  // "closeAllErrorPopups"
        QT_MOC_LITERAL(1016, 26),  // "checkInoperativeErrorPopup"
        QT_MOC_LITERAL(1043, 23),  // "chargerGunInfoViewModel"
        QT_MOC_LITERAL(1067, 24),  // "ChargerGunInfoViewModel*"
        QT_MOC_LITERAL(1092, 19),  // "updateModuleHandler"
        QT_MOC_LITERAL(1112, 20),  // "UpdateModuleHandler*"
        QT_MOC_LITERAL(1133, 15),  // "settingsEnabled"
        QT_MOC_LITERAL(1149, 20),  // "ocppConnectionStatus"
        QT_MOC_LITERAL(1170, 7),  // "dayMode"
        QT_MOC_LITERAL(1178, 14),  // "errorInfoStack"
        QT_MOC_LITERAL(1193, 18),  // "QStack<ErrorInfo*>"
        QT_MOC_LITERAL(1212, 16)   // "errorStackLength"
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
    "errorInfoStackChanged",
    "errorChanged",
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
      37,   14, // methods
       7,  311, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      20,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  236,    2, 0x06,    8 /* Public */,
       3,    0,  237,    2, 0x06,    9 /* Public */,
       4,    0,  238,    2, 0x06,   10 /* Public */,
       5,    0,  239,    2, 0x06,   11 /* Public */,
       6,    0,  240,    2, 0x06,   12 /* Public */,
       7,    0,  241,    2, 0x06,   13 /* Public */,
       8,    0,  242,    2, 0x06,   14 /* Public */,
       9,    0,  243,    2, 0x06,   15 /* Public */,
      10,    0,  244,    2, 0x06,   16 /* Public */,
      11,    0,  245,    2, 0x06,   17 /* Public */,
      12,    1,  246,    2, 0x06,   18 /* Public */,
      14,    1,  249,    2, 0x06,   20 /* Public */,
      16,    1,  252,    2, 0x06,   22 /* Public */,
      18,    1,  255,    2, 0x06,   24 /* Public */,
      20,    1,  258,    2, 0x06,   26 /* Public */,
      22,    1,  261,    2, 0x06,   28 /* Public */,
      24,    1,  264,    2, 0x06,   30 /* Public */,
      26,    0,  267,    2, 0x06,   32 /* Public */,
      27,    1,  268,    2, 0x06,   33 /* Public */,
      29,    0,  271,    2, 0x06,   35 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      30,    0,  272,    2, 0x0a,   36 /* Public */,
      31,    1,  273,    2, 0x0a,   37 /* Public */,
      33,    1,  276,    2, 0x0a,   39 /* Public */,
      35,    0,  279,    2, 0x0a,   41 /* Public */,
      36,    0,  280,    2, 0x0a,   42 /* Public */,
      37,    1,  281,    2, 0x0a,   43 /* Public */,
      39,    0,  284,    2, 0x0a,   45 /* Public */,
      40,    1,  285,    2, 0x0a,   46 /* Public */,
      42,    1,  288,    2, 0x0a,   48 /* Public */,
      44,    1,  291,    2, 0x0a,   50 /* Public */,
      46,    1,  294,    2, 0x0a,   52 /* Public */,
      48,    1,  297,    2, 0x0a,   54 /* Public */,
      50,    1,  300,    2, 0x0a,   56 /* Public */,
      52,    1,  303,    2, 0x0a,   58 /* Public */,

 // methods: name, argc, parameters, tag, flags, initial metatype offsets
      53,    1,  306,    2, 0x02,   60 /* Public */,
      55,    0,  309,    2, 0x02,   62 /* Public */,
      56,    0,  310,    2, 0x02,   63 /* Public */,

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
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 28,    2,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Bool,
    QMetaType::Void, QMetaType::QByteArray,   32,
    QMetaType::Void, QMetaType::QByteArray,   34,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,   38,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,   41,
    QMetaType::Void, QMetaType::QByteArray,   43,
    QMetaType::Void, QMetaType::QByteArray,   45,
    QMetaType::Void, QMetaType::QByteArray,   47,
    QMetaType::Void, QMetaType::QByteArray,   49,
    QMetaType::Void, QMetaType::QByteArray,   51,
    QMetaType::Void, QMetaType::QByteArray,   24,

 // methods: parameters
    QMetaType::Void, QMetaType::QString,   54,
    QMetaType::Void,
    QMetaType::Bool,

 // properties: name, type, flags
      57, 0x80000000 | 58, 0x00015009, uint(0), 0,
      59, 0x80000000 | 60, 0x00015009, uint(9), 0,
      61, QMetaType::Bool, 0x00015103, uint(8), 0,
      62, QMetaType::Bool, 0x00015001, uint(1), 0,
      63, QMetaType::Bool, 0x00015001, uint(2), 0,
      64, 0x80000000 | 65, 0x0001590b, uint(17), 0,
      66, QMetaType::Int, 0x00015001, uint(19), 0,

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
        case 10: _t->phaseFailureChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 11: _t->powerLossChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 12: _t->doorOpenChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 13: _t->isolationFailureGunAChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 14: _t->isolationFailureGunBChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 15: _t->elrErrorChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 16: _t->emergencyButtonPressed((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 17: _t->errorInfoStackChanged(); break;
        case 18: _t->errorChanged((*reinterpret_cast< std::add_pointer_t<ErrorInfo*>>(_a[1]))); break;
        case 19: _t->errorStackLengthChanged(); break;
        case 20: { bool _r = _t->init();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 21: _t->setOcppConnectionStatus((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 22: _t->onVSeccReadinessChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 23: _t->switchToManualMode(); break;
        case 24: _t->switchToAutoMode(); break;
        case 25: _t->onEmLogEntryMessageChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 26: _t->rebootSystem(); break;
        case 27: _t->onPhaseFailureChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 28: _t->onPowerLossChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 29: _t->onDoorOpenChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 30: _t->onIsolationFailureGunAChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 31: _t->onIsolationFailureGunBChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 32: _t->onElrErrorChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 33: _t->onEmergencyButtonPressed((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 34: _t->pushbackErrorPoup((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 35: _t->closeAllErrorPopups(); break;
        case 36: { bool _r = _t->checkInoperativeErrorPopup();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 18:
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
            using _t = void (Backend::*)(bool );
            if (_t _q_method = &Backend::phaseFailureChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (Backend::*)(bool );
            if (_t _q_method = &Backend::powerLossChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (Backend::*)(bool );
            if (_t _q_method = &Backend::doorOpenChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (Backend::*)(bool );
            if (_t _q_method = &Backend::isolationFailureGunAChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 13;
                return;
            }
        }
        {
            using _t = void (Backend::*)(bool );
            if (_t _q_method = &Backend::isolationFailureGunBChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 14;
                return;
            }
        }
        {
            using _t = void (Backend::*)(bool );
            if (_t _q_method = &Backend::elrErrorChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 15;
                return;
            }
        }
        {
            using _t = void (Backend::*)(bool );
            if (_t _q_method = &Backend::emergencyButtonPressed; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 16;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::errorInfoStackChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 17;
                return;
            }
        }
        {
            using _t = void (Backend::*)(ErrorInfo * );
            if (_t _q_method = &Backend::errorChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 18;
                return;
            }
        }
        {
            using _t = void (Backend::*)();
            if (_t _q_method = &Backend::errorStackLengthChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 19;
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
, QtPrivate::TypeAndForceComplete<ChargerGunInfoViewModel*, std::true_type>, QtPrivate::TypeAndForceComplete<UpdateModuleHandler*, std::true_type>, QtPrivate::TypeAndForceComplete<bool, std::true_type>, QtPrivate::TypeAndForceComplete<bool, std::true_type>, QtPrivate::TypeAndForceComplete<bool, std::true_type>, QtPrivate::TypeAndForceComplete<QStack<ErrorInfo*>, std::true_type>, QtPrivate::TypeAndForceComplete<int, std::true_type>, QtPrivate::TypeAndForceComplete<Backend, std::true_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<ErrorInfo *, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>
, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>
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
        if (_id < 37)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 37;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 37)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 37;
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

// SIGNAL 17
void Backend::errorInfoStackChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void Backend::errorChanged(ErrorInfo * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 18, _a);
}

// SIGNAL 19
void Backend::errorStackLengthChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
