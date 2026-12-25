#pragma once
// A named object with two indices, 0x40 bytes: the item of a vector.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_60fa90_Item {
    Unk_60fa90_Item(const Unk_5cf0f0_Name& name, u32 a, u32 b);

    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_5cf0f0_Name field_8;
    s64 field_28;
    s64 field_30;
    u32 field_38;
    u32 field_3c;
};
PKMN_SIZE_ASSERT(Unk_60fa90_Item, 0x40);
PKMN_OFFSET_ASSERT(Unk_60fa90_Item, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_60fa90_Item, field_3c, 0x3c);
