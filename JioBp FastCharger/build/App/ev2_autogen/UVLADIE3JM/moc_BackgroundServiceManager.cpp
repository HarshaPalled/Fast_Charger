/****************************************************************************
** Meta object code from reading C++ file 'BackgroundServiceManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.3.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../Develop/App/src/BackgroundServiceManager.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'BackgroundServiceManager.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.3.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_BackgroundServiceManager_t {
    uint offsetsAndSizes[30];
    char stringdata0[25];
    char stringdata1[19];
    char stringdata2[1];
    char stringdata3[26];
    char stringdata4[28];
    char stringdata5[15];
    char stringdata6[19];
    char stringdata7[15];
    char stringdata8[17];
    char stringdata9[20];
    char stringdata10[19];
    char stringdata11[22];
    char stringdata12[31];
    char stringdata13[29];
    char stringdata14[12];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_BackgroundServiceManager_t::offsetsAndSizes) + ofs), len 
static const qt_meta_stringdata_BackgroundServiceManager_t qt_meta_stringdata_BackgroundServiceManager = {
    {
        QT_MOC_LITERAL(0, 24),  // "BackgroundServiceManager"
        QT_MOC_LITERAL(25, 18),  // "serviceModeChanged"
        QT_MOC_LITERAL(44, 0),  // ""
        QT_MOC_LITERAL(45, 25),  // "errorOccuredOnMainService"
        QT_MOC_LITERAL(71, 27),  // "errorOccuredOnManualService"
        QT_MOC_LITERAL(99, 14),  // "setServiceMode"
        QT_MOC_LITERAL(114, 18),  // "Enums::ServiceMode"
        QT_MOC_LITERAL(133, 14),  // "newServiceMode"
        QT_MOC_LITERAL(148, 16),  // "switchToAutoMode"
        QT_MOC_LITERAL(165, 19),  // "onVSeccShuttingDown"
        QT_MOC_LITERAL(185, 18),  // "switchToManualMode"
        QT_MOC_LITERAL(204, 21),  // "onServiceStateChanged"
        QT_MOC_LITERAL(226, 30),  // "onErrorOccuredForManualService"
        QT_MOC_LITERAL(257, 28),  // "onErrorOccuredForMainService"
        QT_MOC_LITERAL(286, 11)   // "serviceMode"
    },
    "BackgroundServiceManager",
    "serviceModeChanged",
    "",
    "errorOccuredOnMainService",
    "errorOccuredOnManualService",
    "setServiceMode",
    "Enums::ServiceMode",
    "newServiceMode",
    "switchToAutoMode",
    "onVSeccShuttingDown",
    "switchToManualMode",
    "onServiceStateChanged",
    "onErrorOccuredForManualService",
    "onErrorOccuredForMainService",
    "serviceMode"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_BackgroundServiceManager[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       1,   90, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   74,    2, 0x06,    2 /* Public */,
       3,    1,   75,    2, 0x06,    3 /* Public */,
       4,    1,   78,    2, 0x06,    5 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    1,   81,    2, 0x0a,    7 /* Public */,
       8,    0,   84,    2, 0x0a,    9 /* Public */,
       9,    0,   85,    2, 0x0a,   10 /* Public */,
      10,    0,   86,    2, 0x0a,   11 /* Public */,
      11,    0,   87,    2, 0x09,   12 /* Protected */,
      12,    0,   88,    2, 0x09,   13 /* Protected */,
      13,    0,   89,    2, 0x09,   14 /* Protected */,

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
      14, 0x80000000 | 6, 0x0001510b, uint(0), 0,

       0        // eod
};

void BackgroundServiceManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<BackgroundServiceManager *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->serviceModeChanged(); break;
        case 1: _t->errorOccuredOnMainService((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->errorOccuredOnManualService((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 3: _t->setServiceMode((*reinterpret_cast< std::add_pointer_t<Enums::ServiceMode>>(_a[1]))); break;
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
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 3:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Enums::ServiceMode >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (BackgroundServiceManager::*)();
            if (_t _q_method = &BackgroundServiceManager::serviceModeChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (BackgroundServiceManager::*)(const QString & );
            if (_t _q_method = &BackgroundServiceManager::errorOccuredOnMainService; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (BackgroundServiceManager::*)(const QString & );
            if (_t _q_method = &BackgroundServiceManager::errorOccuredOnManualService; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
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
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< Enums::ServiceMode*>(_v) = _t->serviceMode(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<BackgroundServiceManager *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setServiceMode(*reinterpret_cast< Enums::ServiceMode*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
#endif // QT_NO_PROPERTIES
}

static const QMetaObject::SuperData qt_meta_extradata_BackgroundServiceManager[] = {
    QMetaObject::SuperData::link<Enums::staticMetaObject>(),
    nullptr
};

const QMetaObject BackgroundServiceManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_BackgroundServiceManager.offsetsAndSizes,
    qt_meta_data_BackgroundServiceManager,
    qt_static_metacall,
    qt_meta_extradata_BackgroundServiceManager,
qt_incomplete_metaTypeArray<qt_meta_stringdata_BackgroundServiceManager_t
, QtPrivate::TypeAndForceComplete<Enums::ServiceMode, std::true_type>, QtPrivate::TypeAndForceComplete<BackgroundServiceManager, std::true_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QString &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QString &, std::false_type>
, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<Enums::ServiceMode, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>


>,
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
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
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
