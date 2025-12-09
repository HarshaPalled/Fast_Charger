/****************************************************************************
** Meta object code from reading C++ file 'BackgroundServiceManager.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../App/src/BackgroundServiceManager.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'BackgroundServiceManager.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_BackgroundServiceManager_t {
    QByteArrayData data[15];
    char stringdata0[298];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_BackgroundServiceManager_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_BackgroundServiceManager_t qt_meta_stringdata_BackgroundServiceManager = {
    {
QT_MOC_LITERAL(0, 0, 24), // "BackgroundServiceManager"
QT_MOC_LITERAL(1, 25, 18), // "serviceModeChanged"
QT_MOC_LITERAL(2, 44, 0), // ""
QT_MOC_LITERAL(3, 45, 25), // "errorOccuredOnMainService"
QT_MOC_LITERAL(4, 71, 27), // "errorOccuredOnManualService"
QT_MOC_LITERAL(5, 99, 14), // "setServiceMode"
QT_MOC_LITERAL(6, 114, 18), // "Enums::ServiceMode"
QT_MOC_LITERAL(7, 133, 14), // "newServiceMode"
QT_MOC_LITERAL(8, 148, 16), // "switchToAutoMode"
QT_MOC_LITERAL(9, 165, 19), // "onVSeccShuttingDown"
QT_MOC_LITERAL(10, 185, 18), // "switchToManualMode"
QT_MOC_LITERAL(11, 204, 21), // "onServiceStateChanged"
QT_MOC_LITERAL(12, 226, 30), // "onErrorOccuredForManualService"
QT_MOC_LITERAL(13, 257, 28), // "onErrorOccuredForMainService"
QT_MOC_LITERAL(14, 286, 11) // "serviceMode"

    },
    "BackgroundServiceManager\0serviceModeChanged\0"
    "\0errorOccuredOnMainService\0"
    "errorOccuredOnManualService\0setServiceMode\0"
    "Enums::ServiceMode\0newServiceMode\0"
    "switchToAutoMode\0onVSeccShuttingDown\0"
    "switchToManualMode\0onServiceStateChanged\0"
    "onErrorOccuredForManualService\0"
    "onErrorOccuredForMainService\0serviceMode"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_BackgroundServiceManager[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       1,   80, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   64,    2, 0x06 /* Public */,
       3,    1,   65,    2, 0x06 /* Public */,
       4,    1,   68,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       5,    1,   71,    2, 0x0a /* Public */,
       8,    0,   74,    2, 0x0a /* Public */,
       9,    0,   75,    2, 0x0a /* Public */,
      10,    0,   76,    2, 0x0a /* Public */,
      11,    0,   77,    2, 0x09 /* Protected */,
      12,    0,   78,    2, 0x09 /* Protected */,
      13,    0,   79,    2, 0x09 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 6,    7,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // properties: name, type, flags
      14, 0x80000000 | 6, 0x0049510b,

 // properties: notify_signal_id
       0,

       0        // eod
};

void BackgroundServiceManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<BackgroundServiceManager *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->serviceModeChanged(); break;
        case 1: _t->errorOccuredOnMainService((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 2: _t->errorOccuredOnManualService((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 3: _t->setServiceMode((*reinterpret_cast< Enums::ServiceMode(*)>(_a[1]))); break;
        case 4: _t->switchToAutoMode(); break;
        case 5: _t->onVSeccShuttingDown(); break;
        case 6: _t->switchToManualMode(); break;
        case 7: _t->onServiceStateChanged(); break;
        case 8: _t->onErrorOccuredForManualService(); break;
        case 9: _t->onErrorOccuredForMainService(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 3:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< Enums::ServiceMode >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (BackgroundServiceManager::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BackgroundServiceManager::serviceModeChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (BackgroundServiceManager::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BackgroundServiceManager::errorOccuredOnMainService)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (BackgroundServiceManager::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BackgroundServiceManager::errorOccuredOnManualService)) {
                *result = 2;
                return;
            }
        }
    } else if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< Enums::ServiceMode >(); break;
        }
    }

#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<BackgroundServiceManager *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< Enums::ServiceMode*>(_v) = _t->serviceMode(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<BackgroundServiceManager *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setServiceMode(*reinterpret_cast< Enums::ServiceMode*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

static const QMetaObject::SuperData qt_meta_extradata_BackgroundServiceManager[] = {
    QMetaObject::SuperData::link<Enums::staticMetaObject>(),
    nullptr
};

QT_INIT_METAOBJECT const QMetaObject BackgroundServiceManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_BackgroundServiceManager.data,
    qt_meta_data_BackgroundServiceManager,
    qt_static_metacall,
    qt_meta_extradata_BackgroundServiceManager,
    nullptr
} };


const QMetaObject *BackgroundServiceManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *BackgroundServiceManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_BackgroundServiceManager.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int BackgroundServiceManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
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
void BackgroundServiceManager::serviceModeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void BackgroundServiceManager::errorOccuredOnMainService(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void BackgroundServiceManager::errorOccuredOnManualService(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
