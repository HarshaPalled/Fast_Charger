/****************************************************************************
** Meta object code from reading C++ file 'DeviceCommunicator.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.3.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../Develop/App/src/DeviceCommunicator.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'DeviceCommunicator.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.3.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_DeviceCommunicator_t {
    uint offsetsAndSizes[92];
    char stringdata0[19];
    char stringdata1[22];
    char stringdata2[1];
    char stringdata3[28];
    char stringdata4[25];
    char stringdata5[15];
    char stringdata6[9];
    char stringdata7[26];
    char stringdata8[19];
    char stringdata9[16];
    char stringdata10[29];
    char stringdata11[28];
    char stringdata12[25];
    char stringdata13[11];
    char stringdata14[23];
    char stringdata15[23];
    char stringdata16[17];
    char stringdata17[29];
    char stringdata18[29];
    char stringdata19[18];
    char stringdata20[24];
    char stringdata21[24];
    char stringdata22[21];
    char stringdata23[20];
    char stringdata24[17];
    char stringdata25[16];
    char stringdata26[28];
    char stringdata27[28];
    char stringdata28[16];
    char stringdata29[23];
    char stringdata30[22];
    char stringdata31[25];
    char stringdata32[16];
    char stringdata33[6];
    char stringdata34[18];
    char stringdata35[6];
    char stringdata36[8];
    char stringdata37[16];
    char stringdata38[25];
    char stringdata39[15];
    char stringdata40[19];
    char stringdata41[15];
    char stringdata42[19];
    char stringdata43[17];
    char stringdata44[15];
    char stringdata45[5];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_DeviceCommunicator_t::offsetsAndSizes) + ofs), len 
static const qt_meta_stringdata_DeviceCommunicator_t qt_meta_stringdata_DeviceCommunicator = {
    {
        QT_MOC_LITERAL(0, 18),  // "DeviceCommunicator"
        QT_MOC_LITERAL(19, 21),  // "vSeccReadinessChanged"
        QT_MOC_LITERAL(41, 0),  // ""
        QT_MOC_LITERAL(42, 27),  // "ocppConnectionStatusChanged"
        QT_MOC_LITERAL(70, 24),  // "emLogEntryMessageChanged"
        QT_MOC_LITERAL(95, 14),  // "cpStateChanged"
        QT_MOC_LITERAL(110, 8),  // "gunIndex"
        QT_MOC_LITERAL(119, 25),  // "authorizationTokenChanged"
        QT_MOC_LITERAL(145, 18),  // "evErrorCodeChanged"
        QT_MOC_LITERAL(164, 15),  // "componentFailed"
        QT_MOC_LITERAL(180, 28),  // "chargerGunAvailabiltyChanged"
        QT_MOC_LITERAL(209, 27),  // "chargingSessionStateChanged"
        QT_MOC_LITERAL(237, 24),  // "transferredEnergyChanged"
        QT_MOC_LITERAL(262, 10),  // "soCChanged"
        QT_MOC_LITERAL(273, 22),  // "measuredVoltageChanged"
        QT_MOC_LITERAL(296, 22),  // "measuredCurrentChanged"
        QT_MOC_LITERAL(319, 16),  // "tariffRawChanged"
        QT_MOC_LITERAL(336, 28),  // "manualModeLiveCurrentChanged"
        QT_MOC_LITERAL(365, 28),  // "manualModeLiveVoltageChanged"
        QT_MOC_LITERAL(394, 17),  // "stopSignalChanged"
        QT_MOC_LITERAL(412, 23),  // "requestedVoltageChanged"
        QT_MOC_LITERAL(436, 23),  // "requestedCurrentChanged"
        QT_MOC_LITERAL(460, 20),  // "transactionIdChanged"
        QT_MOC_LITERAL(481, 19),  // "phaseFailureChanged"
        QT_MOC_LITERAL(501, 16),  // "powerLossChanged"
        QT_MOC_LITERAL(518, 15),  // "doorOpenChanged"
        QT_MOC_LITERAL(534, 27),  // "isolationFailureGunAChanged"
        QT_MOC_LITERAL(562, 27),  // "isolationFailureGunBChanged"
        QT_MOC_LITERAL(590, 15),  // "elrErrorChanged"
        QT_MOC_LITERAL(606, 22),  // "emergencyButtonPressed"
        QT_MOC_LITERAL(629, 21),  // "gunTemperatureChanged"
        QT_MOC_LITERAL(651, 24),  // "onConnectionStateChanged"
        QT_MOC_LITERAL(676, 15),  // "ConnectionState"
        QT_MOC_LITERAL(692, 5),  // "state"
        QT_MOC_LITERAL(698, 17),  // "onMessageReceived"
        QT_MOC_LITERAL(716, 5),  // "topic"
        QT_MOC_LITERAL(722, 7),  // "message"
        QT_MOC_LITERAL(730, 15),  // "connectToDevice"
        QT_MOC_LITERAL(746, 24),  // "tryConnectIfDisconnected"
        QT_MOC_LITERAL(771, 14),  // "setServiceMode"
        QT_MOC_LITERAL(786, 18),  // "Enums::ServiceMode"
        QT_MOC_LITERAL(805, 14),  // "newServiceMode"
        QT_MOC_LITERAL(820, 18),  // "switchToManualMode"
        QT_MOC_LITERAL(839, 16),  // "switchToAutoMode"
        QT_MOC_LITERAL(856, 14),  // "publishMessage"
        QT_MOC_LITERAL(871, 4)   // "data"
    },
    "DeviceCommunicator",
    "vSeccReadinessChanged",
    "",
    "ocppConnectionStatusChanged",
    "emLogEntryMessageChanged",
    "cpStateChanged",
    "gunIndex",
    "authorizationTokenChanged",
    "evErrorCodeChanged",
    "componentFailed",
    "chargerGunAvailabiltyChanged",
    "chargingSessionStateChanged",
    "transferredEnergyChanged",
    "soCChanged",
    "measuredVoltageChanged",
    "measuredCurrentChanged",
    "tariffRawChanged",
    "manualModeLiveCurrentChanged",
    "manualModeLiveVoltageChanged",
    "stopSignalChanged",
    "requestedVoltageChanged",
    "requestedCurrentChanged",
    "transactionIdChanged",
    "phaseFailureChanged",
    "powerLossChanged",
    "doorOpenChanged",
    "isolationFailureGunAChanged",
    "isolationFailureGunBChanged",
    "elrErrorChanged",
    "emergencyButtonPressed",
    "gunTemperatureChanged",
    "onConnectionStateChanged",
    "ConnectionState",
    "state",
    "onMessageReceived",
    "topic",
    "message",
    "connectToDevice",
    "tryConnectIfDisconnected",
    "setServiceMode",
    "Enums::ServiceMode",
    "newServiceMode",
    "switchToManualMode",
    "switchToAutoMode",
    "publishMessage",
    "data"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_DeviceCommunicator[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      36,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      28,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,  230,    2, 0x06,    1 /* Public */,
       3,    1,  233,    2, 0x06,    3 /* Public */,
       4,    1,  236,    2, 0x06,    5 /* Public */,
       5,    2,  239,    2, 0x06,    7 /* Public */,
       7,    2,  244,    2, 0x06,   10 /* Public */,
       8,    2,  249,    2, 0x06,   13 /* Public */,
       9,    2,  254,    2, 0x06,   16 /* Public */,
      10,    2,  259,    2, 0x06,   19 /* Public */,
      11,    2,  264,    2, 0x06,   22 /* Public */,
      12,    2,  269,    2, 0x06,   25 /* Public */,
      13,    2,  274,    2, 0x06,   28 /* Public */,
      14,    2,  279,    2, 0x06,   31 /* Public */,
      15,    2,  284,    2, 0x06,   34 /* Public */,
      16,    1,  289,    2, 0x06,   37 /* Public */,
      17,    2,  292,    2, 0x06,   39 /* Public */,
      18,    2,  297,    2, 0x06,   42 /* Public */,
      19,    2,  302,    2, 0x06,   45 /* Public */,
      20,    2,  307,    2, 0x06,   48 /* Public */,
      21,    2,  312,    2, 0x06,   51 /* Public */,
      22,    2,  317,    2, 0x06,   54 /* Public */,
      23,    1,  322,    2, 0x06,   57 /* Public */,
      24,    1,  325,    2, 0x06,   59 /* Public */,
      25,    1,  328,    2, 0x06,   61 /* Public */,
      26,    1,  331,    2, 0x06,   63 /* Public */,
      27,    1,  334,    2, 0x06,   65 /* Public */,
      28,    1,  337,    2, 0x06,   67 /* Public */,
      29,    1,  340,    2, 0x06,   69 /* Public */,
      30,    2,  343,    2, 0x06,   71 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
      31,    1,  348,    2, 0x0a,   74 /* Public */,
      34,    2,  351,    2, 0x0a,   76 /* Public */,
      37,    0,  356,    2, 0x0a,   79 /* Public */,
      38,    0,  357,    2, 0x0a,   80 /* Public */,
      39,    1,  358,    2, 0x0a,   81 /* Public */,
      42,    0,  361,    2, 0x0a,   83 /* Public */,
      43,    0,  362,    2, 0x0a,   84 /* Public */,
      44,    2,  363,    2, 0x0a,   85 /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 32,   33,
    QMetaType::Void, QMetaType::QString, QMetaType::QByteArray,   35,   36,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 40,   41,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QByteArray,   35,   45,

       0        // eod
};

