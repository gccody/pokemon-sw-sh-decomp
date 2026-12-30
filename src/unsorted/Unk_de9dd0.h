#pragma once
// The field map entry read by Unk_de8e20 and indexed by the hash at offset zero.
// Placeholder names until the table is identified.
#include <types.h>

struct Unk_de9dd0 {
    u64 field_0 = 0;  // map key
    u32 field_8;
    s16 field_c;
    u32 field_10;
    u8 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u16 field_28;
    u64 field_30 = 0;
    u64 field_38 = 0;
    u32 field_40;
    u32 field_44[4];
    u8 field_54;
    bool field_55;
    u8 field_56[6];
    u8 field_5c[6];
    bool field_62 = false;  // set once the entry is read
};
PKMN_SIZE_ASSERT(Unk_de9dd0, 0x68);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_55, 0x55);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_56, 0x56);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_de9dd0, field_62, 0x62);
