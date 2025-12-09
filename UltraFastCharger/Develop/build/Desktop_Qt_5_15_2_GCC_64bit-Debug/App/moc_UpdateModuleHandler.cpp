/****************************************************************************
** Meta object code from reading C++ file 'UpdateModuleHandler.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../App/src/UpdateModuleHandler.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'UpdateModuleHandler.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ModuleInfo_t {
    QByteArrayData data[8];
    char stringdata0[129];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ModuleInfo_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ModuleInfo_t qt_meta_stringdata_ModuleInfo = {
    {
QT_MOC_LITERAL(0, 0, 10), // "ModuleInfo"
QT_MOC_LITERAL(1, 11, 33), // "serialNumberBackgroundTextCha..."
QT_MOC_LITERAL(2, 45, 0), // ""
QT_MOC_LITERAL(3, 46, 19), // "serialNumberChanged"
QT_MOC_LITERAL(4, 66, 14), // "isValidChanged"
QT_MOC_LITERAL(5, 81, 7), // "isValid"
QT_MOC_LITERAL(6, 89, 26), // "serialNumberBackgroundText"
QT_MOC_LITERAL(7, 116, 12) // "serialNumber"

    },
    "ModuleInfo\0serialNumberBackgroundTextChanged\0"
    "\0serialNumberChanged\0isValidChanged\0"
    "isValid\0serialNumberBackgroundText\0"
    "serialNumber"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ModuleInfo[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       3,   38, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   34,    2, 0x06 /* Public */,
       3,    0,   35,    2, 0x06 /* Public */,
       4,    0,   36,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       5,    0,   37,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Bool,

 // properties: name, type, flags
       6, QMetaType::QString, 0x00495103,
       7, QMetaType::QString, 0x00495103,
       5, QMetaType::Bool, 0x00495103,

 // properties: notify_signal_id
       0,
       1,
       2,

       0        // eod
};

void ModuleInfo::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ModuleInfo *>(_o);
        Q_UNUSED(_t)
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
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ModuleInfo::serialNumberBackgroundTextChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ModuleInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ModuleInfo::serialNumberChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (ModuleInfo::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ModuleInfo::isValidChanged)) {
                *result = 2;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<ModuleInfo *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QString*>(_v) = _t->serialNumberBackgroundText(); break;
        case 1: *reinterpret_cast< QString*>(_v) = _t->serialNumber(); break;
        case 2: *reinterpret_cast< bool*>(_v) = _t->getIsValid(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<ModuleInfo *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setSerialNumberBackgroundText(*reinterpret_cast< QString*>(_v)); break;
        case 1: _t->setSerialNumber(*reinterpret_cast< QString*>(_v)); break;
        case 2: _t->setIsValid(*reinterpret_cast< bool*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject ModuleInfo::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ModuleInfo.data,
    qt_meta_data_ModuleInfo,
    qt_static_metacall,
    nullptr,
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
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 4;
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
    QByteArrayData data[12];
    char stringdata0[211];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_UpdateModuleHandler_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_UpdateModuleHandler_t qt_meta_stringdata_UpdateModuleHandler = {
    {
QT_MOC_LITERAL(0, 0, 19), // "UpdateModuleHandler"
QT_MOC_LITERAL(1, 20, 24), // "serialNumbersListChanged"
QT_MOC_LITERAL(2, 45, 0), // ""
QT_MOC_LITERAL(3, 46, 25), // "currentPowerModuleChanged"
QT_MOC_LITERAL(4, 72, 13), // "updateModules"
QT_MOC_LITERAL(5, 86, 19), // "Enums::POWER_MODULE"
QT_MOC_LITERAL(6, 106, 14), // "QList<double>&"
QT_MOC_LITERAL(7, 121, 6), // "update"
QT_MOC_LITERAL(8, 128, 26), // "currentPowerModuleSelected"
QT_MOC_LITERAL(9, 155, 17), // "serialNumbersList"
QT_MOC_LITERAL(10, 173, 18), // "QList<ModuleInfo*>"
QT_MOC_LITERAL(11, 192, 18) // "currentPowerModule"

    },
    "UpdateModuleHandler\0serialNumbersListChanged\0"
    "\0currentPowerModuleChanged\0updateModules\0"
    "Enums::POWER_MODULE\0QList<double>&\0"
    "update\0currentPowerModuleSelected\0"
    "serialNumbersList\0QList<ModuleInfo*>\0"
    "currentPowerModule"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_UpdateModuleHandler[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       2,   44, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   34,    2, 0x06 /* Public */,
       3,    0,   35,    2, 0x06 /* Public */,
       4,    2,   36,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       7,    1,   41,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 5, 0x80000000 | 6,    2,    2,

 // slots: parameters
    QMetaType::Bool, 0x80000000 | 5,    8,

 // properties: name, type, flags
       9, 0x80000000 | 10, 0x00495009,
      11, 0x80000000 | 5, 0x0049510b,

 // properties: notify_signal_id
       0,
       1,

       0        // eod
};

void UpdateModuleHandler::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<UpdateModuleHandler *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->serialNumbersListChanged(); break;
        case 1: _t->currentPowerModuleChanged(); break;
        case 2: _t->updateModules((*reinterpret_cast< Enums::POWER_MODULE(*)>(_a[1])),(*reinterpret_cast< QList<double>(*)>(_a[2]))); break;
        case 3: { bool _r = _t->update((*reinterpret_cast< Enums::POWER_MODULE(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 2:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< Enums::POWER_MODULE >(); break;
            }
            break;
        case 3:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< Enums::POWER_MODULE >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (UpdateModuleHandler::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpdateModuleHandler::serialNumbersListChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (UpdateModuleHandler::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpdateModuleHandler::currentPowerModuleChanged)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (UpdateModuleHandler::*)(Enums::POWER_MODULE , QList<double> & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpdateModuleHandler::updateModules)) {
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
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QList<ModuleInfo*>*>(_v) = _t->serialNumbersList(); break;
        case 1: *reinterpret_cast< Enums::POWER_MODULE*>(_v) = _t->currentPowerModule(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<UpdateModuleHandler *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 1: _t->setCurrentPowerModule(*reinterpret_cast< Enums::POWER_MODULE*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

static const QMetaObject::SuperData qt_meta_extradata_UpdateModuleHandler[] = {
    QMetaObject::SuperData::link<Enums::staticMetaObject>(),
    nullptr
};

QT_INIT_METAOBJECT const QMetaObject UpdateModuleHandler::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_UpdateModuleHandler.data,
    qt_meta_data_UpdateModuleHandler,
    qt_static_metacall,
    qt_meta_extradata_UpdateModuleHandler,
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
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 2;
    } else if (_c == QMetaObject::QueryPropertyUser) {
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