void DeviceCommunicator::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<DeviceCommunicator *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->vSeccReadinessChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 1: _t->ocppConnectionStatusChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 2: _t->emLogEntryMessageChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 3: _t->cpStateChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 4: _t->authorizationTokenChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 5: _t->evErrorCodeChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 6: _t->componentFailed((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 7: _t->chargerGunAvailabiltyChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 8: _t->chargingSessionStateChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 9: _t->transferredEnergyChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 10: _t->soCChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 11: _t->measuredVoltageChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 12: _t->measuredCurrentChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 13: _t->tariffRawChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 14: _t->manualModeLiveCurrentChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 15: _t->manualModeLiveVoltageChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2]))); break;
        case 16: _t->stopSignalChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 17: _t->requestedVoltageChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 18: _t->requestedCurrentChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 19: _t->transactionIdChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 20: _t->phaseFailureChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 21: _t->powerLossChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 22: _t->doorOpenChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 23: _t->isolationFailureGunAChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 24: _t->isolationFailureGunBChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 25: _t->elrErrorChanged((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 26: _t->emergencyButtonPressed((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 27: _t->gunTemperatureChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 28: _t->onConnectionStateChanged((*reinterpret_cast< std::add_pointer_t<ConnectionState>>(_a[1]))); break;
        case 29: _t->onMessageReceived((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        case 30: _t->connectToDevice(); break;
        case 31: _t->tryConnectIfDisconnected(); break;
        case 32: _t->setServiceMode((*reinterpret_cast< std::add_pointer_t<Enums::ServiceMode>>(_a[1]))); break;
        case 33: _t->switchToManualMode(); break;
        case 34: _t->switchToAutoMode(); break;
        case 35: _t->publishMessage((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::vSeccReadinessChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::ocppConnectionStatusChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::emLogEntryMessageChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::cpStateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::authorizationTokenChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::evErrorCodeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::componentFailed; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::chargerGunAvailabiltyChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::chargingSessionStateChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::transferredEnergyChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::soCChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::measuredVoltageChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::measuredCurrentChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::tariffRawChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 13;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const int & );
            if (_t _q_method = &DeviceCommunicator::manualModeLiveCurrentChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 14;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const int & );
            if (_t _q_method = &DeviceCommunicator::manualModeLiveVoltageChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 15;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::stopSignalChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 16;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::requestedVoltageChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 17;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::requestedCurrentChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 18;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::transactionIdChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 19;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::phaseFailureChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 20;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::powerLossChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 21;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::doorOpenChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 22;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::isolationFailureGunAChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 23;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::isolationFailureGunBChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 24;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::elrErrorChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 25;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (_t _q_method = &DeviceCommunicator::emergencyButtonPressed; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 26;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray );
            if (_t _q_method = &DeviceCommunicator::gunTemperatureChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 27;
                return;
            }
        }
    }
}

const QMetaObject DeviceCommunicator::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_DeviceCommunicator.offsetsAndSizes,
    qt_meta_data_DeviceCommunicator,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_DeviceCommunicator_t
, QtPrivate::TypeAndForceComplete<DeviceCommunicator, std::true_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const int &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const int &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray, std::false_type>
, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const ConnectionState &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<QString, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<Enums::ServiceMode, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QString &, std::false_type>, QtPrivate::TypeAndForceComplete<const QByteArray &, std::false_type>


>,
    nullptr
} };


const QMetaObject *DeviceCommunicator::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DeviceCommunicator::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_DeviceCommunicator.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int DeviceCommunicator::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 36)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 36;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 36)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 36;
    }
    return _id;
}

