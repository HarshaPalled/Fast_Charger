/****************************************************************************
** Meta object code from reading C++ file 'BackgroundServiceManager.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../App/src/BackgroundServiceManager.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'BackgroundServiceManager.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN24BackgroundServiceManagerE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN24BackgroundServiceManagerE = QtMocHelpers::stringData(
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
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN24BackgroundServiceManagerE[] = {

 // content:
      12,       // revision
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

 // properties: name, type, flags, notifyId, revision
      14, 0x80000000 | 6, 0x0001510b, uint(0), 0,

       0        // eod
};

Q_CONSTINIT static const QMetaObject::SuperData qt_meta_extradata_ZN24BackgroundServiceManagerE[] = {
    QMetaObject::SuperData::link<Enums::staticMetaObject>(),
    nullptr
};

Q_CONSTINIT const QMetaObject BackgroundServiceManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ZN24BackgroundServiceManagerE.offsetsAndSizes,
    qt_meta_data_ZN24BackgroundServiceManagerE,
    qt_static_metacall,
    qt_meta_extradata_ZN24BackgroundServiceManagerE,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN24BackgroundServiceManagerE_t,
        // property 'serviceMode'
        QtPrivate::TypeAndForceComplete<Enums::ServiceMode, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<BackgroundServiceManager, std::true_type>,
        // method 'serviceModeChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'errorOccuredOnMainService'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'errorOccuredOnManualService'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<const QString &, std::false_type>,
        // method 'setServiceMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        QtPrivate::TypeAndForceComplete<Enums::ServiceMode, std::false_type>,
        // method 'switchToAutoMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onVSeccShuttingDown'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'switchToManualMode'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onServiceStateChanged'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onErrorOccuredForManualService'
        QtPrivate::TypeAndForceComplete<void, std::false_type>,
        // method 'onErrorOccuredForMainService'
        QtPrivate::TypeAndForceComplete<void, std::false_type>
    >,
    nullptr
} };

void BackgroundServiceManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<BackgroundServiceManager *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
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
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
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
    }
    if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _q_method_type = void (BackgroundServiceManager::*)();
            if (_q_method_type _q_method = &BackgroundServiceManager::serviceModeChanged; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _q_method_type = void (BackgroundServiceManager::*)(const QString & );
            if (_q_method_type _q_method = &BackgroundServiceManager::errorOccuredOnMainService; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _q_method_type = void (BackgroundServiceManager::*)(const QString & );
            if (_q_method_type _q_method = &BackgroundServiceManager::errorOccuredOnManualService; *reinterpret_cast<_q_method_type *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
    }
    if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 0:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< Enums::ServiceMode >(); break;
        }
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< Enums::ServiceMode*>(_v) = _t->serviceMode(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setServiceMode(*reinterpret_cast< Enums::ServiceMode*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *BackgroundServiceManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *BackgroundServiceManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN24BackgroundServiceManagerE.stringdata0))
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
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    }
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
