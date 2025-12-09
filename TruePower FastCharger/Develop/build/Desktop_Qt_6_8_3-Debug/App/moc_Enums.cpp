/****************************************************************************
** Meta object code from reading C++ file 'Enums.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.8.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../App/src/Enums.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Enums.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN5EnumsE_t {};
} // unnamed namespace


#ifdef QT_MOC_HAS_STRINGDATA
static constexpr auto qt_meta_stringdata_ZN5EnumsE = QtMocHelpers::stringData(
    "Enums",
    "CpState",
    "State_A",
    "State_B",
    "State_C",
    "State_E",
    "State_F",
    "ServiceMode",
    "SERVICE_MODE_INVALID",
    "SERVICE_MODE_MAIN",
    "SERVICE_MODE_MANUAL",
    "GUN_INDEX",
    "GUN_A_INDEX",
    "GUN_B_INDEX",
    "POWER_MODULE",
    "INVALID_POWER_MODULE",
    "POWER_MODULE_60",
    "POWER_MODULE_90",
    "POWER_MODULE_120",
    "POWER_MODULE_160",
    "POWER_MODULE_180",
    "POWER_MODULE_240"
);
#else  // !QT_MOC_HAS_STRINGDATA
#error "qtmochelpers.h not found or too old."
#endif // !QT_MOC_HAS_STRINGDATA

Q_CONSTINIT static const uint qt_meta_data_ZN5EnumsE[] = {

 // content:
      12,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       4,   14, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // enums: name, alias, flags, count, data
       1,    1, 0x2,    5,   34,
       7,    7, 0x2,    3,   44,
      11,   11, 0x2,    2,   50,
      14,   14, 0x2,    7,   54,

 // enum data: key, value
       2, uint(Enums::CpState::State_A),
       3, uint(Enums::CpState::State_B),
       4, uint(Enums::CpState::State_C),
       5, uint(Enums::CpState::State_E),
       6, uint(Enums::CpState::State_F),
       8, uint(Enums::ServiceMode::SERVICE_MODE_INVALID),
       9, uint(Enums::ServiceMode::SERVICE_MODE_MAIN),
      10, uint(Enums::ServiceMode::SERVICE_MODE_MANUAL),
      12, uint(Enums::GUN_INDEX::GUN_A_INDEX),
      13, uint(Enums::GUN_INDEX::GUN_B_INDEX),
      15, uint(Enums::POWER_MODULE::INVALID_POWER_MODULE),
      16, uint(Enums::POWER_MODULE::POWER_MODULE_60),
      17, uint(Enums::POWER_MODULE::POWER_MODULE_90),
      18, uint(Enums::POWER_MODULE::POWER_MODULE_120),
      19, uint(Enums::POWER_MODULE::POWER_MODULE_160),
      20, uint(Enums::POWER_MODULE::POWER_MODULE_180),
      21, uint(Enums::POWER_MODULE::POWER_MODULE_240),

       0        // eod
};

Q_CONSTINIT const QMetaObject Enums::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_ZN5EnumsE.offsetsAndSizes,
    qt_meta_data_ZN5EnumsE,
    qt_static_metacall,
    nullptr,
    qt_incomplete_metaTypeArray<qt_meta_tag_ZN5EnumsE_t,
        // enum 'CpState'
        QtPrivate::TypeAndForceComplete<Enums::CpState, std::true_type>,
        // enum 'ServiceMode'
        QtPrivate::TypeAndForceComplete<Enums::ServiceMode, std::true_type>,
        // enum 'GUN_INDEX'
        QtPrivate::TypeAndForceComplete<Enums::GUN_INDEX, std::true_type>,
        // enum 'POWER_MODULE'
        QtPrivate::TypeAndForceComplete<Enums::POWER_MODULE, std::true_type>,
        // Q_OBJECT / Q_GADGET
        QtPrivate::TypeAndForceComplete<Enums, std::true_type>
    >,
    nullptr
} };

void Enums::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<Enums *>(_o);
    (void)_t;
    (void)_c;
    (void)_id;
    (void)_a;
}

const QMetaObject *Enums::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Enums::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ZN5EnumsE.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int Enums::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
