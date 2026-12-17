// Scope: common
//
// Unk_d0f270_Object (vtable 0x71023e7d40, Unk_23e7d40 where its type getter
// and slot 33 are generated), one of the objects the classes on Unk_23e14a8
// make (src/unsorted/Unk_23e14a8.cpp, where it is declared by its size only),
// on Unk_23df130 (vtable 0x71023df140), on Unk_23dcdd0: its constructor, which
// sets its values (their types are the ones slots 34 and 35 save and restore)
// and names three of its elements, its slot 69, which tests the object its
// owner's handle holds while its field_570 is set, a random draw of its
// field_574, its slots 34 and 35, which save its values in the state and
// restore them, and its destructor's D0 and thunks. Its slot 19
// (0x7100d0f3e0) isn't decompiled yet.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <algorithm>
#include <cstring>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_13630d0.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// The class the object is on (Unk_23df130 where its type getter is generated,
// src/unsorted/types/Unk_c8e930.cpp), as the object uses it: its constructor
// (0x7100c8e520, not decompiled) reads the table in field 4 of the object's,
// and its destructor is implicit (its D2 is Unk_23dcdd0's).
class Unk_23df130 : public Unk_23dcdd0 {
public:
    Unk_23df130(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);

    u8 _4b0[0x518 - 0x4b0];
};
// 0x518 bytes, padded to 0x520 by the 16-byte alignment Unk_23c1a68's vectors
// give it: the object's fields start in that padding, at 0x518.
static_assert(sizeof(Unk_23df130) == 0x520, "Unk_23df130");

// Unk_23dcdd0's function on the elements of its field_448 whose first word is
// the name given (0x7100c6cf50, not decompiled; as src/unsorted/Unk_d10200.cpp
// declares it).
void Unk_c6cf50(Unk_23dcdd0* self, const u64& name, s32 index);

// What field_350 points to, as vf69 uses it: a reference to a handle.
struct Unk_d0fb20_Owner {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_d0fb20_Owner, field_80, 0x80);

// The class on Unk_5cbe20 (src/gflib3/Unk_5cb760.cpp) the owner's handle
// holds, as vf69 uses it: its type getter is called out of line
// (0x71005cbcf0).
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x100];
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_160, 0x160);

// What the object keeps in its state (Unk_23dc940_State's field_a0): its
// values as halfwords (field_518 to field_544, its two arrays), field_568 and
// field_562, then field_574 and field_570.
struct Unk_d0f270_Values {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u16 field_16;
    u64 field_18;
    u8 field_20;
    u8 field_21[0xf];
    u16 field_30;
    u16 field_32;
    u16 field_34;
    u16 field_36;
    u16 field_38[6];
    u16 field_44[6];
};
PKMN_SIZE_ASSERT(Unk_d0f270_Values, 0x50);
PKMN_OFFSET_ASSERT(Unk_d0f270_Values, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d0f270_Values, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d0f270_Values, field_44, 0x44);

struct Unk_d0f270_Saved {
    Unk_d0f270_Values field_0;
    u32 field_50;
    u8 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d0f270_Saved, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d0f270_Saved, field_54, 0x54);

// The global generator (as src/field/content/Unk_e36970.cpp declares it).
struct Unk_d0fad0_Owner {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_d0fad0_Owner, field_98, 0x98);

extern Unk_d0fad0_Owner* Unk_24ba5a8;

// vf69, its own slot (the base has 69), is its key function: its vtable, its
// D0 (0x7100d0ff20) and its destructor thunks (0x7100d0ffb0/0x7100d0ffc0 for
// +0x48, 0x7100d100b0/0x7100d100c0 for +0x50) are emitted here. Each
// tail-calls Unk_23dcdd0's D2. 16-byte aligned, as the objects are.
class alignas(16) Unk_d0f270_Object : public Unk_23df130 {
public:
    Unk_d0f270_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    // Inline: the class has nothing of its own to destroy.
    ~Unk_d0f270_Object() override {}
    Unk_239a418_Ref<Unk_23dc940_State> vf34(Unk_239a418_Allocator* allocator) override;
    void vf35(Unk_239a418_Ref<Unk_23dc940_State> state) override;
    virtual bool vf69();

    // Called from 0x7100d4aaf0.
    void Unk_d0fad0();

    // Inline: the values the constructor and slot 35 start from. field_560 is
    // set last, as slot 35 stores it: set in its place, its halfword is merged
    // with the zeros before it.
    void Unk_Reset() {
        field_518 = 0;
        field_51c = 0;
        field_51e = 1;
        field_520 = 0;
        field_524 = -1;
        field_528 = 0;
        field_52c = 0;
        field_530 = 0;
        field_534 = 0;
        field_538 = 0;
        field_53c = 0;
        field_540 = 0;
        field_544 = 0;
        field_548 = 0;
        field_54c = 0;
        field_54d = 0;
        for (int i = 0; i < 6; ++i) {
            field_54e[i] = -1;
            field_55a[i] = 0;
        }
        field_562 = 0;
        field_563 = false;
        field_568 = 0;
        field_560 = 0xff;
    }

