#pragma once
// A named object with two indices, 0x40 bytes: the item of a vector.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_1789940_Pool;

struct Unk_60fa90_Item {
    Unk_60fa90_Item(const Unk_5cf0f0_Name& name, u32 a, u32 b);

    // Takes the object, and puts its two buffers in the graphics library's descriptors.
    void Unk_60fb00(Unk_239a418_Ref2<Unk_239a418> object, Unk_1789940_Pool* pool, u32 index);

    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_5cf0f0_Name field_8;
    u64 field_28[2];  // their handles, by frame
    u32 field_38;
    u32 field_3c;
};
PKMN_SIZE_ASSERT(Unk_60fa90_Item, 0x40);
PKMN_OFFSET_ASSERT(Unk_60fa90_Item, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_60fa90_Item, field_3c, 0x3c);
