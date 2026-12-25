#pragma once
// The two blocks the battle spot's states keep in the scrambled block store.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"

// The blocks of the scrambled block store (src/unsorted/Unk_1386be0.cpp), as
// they're read and written: 0x33d0 bytes.
struct Unk_1388b10_T;
struct Unk_1386be0_T;

// 0x7101386b00: reads the first block.
void Unk_1386b00(Unk_1388b10_T* data);
// 0x7101386b80: writes it.
bool Unk_1386b80(Unk_1386be0_T* data);
// 0x7101386d20: reads the second block.
void Unk_1386d20(Unk_1388b10_T* data);
// 0x7101386da0: writes it.
bool Unk_1386da0(Unk_1386be0_T* data);

// A party as it's saved: each member clears its bytes, then how many there are.
struct Unk_b22330_Party {
    struct Member {
        u32 _0[0x158 / 4] = {};
    };

    Member field_0[6];
    u32 field_810 = 0;
};
static_assert(sizeof(Unk_b22330_Party) == 0x814, "Unk_b22330_Party");

// Those blocks: values, bytes and an entry, then more bytes and values, all
// cleared but +0x4 and two values of 1.
struct Unk_b22330_Data {
    u32 field_0 = 0;
    u32 field_4;
    u32 field_8 = 0;
    u32 field_c = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u64 field_28 = 0;
    u32 field_30 = 1;
    u32 field_34 = 1;
    u8 field_38[0x820] = {};
    Unk_1386a80_Entry field_858 = {};
    u8 _2b60[0x40];
    Unk_b22330_Party field_2ba0;
    u32 field_33b4 = 0;
    u8 field_33b8 = 0;
    u64 field_33c0 = 0;
    u32 field_33c8 = 0;
    u32 field_33cc = 0;
};
static_assert(sizeof(Unk_b22330_Data) == 0x33d0, "Unk_b22330_Data");
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_2ba0, 0x2ba0);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_33b4, 0x33b4);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_33c0, 0x33c0);
