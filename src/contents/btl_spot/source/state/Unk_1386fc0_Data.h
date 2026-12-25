#pragma once
// The saved block of flags the battle spot's states mark. Placeholder names: rename once the class
// is known.
#include <types.h>

// The 0x268-byte block, as it's read and written (src/unsorted/Unk_1386be0.cpp).
struct Unk_1389190_T;
struct Unk_13870a0_T;
void Unk_1386fc0(Unk_1389190_T* data);
bool Unk_1387040(Unk_13870a0_T* data);

// It has two halves of 48 entries: a value and five flags each.
struct Unk_1386fc0_Block {
    u32 field_0;
    u8 field_4[0x30];
    u8 field_34[0x30];
    u8 field_64[0x30];
    u8 field_94[0x30];
    u8 field_c4[0x30];
    u8 field_f4[0x30];
    u8 _124[0x10];
};
PKMN_SIZE_ASSERT(Unk_1386fc0_Block, 0x134);
struct Unk_1386fc0_Data {
    Unk_1386fc0_Block field_0[2] = {};
};
PKMN_SIZE_ASSERT(Unk_1386fc0_Data, 0x268);
