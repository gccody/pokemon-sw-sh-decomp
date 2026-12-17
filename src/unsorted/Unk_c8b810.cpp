// Scope: common
//
// The constructor of Unk_23dea98 (src/unsorted/Unk_23dea98.h), which hands the
// table's field 4 to the base's and reads a table in field 10 (each time from
// the table: the stores could change it) and two fields, and its slots: 10,
// its key function, 12, 18 and 19 call Unk_23dc940's, and 13 and 47 are
// Unk_23de8a0's (src/unsorted/Unk_c8b040.cpp) with other fields and flags.
#include "unsorted/Unk_23dea98.h"
#include "unsorted/Unk_Table.h"

// The type of gflib3's Unk_5cbe20 (src/gflib3/Unk_5cbe20.h): the getter vf47
// calls is an out-of-line copy (0x71013ca4c0).
class Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The class on Unk_5cbe20 (src/gflib3/Unk_5cb760.cpp) the owner's handle
// holds, as vf47 uses it.
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    u8 _60[0x100];
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_160, 0x160);

// What field_350 points to, as vf47 uses it: a reference to a handle.
struct Unk_c8bd10_Owner {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_c8bd10_Owner, field_80, 0x80);

// 0x7100c8b810
Unk_23dea98::Unk_23dea98(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dc940(allocator, field_78, table->GetPointer<Unk_Table>(4)) {
    field_390 = table->GetPointer<Unk_Table>(0xa)->Get<u32>(4, 0);
    field_394 = table->GetPointer<Unk_Table>(0xa)->Get<f32>(0xc, 0);
    field_3a0 = {table->GetPointer<Unk_Table>(0xa)->Get<f32>(6, 0),
                 table->GetPointer<Unk_Table>(0xa)->Get<f32>(8, 0),
                 table->GetPointer<Unk_Table>(0xa)->Get<f32>(0xa, 0), 0};
    field_3b0 = {table->GetPointer<Unk_Table>(0xa)->Get<f32>(0x14, 0),
                 table->GetPointer<Unk_Table>(0xa)->Get<f32>(0x16, 0),
                 table->GetPointer<Unk_Table>(0xa)->Get<f32>(0x18, 0), 0};
    field_3c0 = {table->GetPointer<Unk_Table>(0xa)->Get<f32>(0xe, 0) * 3.1415927f / 180.0f,
                 table->GetPointer<Unk_Table>(0xa)->Get<f32>(0x10, 0) * 3.1415927f / 180.0f,
                 table->GetPointer<Unk_Table>(0xa)->Get<f32>(0x12, 0) * 3.1415927f / 180.0f, 0};
    field_3d0 = table->Get<u64>(6, 0);
    field_3d8 = table->Get<u32>(8, 0);
}

// 0x7100c8bb80
bool Unk_23dea98::vf10(void* arg, bool flag) {
    return Unk_23dc940::vf10(arg, flag);
}

// 0x7100c8bb90
bool Unk_23dea98::vf12() {
    return Unk_23dc940::vf12();
}

// 0x7100c8bba0
bool Unk_23dea98::vf13(void* arg,
                       Unk_239a418_Ref<Unk_239a418> a,
                       Unk_239a418_Ref<Unk_239a418> b,
                       Unk_239a418_Ref<Unk_239a418> c,
                       u64 d,
                       u64 e) {
    if (!Unk_23dc940::vf13(arg, a, b, c, d, e))
        return false;
    if (field_390 == 1)
        Unk_c70cc0(this, field_3a0, 0x20, field_394);
    else if (field_390 == 2)
        Unk_c70dd0(this, field_3a0, field_3b0, field_3c0, 0x20);
    return true;
}

// 0x7100c8bcf0
void Unk_23dea98::vf18() {
    Unk_23dc940::vf18();
}

// 0x7100c8bd00
void Unk_23dea98::vf19() {
    Unk_23dc940::vf19();
}

// 0x7100c8bd10: whether the object field_350's handle holds (while it's
// alive) has the first word of its field_160.
bool Unk_23dea98::vf47(Unk_23c1a68&) {
    Unk_c8bd10_Owner* owner = reinterpret_cast<Unk_c8bd10_Owner*>(field_350);
    if (owner == nullptr)
        return false;
    // A copy that tests the pointer it stored (Unk_239a418_Ref2): the handle's
    // +0x48 interface stays in a register for the release.
    Unk_239a418_Ref2<Unk_239a418_Handle> handle = owner->field_80;
    if (handle.m_ptr == nullptr || handle.m_ptr->field_54.load() == 0)
        return false;
    // Its type is walked up to Unk_23991b0's without an end test, and it is
    // cast as a reference (no null test), as in src/unsorted/Unk_12536b0.cpp.
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23991b0::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<Unk_23991b0&>(*object).field_160 != 0;
}
