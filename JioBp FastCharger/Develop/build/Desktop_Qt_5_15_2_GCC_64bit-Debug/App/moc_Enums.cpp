/****************************************************************************
** Meta object code from reading C++ file 'Enums.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../App/src/Enums.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Enums.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Enums_t {
    QByteArrayData data[22];
    char stringdata0[293];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Enums_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Enums_t qt_meta_stringdata_Enums = {
    {
QT_MOC_LITERAL(0, 0, 5), // "Enums"
QT_MOC_LITERAL(1, 6, 7), // "CpState"
QT_MOC_LITERAL(2, 14, 7), // "State_A"
QT_MOC_LITERAL(3, 22, 7), // "State_B"
QT_MOC_LITERAL(4, 30, 7), // "State_C"
QT_MOC_LITERAL(5, 38, 7), // "State_E"
QT_MOC_LITERAL(6, 46, 7), // "State_F"
QT_MOC_LITERAL(7, 54, 11), // "ServiceMode"
QT_MOC_LITERAL(8, 66, 20), // "SERVICE_MODE_INVALID"
QT_MOC_LITERAL(9, 87, 17), // "SERVICE_MODE_MAIN"
QT_MOC_LITERAL(10, 105, 19), // "SERVICE_MODE_MANUAL"
QT_MOC_LITERAL(11, 125, 9), // "GUN_INDEX"
QT_MOC_LITERAL(12, 135, 11), // "GUN_A_INDEX"
QT_MOC_LITERAL(13, 147, 11), // "GUN_B_INDEX"
QT_MOC_LITERAL(14, 159, 12), // "POWER_MODULE"
QT_MOC_LITERAL(15, 172, 20), // "INVALID_POWER_MODULE"
QT_MOC_LITERAL(16, 193, 15), // "POWER_MODULE_60"
QT_MOC_LITERAL(17, 209, 15), // "POWER_MODULE_90"
QT_MOC_LITERAL(18, 225, 16), // "POWER_MODULE_120"
QT_MOC_LITERAL(19, 242, 16), // "POWER_MODULE_160"
QT_MOC_LITERAL(20, 259, 16), // "POWER_MODULE_180"
QT_MOC_LITERAL(21, 276, 16) // "POWER_MODULE_240"

    },
    "Enums\0CpState\0State_A\0State_B\0State_C\0"
    "State_E\0State_F\0ServiceMode\0"
    "SERVICE_MODE_INVALID\0SERVICE_MODE_MAIN\0"
    "SERVICE_MODE_MANUAL\0GUN_INDEX\0GUN_A_INDEX\0"
    "GUN_B_INDEX\0POWER_MODULE\0INVALID_POWER_MODULE\0"
    "POWER_MODULE_60\0POWER_MODULE_90\0"
    "POWER_MODULE_120\0POWER_MODULE_160\0"
    "POWER_MODULE_180\0POWER_MODULE_240"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Enums[] = {

 // content:
       8,       // revision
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

void Enums::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    Q_UNUSED(_o);
    Q_UNUSED(_id);
    Q_UNUSED(_c);
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject Enums::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_Enums.data,
    qt_meta_data_Enums,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Enums::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Enums::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Enums.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int Enums::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