// SIGNAL 0
void DeviceCommunicator::vSeccReadinessChanged(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void DeviceCommunicator::ocppConnectionStatusChanged(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void DeviceCommunicator::emLogEntryMessageChanged(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void DeviceCommunicator::cpStateChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void DeviceCommunicator::authorizationTokenChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void DeviceCommunicator::evErrorCodeChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void DeviceCommunicator::componentFailed(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void DeviceCommunicator::chargerGunAvailabiltyChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void DeviceCommunicator::chargingSessionStateChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void DeviceCommunicator::transferredEnergyChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void DeviceCommunicator::soCChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 10, _a);
}

// SIGNAL 11
void DeviceCommunicator::measuredVoltageChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}

// SIGNAL 12
void DeviceCommunicator::measuredCurrentChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 12, _a);
}

// SIGNAL 13
void DeviceCommunicator::tariffRawChanged(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 13, _a);
}

// SIGNAL 14
void DeviceCommunicator::manualModeLiveCurrentChanged(int _t1, const int & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 14, _a);
}

// SIGNAL 15
void DeviceCommunicator::manualModeLiveVoltageChanged(int _t1, const int & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 15, _a);
}

// SIGNAL 16
void DeviceCommunicator::stopSignalChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 16, _a);
}

// SIGNAL 17
void DeviceCommunicator::requestedVoltageChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 17, _a);
}

// SIGNAL 18
void DeviceCommunicator::requestedCurrentChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 18, _a);
}

// SIGNAL 19
void DeviceCommunicator::transactionIdChanged(int _t1, const QByteArray & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 19, _a);
}

// SIGNAL 20
void DeviceCommunicator::phaseFailureChanged(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 20, _a);
}

// SIGNAL 21
void DeviceCommunicator::powerLossChanged(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 21, _a);
}

// SIGNAL 22
void DeviceCommunicator::doorOpenChanged(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 22, _a);
}

// SIGNAL 23
void DeviceCommunicator::isolationFailureGunAChanged(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 23, _a);
}

// SIGNAL 24
void DeviceCommunicator::isolationFailureGunBChanged(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 24, _a);
}

// SIGNAL 25
void DeviceCommunicator::elrErrorChanged(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 25, _a);
}

// SIGNAL 26
void DeviceCommunicator::emergencyButtonPressed(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 26, _a);
}

// SIGNAL 27
void DeviceCommunicator::gunTemperatureChanged(int _t1, const QByteArray _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 27, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
