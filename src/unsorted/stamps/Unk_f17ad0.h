// Scope: common
// Live communication's data: the program's one Unk_23fb7f0 (src/unsorted/Unk_f16f10.cpp), as the
// functions that take in the others' stamps see it. Placeholder names: rename once the classes
// are known.
#pragma once

#include <types.h>

#include <vector>

#include "unsorted/Unk_10783c0.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/stamps/Unk_f2a0d0.h"

struct Unk_23a0e68;

// The last stamp that came, for who shows it.
struct Unk_f17ad0_Notice {
    s32 field_0;
    s32 field_4;
    bool field_8;
    bool field_9;
    u16 field_a[13];
    Unk_f2a0d0_Look field_24;
    bool field_40;
    u8 field_41;
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_f17ad0_Notice, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_f17ad0_Notice, field_40, 0x40);

struct Unk_f17ad0_Self {
    u8 _0[0x50];
    u32 field_50;
    // The player's values to send, one of them at random, and their places.
    std::vector<Unk_106e890_Value, Unk_2771620_Allocator<Unk_106e890_Value>> field_58;
    std::vector<u64, Unk_2771620_Allocator<u64>> field_88;
    bool field_b8;
    u8 _b9[0x7];
    Unk_f17ad0_Notice field_c0;
    Unk_f2a0d0_Stamps field_108;
    bool field_11b10;
    Unk_23a0e68* field_11b18;
    bool field_11b20;
    bool field_11b21;
};
PKMN_OFFSET_ASSERT(Unk_f17ad0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f17ad0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f17ad0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f17ad0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f17ad0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_f17ad0_Self, field_11b10, 0x11b10);
PKMN_OFFSET_ASSERT(Unk_f17ad0_Self, field_11b18, 0x11b18);
PKMN_OFFSET_ASSERT(Unk_f17ad0_Self, field_11b20, 0x11b20);