    // Inline: the values slot 34 keeps, in the order slot 35 reads them,
    // returned by value: field_54e is copied whole into the returned struct
    // (a 12-byte copy through the stack in slot 34), and its reserved bytes
    // are cleared in their place (zeroed at the top, they are copied from the
    // stack instead).
    Unk_d0f270_Values Unk_Save() const {
        Unk_d0f270_Values values;
        values.field_0 = field_518;
        values.field_2 = field_51c;
        values.field_4 = field_51e;
        values.field_6 = field_520;
        values.field_8 = field_524;
        values.field_a = field_528;
        values.field_c = field_52c;
        values.field_e = field_530;
        values.field_10 = field_534;
        values.field_12 = field_54d;
        values.field_14 = field_563;
        values.field_18 = field_568;
        values.field_16 = field_560;
        values.field_20 = field_562;
        std::memset(values.field_21, 0, sizeof(values.field_21));
        values.field_30 = field_538;
        values.field_32 = field_53c;
        values.field_34 = field_540;
        values.field_36 = field_544;
        for (int i = 0; i < 6; ++i)
            values.field_38[i] = field_54e[i];
        for (int i = 0; i < 6; ++i)
            values.field_44[i] = field_55a[i];
        return values;
    }

    u32 field_518;
    u16 field_51c;
    u8 field_51e;
    u32 field_520;
    s16 field_524;
    u32 field_528;
    u32 field_52c;
    u32 field_530;
    u16 field_534;
    u32 field_538;
    u32 field_53c;
    u32 field_540;
    u32 field_544;
    u32 field_548;
    u8 field_54c;
    u8 field_54d;
    s16 field_54e[6];
    u8 field_55a[6];
    u16 field_560;
    u8 field_562;
    bool field_563;
    u64 field_568;
    bool field_570;
    u32 field_574;
    u8 _578[8];
    u64 field_580;
    u64 field_588;
    bool field_590;
};
static_assert(sizeof(Unk_d0f270_Object) == 0x5a0, "Unk_d0f270_Object");
PKMN_OFFSET_ASSERT(Unk_d0f270_Object, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_d0f270_Object, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_d0f270_Object, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_d0f270_Object, field_54e, 0x54e);
PKMN_OFFSET_ASSERT(Unk_d0f270_Object, field_55a, 0x55a);
PKMN_OFFSET_ASSERT(Unk_d0f270_Object, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_d0f270_Object, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_d0f270_Object, field_574, 0x574);
PKMN_OFFSET_ASSERT(Unk_d0f270_Object, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_d0f270_Object, field_590, 0x590);

// 0x7100d0f270
Unk_d0f270_Object::Unk_d0f270_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23df130(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    Unk_Reset();
    field_570 = false;
    field_574 = 0;
    field_580 = 0;
    field_588 = 0;
    field_590 = false;
    Unk_c6cf50(this, 0x5f17fc11021c480f, -1);
    Unk_c6cf50(this, 0x0538b73ebb59bd5b, -1);
    Unk_c6cf50(this, 0x4097643d8e475f13, -1);
    field_378 |= 0x10;
}

// 0x7100d0fb20: while field_570 is set, whether the object field_350's handle
// holds (while it's alive) has its field_160, as Unk_ce3a10_Object's.
bool Unk_d0f270_Object::vf69() {
    Unk_d0fb20_Owner* owner = reinterpret_cast<Unk_d0fb20_Owner*>(field_350);
    Unk_239a418_Ref<Unk_239a418_Handle> handle;
    if (owner != nullptr)
        handle = owner->field_80;
    if (!field_570)
        return false;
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

// 0x7100d0fad0: field_574 drawn from 90 to 150.
void Unk_d0f270_Object::Unk_d0fad0() {
    field_574 = std::uniform_int_distribution<u32>(90, 150)(*Unk_24ba5a8->field_98);
}

// 0x7100d0fc00: the base's state, with the object's values.
Unk_239a418_Ref<Unk_23dc940_State> Unk_d0f270_Object::vf34(Unk_239a418_Allocator* allocator) {
    Unk_239a418_Ref<Unk_23dc940_State> state = Unk_23df130::vf34(allocator);
    Unk_d0f270_Saved* saved = reinterpret_cast<Unk_d0f270_Saved*>(state.m_ptr->field_a0);
    saved->field_54 = field_570;
    saved->field_50 = field_574;
    saved->field_0 = Unk_Save();
    return state;
}

// 0x7100d0fd40: the base's, then its values back from the state: the
// constructor's first (the state doesn't keep field_548 and field_54c).
void Unk_d0f270_Object::vf35(Unk_239a418_Ref<Unk_23dc940_State> state) {
    Unk_23df130::vf35(state);
    const Unk_d0f270_Saved* saved =
        reinterpret_cast<const Unk_d0f270_Saved*>(state.m_ptr->field_a0);
    const Unk_d0f270_Values& values = saved->field_0;
    field_570 = saved->field_54 != 0;
    field_574 = saved->field_50;
    field_590 = true;
    Unk_Reset();
    field_518 = values.field_0;
    field_51c = values.field_2;
    field_51e = values.field_4;
    field_520 = values.field_6;
    field_524 = values.field_8;
    field_528 = values.field_a;
    field_52c = values.field_c;
    field_530 = values.field_e;
    field_534 = values.field_10;
    field_54d = values.field_12;
    field_563 = values.field_14 != 0;
    field_568 = values.field_18;
    field_560 = values.field_16;
    field_562 = values.field_20;
    field_538 = values.field_30;
    field_53c = values.field_32;
    field_540 = values.field_34;
    field_544 = values.field_36;
    for (int i = 0; i < 6; ++i) {
        field_54e[i] = values.field_38[i];
        field_55a[i] = values.field_44[i];
    }
}
