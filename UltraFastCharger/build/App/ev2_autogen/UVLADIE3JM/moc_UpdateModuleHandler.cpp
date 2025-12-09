/****************************************************************************
** Meta object code from reading C++ file 'UpdateModuleHandler.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.3.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../Develop/App/src/UpdateModuleHandler.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'UpdateModuleHandler.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.3.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ModuleInfo_t {
    uint offsetsAndSizes[16];
    char stringdata0[11];
    char stringdata1[34];
    char stringdata2[1];
    char stringdata3[20];
    char stringdata4[15];
    char stringdata5[8];
    char stringdata6[27];
    char stringdata7[13];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_ModuleInfo_t::offsetsAndSizes) + ofs), len 
static const qt_meta_stringdata_ModuleInfo_t qt_meta_stringdata_ModuleInfo = {
    {
        QT_MOC_LITERAL(0, 10),  // "ModuleInfo"
        QT_MOC_LITERAL(11, 33),  // "serialNumberBackgroundTextCha..."
        QT_MOC_LITERAL(45, 0),  // ""
        QT_MOC_LITERAL(46, 19),  // "serialNumberChanged"
        QT_MOC_LITERAL(66, 14),  // "isValidChanged"
        QT_MOC_LITERAL(81, 7),  // "isValid"
        QT_MOC_LITERAL(89, 26),  // "serialNumberBackgroundText"
        QT_MOC_LITERAL(116, 12)   // "serialNumber"
    },
    "ModuleInfo",
    "serialNumberBackgroundTextChanged",
    "",
    "serialNumberChanged",
    "isValidChanged",
    "isValid",
    "serialNumberBackgroundText",
    "serialNumber"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ModuleInfo[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       3,   42, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   38,    2, 0x06,    4 /* Public */,
       3,    0,   39,    2, 0x06,    5 /* Public */,
       4,    0,   40,    2, 0x06,    6 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       5,    0,   41,    2, 0x0a,    7 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Bool,

 // properties: name, type, flags
       6, QMetaType::QString, 0x00015103, uint(0), 0,
       7, QMetaType::QString, 0x00015103, uint(1), 0,
       5, QMetaType::Bool, 0x00015103, uint(2), 0,

       0        // eod
};

void ModuleInfo::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ModuleInfo *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->serialNumberBackgroundTextChanged(); break;
        case 1: _t->serialNumberChanged(); break;
        case 2: _t->isValidChanged(); break;
        case 3: { bool _r = _t->isValid();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ModuleInfo::*)();
            if (_t _q_method = &ModuleInfo::serialNumberBackgroundTextChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ModuleInfo::*)();
            if (_t _q_method = &ModuleInfo::serialNumberChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (ModuleInfo::*)();
            if (_t _q_method = &ModuleInfo::isValidChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<ModuleInfo *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->serialNumberBackgroundText(); break;
        case 1: *reinterpret_cast< QString*>(_v) = _t->serialNumber(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->getIsValid(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<ModuleInfo *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setSerialNumberBackgroundText(*reinterpret_cast< QString*>(_v)); break;
        case 1: _t->setSerialNumber(*reinterpret_cast< QString*>(_v)); break;
        case 2: _t->setIsValid(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
#endif // QT_NO_PROPERTIES
}

const QMetaObject ModuleInfo::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ModuleInfo.offsetsAndSizes,
    qt_meta_data_ModuleInfo,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_ModuleInfo_t
, QtPrivate::TypeAndForceComplete<QString, std::true_type>, QtPrivate::TypeAndForceComplete<QString, std::true_type>, QtPrivate::TypeAndForceComplete<bool, std::true_type>, QtPrivate::TypeAndForceComplete<ModuleInfo, std::true_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>
, QtPrivate::TypeAndForceComplete<bool, std::false_type>


>,
    nullptr
} };


const QMetaObject *ModuleInfo::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ModuleInfo::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ModuleInfo.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int ModuleInfo::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void ModuleInfo::serialNumberBackgroundTextChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void ModuleInfo::serialNumberChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void ModuleInfo::isValidChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}
struct qt_meta_stringdata_UpdateModuleHandler_t {
    uint offsetsAndSizes[24];
    char stringdata0[20];
    char stringdata1[25];
    char stringdata2[1];
    char stringdata3[26];
    char stringdata4[14];
    char stringdata5[20];
    char stringdata6[15];
    char stringdata7[7];
    char stringdata8[27];
    char stringdata9[18];
    char stringdata10[19];
    char stringdata11[19];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_UpdateModuleHandler_t::offsetsAndSizes) + ofs), len 
