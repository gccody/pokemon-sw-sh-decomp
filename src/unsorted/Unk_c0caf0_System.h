#pragma once
// gflib3's system and the request Unk_23d8db0's and Unk_23d8e98's vf10
// (src/unsorted/Unk_c0caf0.cpp, src/unsorted/Unk_c0d8e0.cpp) hand it.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c0caf0.h"

struct Unk_b4c060;

// gflib3's system (Unk_b4c060_call's result): the leaves (src/unsorted/leaf)
// pass on its +0x58.
class Unk_b33500 : public Unk_239a418 {};

struct Unk_c0caf0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c0caf0_Global, field_78, 0x78);

extern Unk_c0caf0_Global* Unk_24ba5a8;

// Out of line: its x8 is the result of Unk_b56610, which it tail-calls.
Unk_239a418_Ref<Unk_b33500> Unk_b4c060_call(const Unk_b4c060* self);
// What the system keeps for an id (0x7100b364c0, through its +0x58).
const u64* Unk_b334c0(const Unk_b33500* self, s32 id);
// The id of a value (a table's).
s32 Unk_c19590(s32 value);

inline u64 Unk_23d9690_Field70(const Unk_23d9690* object) {
    return *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(object) + 0x70);
}
inline u64 Unk_23d9690_Field78(const Unk_23d9690* object) {
    return *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(object) + 0x78);
}

// What the system is asked with.
struct Unk_b33500_Arg {
    Unk_b33500_Arg(Unk_239a418_Allocator* allocator,
                   const Unk_c0caf0_Entry& entry,
                   u64 value_30,
                   u32 value_38,
                   Unk_239a418_Ref<Unk_239a418> ref,
                   u64 value_48,
                   u64 value_50)
        : field_0(0),
          field_8(allocator),
          field_10(entry),
          field_30(value_30),
          field_38(value_38),
          field_40(ref),
          field_48(value_48),
          field_50(value_50),
          field_58(0),
          field_5c(false) {}

    u32 field_0;
    Unk_239a418_Allocator* field_8;
    Unk_c0caf0_Entry field_10;
    u64 field_30;
    u32 field_38;
    Unk_239a418_Ref<Unk_239a418> field_40;
    u64 field_48;
    u64 field_50;
    u32 field_58;
    bool field_5c;
};
static_assert(sizeof(Unk_b33500_Arg) == 0x60, "Unk_b33500_Arg");
PKMN_OFFSET_ASSERT(Unk_b33500_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b33500_Arg, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b33500_Arg, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b33500_Arg, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b33500_Arg, field_5c, 0x5c);

// What the system makes of it (its x8: the leaf tail-calls 0x7100b37230).
// The leaf's name gives the request as a void*; it is taken by reference
// here: the original makes it as a temporary of the call's full expression
// (destroyed before the handle's references).
Unk_239a418_Ref<Unk_239a418> Unk_b33500_call(const Unk_b33500* self, u32 kind, void* arg);

inline Unk_239a418_Ref<Unk_239a418> Unk_b33500_Ask(const Unk_b33500* self,
                                                   u32 kind,
                                                   const Unk_b33500_Arg& arg) {
    return Unk_b33500_call(self, kind, const_cast<Unk_b33500_Arg*>(&arg));
}
