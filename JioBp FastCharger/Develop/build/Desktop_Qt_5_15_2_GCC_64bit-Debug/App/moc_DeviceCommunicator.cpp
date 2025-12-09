/****************************************************************************
** Meta object code from reading C++ file 'DeviceCommunicator.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../App/src/DeviceCommunicator.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'DeviceCommunicator.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_DeviceCommunicator_t {
    QByteArrayData data[48];
    char stringdata0[918];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_DeviceCommunicator_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_DeviceCommunicator_t qt_meta_stringdata_DeviceCommunicator = {
    {
QT_MOC_LITERAL(0, 0, 18), // "DeviceCommunicator"
QT_MOC_LITERAL(1, 19, 21), // "vSeccReadinessChanged"
QT_MOC_LITERAL(2, 41, 0), // ""
QT_MOC_LITERAL(3, 42, 27), // "ocppConnectionStatusChanged"
QT_MOC_LITERAL(4, 70, 24), // "emLogEntryMessageChanged"
QT_MOC_LITERAL(5, 95, 14), // "cpStateChanged"
QT_MOC_LITERAL(6, 110, 8), // "gunIndex"
QT_MOC_LITERAL(7, 119, 25), // "authorizationTokenChanged"
QT_MOC_LITERAL(8, 145, 18), // "evErrorCodeChanged"
QT_MOC_LITERAL(9, 164, 15), // "componentFailed"
QT_MOC_LITERAL(10, 180, 28), // "chargerGunAvailabiltyChanged"
QT_MOC_LITERAL(11, 209, 27), // "chargingSessionStateChanged"
QT_MOC_LITERAL(12, 237, 24), // "transferredEnergyChanged"
QT_MOC_LITERAL(13, 262, 10), // "soCChanged"
QT_MOC_LITERAL(14, 273, 22), // "measuredVoltageChanged"
QT_MOC_LITERAL(15, 296, 22), // "measuredCurrentChanged"
QT_MOC_LITERAL(16, 319, 16), // "tariffRawChanged"
QT_MOC_LITERAL(17, 336, 28), // "manualModeLiveCurrentChanged"
QT_MOC_LITERAL(18, 365, 28), // "manualModeLiveVoltageChanged"
QT_MOC_LITERAL(19, 394, 17), // "stopSignalChanged"
QT_MOC_LITERAL(20, 412, 23), // "requestedVoltageChanged"
QT_MOC_LITERAL(21, 436, 23), // "requestedCurrentChanged"
QT_MOC_LITERAL(22, 460, 20), // "transactionIdChanged"
QT_MOC_LITERAL(23, 481, 19), // "phaseFailureChanged"
QT_MOC_LITERAL(24, 501, 16), // "powerLossChanged"
QT_MOC_LITERAL(25, 518, 15), // "doorOpenChanged"
QT_MOC_LITERAL(26, 534, 27), // "isolationFailureGunAChanged"
QT_MOC_LITERAL(27, 562, 27), // "isolationFailureGunBChanged"
QT_MOC_LITERAL(28, 590, 15), // "elrErrorChanged"
QT_MOC_LITERAL(29, 606, 22), // "emergencyButtonPressed"
QT_MOC_LITERAL(30, 629, 21), // "gunTemperatureChanged"
QT_MOC_LITERAL(31, 651, 22), // "gunChargingTimeChanged"
QT_MOC_LITERAL(32, 674, 18), // "smokeErrorOccurred"
QT_MOC_LITERAL(33, 693, 24), // "onConnectionStateChanged"
QT_MOC_LITERAL(34, 718, 15), // "ConnectionState"
QT_MOC_LITERAL(35, 734, 5), // "state"
QT_MOC_LITERAL(36, 740, 17), // "onMessageReceived"
QT_MOC_LITERAL(37, 758, 5), // "topic"
QT_MOC_LITERAL(38, 764, 7), // "message"
QT_MOC_LITERAL(39, 772, 15), // "connectToDevice"
QT_MOC_LITERAL(40, 788, 24), // "tryConnectIfDisconnected"
QT_MOC_LITERAL(41, 813, 14), // "setServiceMode"
QT_MOC_LITERAL(42, 828, 18), // "Enums::ServiceMode"
QT_MOC_LITERAL(43, 847, 14), // "newServiceMode"
QT_MOC_LITERAL(44, 862, 18), // "switchToManualMode"
QT_MOC_LITERAL(45, 881, 16), // "switchToAutoMode"
QT_MOC_LITERAL(46, 898, 14), // "publishMessage"
QT_MOC_LITERAL(47, 913, 4) // "data"

    },
    "DeviceCommunicator\0vSeccReadinessChanged\0"
    "\0ocppConnectionStatusChanged\0"
    "emLogEntryMessageChanged\0cpStateChanged\0"
    "gunIndex\0authorizationTokenChanged\0"
    "evErrorCodeChanged\0componentFailed\0"
    "chargerGunAvailabiltyChanged\0"
    "chargingSessionStateChanged\0"
    "transferredEnergyChanged\0soCChanged\0"
    "measuredVoltageChanged\0measuredCurrentChanged\0"
    "tariffRawChanged\0manualModeLiveCurrentChanged\0"
    "manualModeLiveVoltageChanged\0"
    "stopSignalChanged\0requestedVoltageChanged\0"
    "requestedCurrentChanged\0transactionIdChanged\0"
    "phaseFailureChanged\0powerLossChanged\0"
    "doorOpenChanged\0isolationFailureGunAChanged\0"
    "isolationFailureGunBChanged\0elrErrorChanged\0"
    "emergencyButtonPressed\0gunTemperatureChanged\0"
    "gunChargingTimeChanged\0smokeErrorOccurred\0"
    "onConnectionStateChanged\0ConnectionState\0"
    "state\0onMessageReceived\0topic\0message\0"
    "connectToDevice\0tryConnectIfDisconnected\0"
    "setServiceMode\0Enums::ServiceMode\0"
    "newServiceMode\0switchToManualMode\0"
    "switchToAutoMode\0publishMessage\0data"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_DeviceCommunicator[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      38,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      30,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,  204,    2, 0x06 /* Public */,
       3,    1,  207,    2, 0x06 /* Public */,
       4,    1,  210,    2, 0x06 /* Public */,
       5,    2,  213,    2, 0x06 /* Public */,
       7,    2,  218,    2, 0x06 /* Public */,
       8,    2,  223,    2, 0x06 /* Public */,
       9,    2,  228,    2, 0x06 /* Public */,
      10,    2,  233,    2, 0x06 /* Public */,
      11,    2,  238,    2, 0x06 /* Public */,
      12,    2,  243,    2, 0x06 /* Public */,
      13,    2,  248,    2, 0x06 /* Public */,
      14,    2,  253,    2, 0x06 /* Public */,
      15,    2,  258,    2, 0x06 /* Public */,
      16,    1,  263,    2, 0x06 /* Public */,
      17,    2,  266,    2, 0x06 /* Public */,
      18,    2,  271,    2, 0x06 /* Public */,
      19,    2,  276,    2, 0x06 /* Public */,
      20,    2,  281,    2, 0x06 /* Public */,
      21,    2,  286,    2, 0x06 /* Public */,
      22,    2,  291,    2, 0x06 /* Public */,
      23,    1,  296,    2, 0x06 /* Public */,
      24,    1,  299,    2, 0x06 /* Public */,
      25,    1,  302,    2, 0x06 /* Public */,
      26,    1,  305,    2, 0x06 /* Public */,
      27,    1,  308,    2, 0x06 /* Public */,
      28,    1,  311,    2, 0x06 /* Public */,
      29,    1,  314,    2, 0x06 /* Public */,
      30,    2,  317,    2, 0x06 /* Public */,
      31,    2,  322,    2, 0x06 /* Public */,
      32,    1,  327,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      33,    1,  330,    2, 0x0a /* Public */,
      36,    2,  333,    2, 0x0a /* Public */,
      39,    0,  338,    2, 0x0a /* Public */,
      40,    0,  339,    2, 0x0a /* Public */,
      41,    1,  340,    2, 0x0a /* Public */,
      44,    0,  343,    2, 0x0a /* Public */,
      45,    0,  344,    2, 0x0a /* Public */,
      46,    2,  345,    2, 0x0a /* Public */,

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
    QMetaType::Void, QMetaType::Int, QMetaType::QByteArray,    6,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 34,   35,
    QMetaType::Void, QMetaType::QString, QMetaType::QByteArray,   37,   38,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 42,   43,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QByteArray,   37,   47,

       0        // eod
};

