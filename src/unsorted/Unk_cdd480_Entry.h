#pragma once
// An entry of 0x58 bytes: six of them start Unk_23e36f8's own fields
// (src/unsorted/Unk_cdd480.cpp), and Unk_23ed920 holds one at +0xb8
// (src/unsorted/Unk_d7ad00.cpp). Unk_d0f270_Object's fields from +0x518 on
// (src/unsorted/Unk_d0f270.cpp) are laid out the same way. Placeholder names:
// rename once it's known.
#include <types.h>

struct Unk_cdd480_Entry {
    Unk_cdd480_Entry() { Reset(); }

    void Reset() {
        field_0 = 0;
        field_4 = 0;
        field_6 = true;
        field_8 = 0;
        field_c = -1;
        field_10 = 0;
        field_14 = 0;
        field_18 = 0;
        field_1c = 0;
        field_20 = 0;
        field_24 = 0;
        field_28 = 0;
        field_2c = 0;
        field_30 = 0;
        field_34 = 0;
        field_35 = 0;
        for (int i = 0; i < 6; ++i) {
            field_36[i] = -1;
            field_42[i] = 0;
        }
        field_4b = false;
        field_50 = 0;
        field_48 = 0xff;
        field_4a = 0;
    }

    u32 field_0;
    u16 field_4;
    bool field_6;
    u32 field_8;
    s16 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u16 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u8 field_34;
    u8 field_35;
    s16 field_36[6];
    u8 field_42[6];
    u16 field_48;
    u8 field_4a;
    bool field_4b;
    u64 field_50;
};
PKMN_SIZE_ASSERT(Unk_cdd480_Entry, 0x58);
PKMN_OFFSET_ASSERT(Unk_cdd480_Entry, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_cdd480_Entry, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cdd480_Entry, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_cdd480_Entry, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_cdd480_Entry, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cdd480_Entry, field_50, 0x50);
