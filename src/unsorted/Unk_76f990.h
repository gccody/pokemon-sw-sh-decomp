// Scope: common
// What a Pokémon is made from.
// Placeholder names: rename once the classes are known.
#pragma once

#include <types.h>

struct Unk_76f990_Desc {
    Unk_76f990_Desc() {
        for (s16& value : field_36)
            value = -1;
    }

    u64 field_0 = 0;
    bool field_8 = false;
    s64 field_10 = -1;
    s64 field_18 = 0x3ffffffff;
    s64 field_20 = -1;
    u32 field_28 = 0x37b;
    u16 field_2c = 0;
    u16 field_2e = 1;
    u16 field_30 = 0xff;
    u16 field_32 = 0xffff;
    u8 field_34 = 0xff;
    bool field_35 = true;
    s16 field_36[6];
    u32 field_44 = 0xffff;
    u8 field_48 = 0;
    u16 field_4a = 0x100;
    u16 field_4c = 0x100;
};
PKMN_OFFSET_ASSERT(Unk_76f990_Desc, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_76f990_Desc, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_76f990_Desc, field_4c, 0x4c);
PKMN_SIZE_ASSERT(Unk_76f990_Desc, 0x50);