void DeviceCommunicator::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<DeviceCommunicator *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->vSeccReadinessChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 1: _t->ocppConnectionStatusChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 2: _t->emLogEntryMessageChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 3: _t->cpStateChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 4: _t->authorizationTokenChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 5: _t->evErrorCodeChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 6: _t->componentFailed((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 7: _t->chargerGunAvailabiltyChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 8: _t->chargingSessionStateChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 9: _t->transferredEnergyChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 10: _t->soCChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 11: _t->measuredVoltageChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 12: _t->measuredCurrentChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 13: _t->tariffRawChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 14: _t->manualModeLiveCurrentChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const int(*)>(_a[2]))); break;
        case 15: _t->manualModeLiveVoltageChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const int(*)>(_a[2]))); break;
        case 16: _t->stopSignalChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 17: _t->requestedVoltageChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 18: _t->requestedCurrentChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 19: _t->transactionIdChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 20: _t->phaseFailureChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 21: _t->powerLossChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 22: _t->doorOpenChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 23: _t->isolationFailureGunAChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 24: _t->isolationFailureGunBChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 25: _t->elrErrorChanged((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 26: _t->emergencyButtonPressed((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 27: _t->gunTemperatureChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 28: _t->gunChargingTimeChanged((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 29: _t->smokeErrorOccurred((*reinterpret_cast< const QByteArray(*)>(_a[1]))); break;
        case 30: _t->onConnectionStateChanged((*reinterpret_cast< const ConnectionState(*)>(_a[1]))); break;
        case 31: _t->onMessageReceived((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        case 32: _t->connectToDevice(); break;
        case 33: _t->tryConnectIfDisconnected(); break;
        case 34: _t->setServiceMode((*reinterpret_cast< Enums::ServiceMode(*)>(_a[1]))); break;
        case 35: _t->switchToManualMode(); break;
        case 36: _t->switchToAutoMode(); break;
        case 37: _t->publishMessage((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< const QByteArray(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::vSeccReadinessChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::ocppConnectionStatusChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::emLogEntryMessageChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::cpStateChanged)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::authorizationTokenChanged)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::evErrorCodeChanged)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::componentFailed)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::chargerGunAvailabiltyChanged)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::chargingSessionStateChanged)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::transferredEnergyChanged)) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::soCChanged)) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::measuredVoltageChanged)) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::measuredCurrentChanged)) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::tariffRawChanged)) {
                *result = 13;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const int & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::manualModeLiveCurrentChanged)) {
                *result = 14;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const int & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::manualModeLiveVoltageChanged)) {
                *result = 15;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::stopSignalChanged)) {
                *result = 16;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::requestedVoltageChanged)) {
                *result = 17;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::requestedCurrentChanged)) {
                *result = 18;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::transactionIdChanged)) {
                *result = 19;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::phaseFailureChanged)) {
                *result = 20;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::powerLossChanged)) {
                *result = 21;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::doorOpenChanged)) {
                *result = 22;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::isolationFailureGunAChanged)) {
                *result = 23;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::isolationFailureGunBChanged)) {
                *result = 24;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::elrErrorChanged)) {
                *result = 25;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::emergencyButtonPressed)) {
                *result = 26;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::gunTemperatureChanged)) {
                *result = 27;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(int , const QByteArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::gunChargingTimeChanged)) {
                *result = 28;
                return;
            }
        }
        {
            using _t = void (DeviceCommunicator::*)(const QByteArray & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&DeviceCommunicator::smokeErrorOccurred)) {
                *result = 29;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject DeviceCommunicator::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_DeviceCommunicator.data,
    qt_meta_data_DeviceCommunicator,
    qt_static_metacall,
    nullptr,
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
        if (_id < 38)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 38;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 38)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 38;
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

// SIGNAL 28
void DeviceCommunicator::gunChargingTimeChanged(int _t1, const QByteArray _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 28, _a);
}

// SIGNAL 29
void DeviceCommunicator::smokeErrorOccurred(const QByteArray & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 29, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
