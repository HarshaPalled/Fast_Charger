/****************************************************************************
** Meta object code from reading C++ file 'ManualModeInfo.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../App/src/ManualModeInfo.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ManualModeInfo.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ManualModeInfo_t {
    QByteArrayData data[14];
    char stringdata0[157];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ManualModeInfo_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ManualModeInfo_t qt_meta_stringdata_ManualModeInfo = {
    {
QT_MOC_LITERAL(0, 0, 14), // "ManualModeInfo"
QT_MOC_LITERAL(1, 15, 18), // "liveVoltageChanged"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 18), // "liveCurrentChanged"
QT_MOC_LITERAL(4, 54, 16), // "livePowerChanged"
QT_MOC_LITERAL(5, 71, 12), // "publishStart"
QT_MOC_LITERAL(6, 84, 11), // "publishStop"
QT_MOC_LITERAL(7, 96, 5), // "start"
QT_MOC_LITERAL(8, 102, 7), // "voltage"
QT_MOC_LITERAL(9, 110, 7), // "current"
QT_MOC_LITERAL(10, 118, 4), // "stop"
QT_MOC_LITERAL(11, 123, 11), // "liveVoltage"
QT_MOC_LITERAL(12, 135, 11), // "liveCurrent"
QT_MOC_LITERAL(13, 147, 9) // "livePower"

    },
    "ManualModeInfo\0liveVoltageChanged\0\0"
    "liveCurrentChanged\0livePowerChanged\0"
    "publishStart\0publishStop\0start\0voltage\0"
    "current\0stop\0liveVoltage\0liveCurrent\0"
    "livePower"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ManualModeInfo[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       3,   62, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       5,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   49,    2, 0x06 /* Public */,
       3,    0,   50,    2, 0x06 /* Public */,
       4,    0,   51,    2, 0x06 /* Public */,
       5,    1,   52,    2, 0x06 /* Public */,
       6,    0,   55,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       7,    2,   56,    2, 0x0a /* Public */,
      10,    0,   61,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    8,    9,
    QMetaType::Void,

 // properties: name, type, flags
      11, QMetaType::Int, 0x00495001,
      12, QMetaType::Int, 0x00495001,
      13, QMetaType::Int, 0x00495001,

 // properties: notify_signal_id
       0,
       1,
       2,

       0        // eod
};

void ManualModeInfo::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ManualModeInfo *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->liveVoltageChanged(); break;
        case 1: _t->liveCurrentChanged(); break;
        case 2: _t->livePowerChanged(); break;
        case 3: _t->publishStart((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 4: _t->publishStop(); break;
        case 5: _t->start((*reinterpret_cast< const int(*)>(_a[1])),(*reinterpret_cast< const int(*)>(_a[2]))); break;
        case 6: _t->stop(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ManualModeInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ManualModeInfo::liveVoltageChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ManualModeInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ManualModeInfo::liveCurrentChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (ManualModeInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ManualModeInfo::livePowerChanged)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (ManualModeInfo::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ManualModeInfo::publishStart)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (ManualModeInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ManualModeInfo::publishStop)) {
                *result = 4;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<ManualModeInfo *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< int*>(_v) = _t->liveVoltage(); break;
        case 1: *reinterpret_cast< int*>(_v) = _t->liveCurrent(); break;
        case 2: *reinterpret_cast< int*>(_v) = _t->livePower(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject ManualModeInfo::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ManualModeInfo.data,
    qt_meta_data_ManualModeInfo,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ManualModeInfo::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ManualModeInfo::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ManualModeInfo.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int ManualModeInfo::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 7;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 3;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 3;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void ManualModeInfo::liveVoltageChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ManualModeInfo::liveCurrentChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void ManualModeInfo::livePowerChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void ManualModeInfo::publishStart(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void ManualModeInfo::publishStop()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
