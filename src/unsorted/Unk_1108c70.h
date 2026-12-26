#pragma once
// Up to 16 of the camp's objects, by reference (0x7101108c70 makes an empty
// one, 0x710110cab0 adds one, 0x710118a4a0 drops them). Placeholder names:
// rename once the class is known.
#include <types.h>

struct Unk_767870;

struct Unk_1108c70_Item {
    u8 _0[0x58];
    const Unk_767870* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1108c70_Item, field_58, 0x58);

struct Unk_1108c70_Array {
    Unk_1108c70_Item* field_0[16];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1108c70_Array, field_80, 0x80);

// How the objects feel about each other: 3 when few get on, 1 or 2 at random
// when some get on very well or well, otherwise 0.
u32 Unk_110cb40(const Unk_1108c70_Array& objects);