static const qt_meta_stringdata_UpdateModuleHandler_t qt_meta_stringdata_UpdateModuleHandler = {
    {
        QT_MOC_LITERAL(0, 19),  // "UpdateModuleHandler"
        QT_MOC_LITERAL(20, 24),  // "serialNumbersListChanged"
        QT_MOC_LITERAL(45, 0),  // ""
        QT_MOC_LITERAL(46, 25),  // "currentPowerModuleChanged"
        QT_MOC_LITERAL(72, 13),  // "updateModules"
        QT_MOC_LITERAL(86, 19),  // "Enums::POWER_MODULE"
        QT_MOC_LITERAL(106, 14),  // "QList<double>&"
        QT_MOC_LITERAL(121, 6),  // "update"
        QT_MOC_LITERAL(128, 26),  // "currentPowerModuleSelected"
        QT_MOC_LITERAL(155, 17),  // "serialNumbersList"
        QT_MOC_LITERAL(173, 18),  // "QList<ModuleInfo*>"
        QT_MOC_LITERAL(192, 18)   // "currentPowerModule"
    },
    "UpdateModuleHandler",
    "serialNumbersListChanged",
    "",
    "currentPowerModuleChanged",
    "updateModules",
    "Enums::POWER_MODULE",
    "QList<double>&",
    "update",
    "currentPowerModuleSelected",
    "serialNumbersList",
    "QList<ModuleInfo*>",
    "currentPowerModule"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_UpdateModuleHandler[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       2,   48, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   38,    2, 0x06,    3 /* Public */,
       3,    0,   39,    2, 0x06,    4 /* Public */,
       4,    2,   40,    2, 0x06,    5 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       7,    1,   45,    2, 0x0a,    8 /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 5, 0x80000000 | 6,    2,    2,

 // slots: parameters
    QMetaType::Bool, 0x80000000 | 5,    8,

 // properties: name, type, flags
       9, 0x80000000 | 10, 0x00015009, uint(0), 0,
      11, 0x80000000 | 5, 0x0001510b, uint(1), 0,

       0        // eod
};

void UpdateModuleHandler::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<UpdateModuleHandler *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->serialNumbersListChanged(); break;
        case 1: _t->currentPowerModuleChanged(); break;
        case 2: _t->updateModules((*reinterpret_cast< std::add_pointer_t<Enums::POWER_MODULE>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QList<double>&>>(_a[2]))); break;
        case 3: { bool _r = _t->update((*reinterpret_cast< std::add_pointer_t<Enums::POWER_MODULE>>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 2:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Enums::POWER_MODULE >(); break;
            }
            break;
        case 3:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< Enums::POWER_MODULE >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (UpdateModuleHandler::*)();
            if (_t _q_method = &UpdateModuleHandler::serialNumbersListChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (UpdateModuleHandler::*)();
            if (_t _q_method = &UpdateModuleHandler::currentPowerModuleChanged; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (UpdateModuleHandler::*)(Enums::POWER_MODULE , QList<double> & );
            if (_t _q_method = &UpdateModuleHandler::updateModules; *reinterpret_cast<_t *>(_a[1]) == _q_method) {
                *result = 2;
                return;
            }
        }
    } else if (_c == QMetaObject::RegisterPropertyMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 1:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< Enums::POWER_MODULE >(); break;
        case 0:
            *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<ModuleInfo*> >(); break;
        }
    }

#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<UpdateModuleHandler *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<ModuleInfo*>*>(_v) = _t->serialNumbersList(); break;
        case 1: *reinterpret_cast< Enums::POWER_MODULE*>(_v) = _t->currentPowerModule(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<UpdateModuleHandler *>(_o);
        (void)_t;
        void *_v = _a[0];
        switch (_id) {
        case 1: _t->setCurrentPowerModule(*reinterpret_cast< Enums::POWER_MODULE*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    } else if (_c == QMetaObject::BindableProperty) {
    }
#endif // QT_NO_PROPERTIES
}

static const QMetaObject::SuperData qt_meta_extradata_UpdateModuleHandler[] = {
    QMetaObject::SuperData::link<Enums::staticMetaObject>(),
    nullptr
};

const QMetaObject UpdateModuleHandler::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_UpdateModuleHandler.offsetsAndSizes,
    qt_meta_data_UpdateModuleHandler,
    qt_static_metacall,
    qt_meta_extradata_UpdateModuleHandler,
qt_incomplete_metaTypeArray<qt_meta_stringdata_UpdateModuleHandler_t
, QtPrivate::TypeAndForceComplete<QList<ModuleInfo*>, std::true_type>, QtPrivate::TypeAndForceComplete<Enums::POWER_MODULE, std::true_type>, QtPrivate::TypeAndForceComplete<UpdateModuleHandler, std::true_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<Enums::POWER_MODULE, std::false_type>, QtPrivate::TypeAndForceComplete<QList<double> &, std::false_type>
, QtPrivate::TypeAndForceComplete<bool, std::false_type>, QtPrivate::TypeAndForceComplete<Enums::POWER_MODULE, std::false_type>


>,
    nullptr
} };


const QMetaObject *UpdateModuleHandler::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *UpdateModuleHandler::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_UpdateModuleHandler.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int UpdateModuleHandler::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void UpdateModuleHandler::serialNumbersListChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void UpdateModuleHandler::currentPowerModuleChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void UpdateModuleHandler::updateModules(Enums::POWER_MODULE _t1, QList<double> & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
