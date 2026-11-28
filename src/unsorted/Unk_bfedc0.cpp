// Scope: common
// Two callbacks of a demo command that plays a sound (its id at +0x350, in
// the sound manager Unk_27ce848 points to), Unk_23d7ad8's vf7 (the class:
// src/unsorted/Unk_c00060.h) and what a command's item gives (an object
// that Unk_bf05e0 finds, read as the Pokemon of a battle table's info).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "battle/battle_engine/Unk_1379600.h"
#include "unsorted/Unk_793990.h"
#include "unsorted/Unk_c00060.h"

bool Unk_793a10(Unk_793990_Manager* self, u32 value);
bool Unk_793a60(void* manager, u32 value);
// Reads `advance` values of the stream into `out`.
void Unk_140b690(u64 stream, void* out, u32 advance);

// Clears the entry of `hash` (one of five, from +0x7a8).
void Unk_c18230(Unk_23d9690* self, u64 hash);

// The command the callbacks are given: a handle to the object it works on,
// and the id of the sound it plays (0: none).
struct Unk_bfedd0_0 {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    u8 _98[0x350 - 0x98];
    u32 field_350;
};
PKMN_OFFSET_ASSERT(Unk_bfedd0_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bfedd0_0, field_350, 0x350);

struct Unk_bfedd0_arg0 {
    Unk_bfedd0_0* field_0;
};

// 0x7100bfedd0
void Unk_bfedd0(const Unk_bfedd0_arg0* self) {
    Unk_bfedd0_0* obj = self->field_0;
    if (obj->field_350 != 0 && Unk_793a60(Unk_27ce848, obj->field_350))
        return;
    Unk_239a418_Ref<Unk_23d9690> object = obj->field_90.m_ptr != nullptr
                                              ? Unk_Lock<Unk_23d9690>(obj->field_90.m_ptr)
                                              : Unk_239a418_Ref<Unk_23d9690>();
    Unk_c18230(object.m_ptr, 0x7dce85d08d05da53);
}

struct Unk_bfee80_arg0 {
    Unk_bfedd0_0* field_0;
};

// 0x7100bfee80
bool Unk_bfee80(const Unk_bfee80_arg0* self) {
    Unk_bfedd0_0* obj = self->field_0;
    if (obj->field_350 != 0 && Unk_793a60(Unk_27ce848, obj->field_350))
        Unk_793a10(Unk_27ce848, obj->field_350);
    return true;
}

// 0x7100bfeff0
void Unk_23d7ad8::vf7(u64 stream, const Unk_23d4470_Desc& desc) {
    field_380 = desc.field_10;
    s32 state;
    Unk_140b690(stream, &state, 1);
    Unk_23d4470_State(this) = state;
}

// One object (a Pokemon): the leaves (src/unsorted/leaf) name it by the
// functions that read it.
struct Unk_762fd0 {};
struct Unk_763000 : Unk_762fd0 {};

struct Unk_1108730;
struct Unk_1134fa0;

// Declared with what they give (the leaves give raw fields).
Unk_1108730* const* Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
const Unk_763000* Unk_1108730_getField58(const Unk_1108730* self);
u32 Unk_763000_call(const Unk_763000* self);

// What Unk_bf05e0 is given: nothing it reads.
struct Unk_bf05e0_Arg {};

// Under its lock (+0xe4, +0xf0), the first object of its two lists
// (+0x140, then +0x110) that 0x7100bf0730 accepts, or null.
Unk_1134fa0* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);

inline Unk_1134fa0* Unk_bf05e0_Find(Unk_bc6eb0* self) {
    return Unk_bf05e0(self, Unk_bf05e0_Arg());
}

// What a command's item gives: the info of its Pokemon and one more value of
// it (all zero, and no form, when there is none).
struct Unk_bff030_Result {
    Unk_bff030_Result() : field_1c(0), field_20(0) {}
    explicit Unk_bff030_Result(const Unk_763000* pokemon)
        : field_1c(Unk_763000_call(pokemon)), field_20(0) {
        Unk_12f9ef0(&field_0, pokemon);
    }

    Unk_12f9ef0_Info field_0;
    u32 field_1c;
    u32 field_20;
};
PKMN_SIZE_ASSERT(Unk_bff030_Result, 0x24);
PKMN_OFFSET_ASSERT(Unk_bff030_Result, field_1c, 0x1c);

// The command: a handle to its object, and its item's key there.
struct Unk_bff030_0 {
    // A reference to the item, taken from the locked object: the lock is
    // dropped as it returns.
    Unk_239a418_Ref<Unk_bc6eb0> Unk_Item() const {
        Unk_239a418_Ref<Unk_23d9690> object = field_90.m_ptr != nullptr
                                                  ? Unk_Lock<Unk_23d9690>(field_90.m_ptr)
                                                  : Unk_239a418_Ref<Unk_23d9690>();
        return object.m_ptr->field_a0[field_60];
    }

    u8 _0[0x60];
    s32 field_60;
    u8 _64[0x90 - 0x64];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_OFFSET_ASSERT(Unk_bff030_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bff030_0, field_90, 0x90);

// 0x7100bff030
Unk_bff030_Result Unk_bff030(Unk_bff030_0* self) {
    Unk_1134fa0* found = Unk_bf05e0_Find(self->Unk_Item().m_ptr);
    if (found == nullptr)
        return Unk_bff030_Result();
    return Unk_bff030_Result(Unk_1108730_getField58(*Unk_1134fa0_getField710Ptr(found)));
}
