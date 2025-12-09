/****************************************************************************
** Meta object code from reading C++ file 'Enums.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.3.3)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../Develop/App/src/Enums.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'Enums.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.3.3. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Enums_t {
    uint offsetsAndSizes[44];
    char stringdata0[6];
    char stringdata1[8];
    char stringdata2[8];
    char stringdata3[8];
    char stringdata4[8];
    char stringdata5[8];
    char stringdata6[8];
    char stringdata7[12];
    char stringdata8[21];
    char stringdata9[18];
    char stringdata10[20];
    char stringdata11[10];
    char stringdata12[12];
    char stringdata13[12];
    char stringdata14[13];
    char stringdata15[21];
    char stringdata16[16];
    char stringdata17[16];
    char stringdata18[17];
    char stringdata19[17];
    char stringdata20[17];
    char stringdata21[17];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(sizeof(qt_meta_stringdata_Enums_t::offsetsAndSizes) + ofs), len 
static const qt_meta_stringdata_Enums_t qt_meta_stringdata_Enums = {
    {
        QT_MOC_LITERAL(0, 5),  // "Enums"
        QT_MOC_LITERAL(6, 7),  // "CpState"
        QT_MOC_LITERAL(14, 7),  // "State_A"
        QT_MOC_LITERAL(22, 7),  // "State_B"
        QT_MOC_LITERAL(30, 7),  // "State_C"
        QT_MOC_LITERAL(38, 7),  // "State_E"
        QT_MOC_LITERAL(46, 7),  // "State_F"
        QT_MOC_LITERAL(54, 11),  // "ServiceMode"
        QT_MOC_LITERAL(66, 20),  // "SERVICE_MODE_INVALID"
        QT_MOC_LITERAL(87, 17),  // "SERVICE_MODE_MAIN"
        QT_MOC_LITERAL(105, 19),  // "SERVICE_MODE_MANUAL"
        QT_MOC_LITERAL(125, 9),  // "GUN_INDEX"
        QT_MOC_LITERAL(135, 11),  // "GUN_A_INDEX"
        QT_MOC_LITERAL(147, 11),  // "GUN_B_INDEX"
        QT_MOC_LITERAL(159, 12),  // "POWER_MODULE"
        QT_MOC_LITERAL(172, 20),  // "INVALID_POWER_MODULE"
        QT_MOC_LITERAL(193, 15),  // "POWER_MODULE_60"
        QT_MOC_LITERAL(209, 15),  // "POWER_MODULE_90"
        QT_MOC_LITERAL(225, 16),  // "POWER_MODULE_120"
        QT_MOC_LITERAL(242, 16),  // "POWER_MODULE_160"
        QT_MOC_LITERAL(259, 16),  // "POWER_MODULE_180"
        QT_MOC_LITERAL(276, 16)   // "POWER_MODULE_240"
    },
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
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Enums[] = {

 // content:
      10,       // revision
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
    (void)_o;
    (void)_id;
    (void)_c;
    (void)_a;
}

const QMetaObject Enums::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_Enums.offsetsAndSizes,
    qt_meta_data_Enums,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_Enums_t
, QtPrivate::TypeAndForceComplete<Enums, std::true_type>



>,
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
