#pragma once
// An array of 0x110-byte items (eight at a time), kept sorted by the first of
// the eight objects each has. Placeholder names.
#include "Unk_SortedArray.h"
#include <float.h>

struct Unk_3ea510_Value {
    Unk_3ea510_Value() : field_0(static_cast<u64>(-1)), field_8(0), field_c(0), field_10(1.0f), field_14(0) {}

    u64 field_0;
    u32 field_8;
    u32 field_c;
    f32 field_10;
    u32 field_14;
};
PKMN_SIZE_ASSERT(Unk_3ea510_Value, 0x18);

struct Unk_3ea510_Item {
    Unk_3ea510_Item() : field_100(0), field_104(FLT_MAX), field_108(1.0f) { key = 0; }

    union {
        u64 key;
        u64 field_0[8];
    };
    Unk_3ea510_Value field_40[8];
    u32 field_100;  // how many of the eight
    f32 field_104;
    f32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_3ea510_Item, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3ea510_Item, field_100, 0x100);
PKMN_SIZE_ASSERT(Unk_3ea510_Item, 0x110);

typedef Unk_SortedKeyArray<u64, Unk_3ea510_Item, Unk_Pool2385820, 8> Unk_3ea510_Array;
