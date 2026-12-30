#pragma once
// The settings that 0x7100a74910 makes (its class's constructor, written there with placeholder
// fields), 0x1a8 bytes: thirty pairs, a few counts and three references. Placeholder names:
// rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// A number that starts at 2, and two more that start at 0.
struct Unk_a74910_Pair {
    u32 field_0 = 2;
    u16 field_4 = 0;
    u16 field_6 = 0;
};
PKMN_OFFSET_ASSERT(Unk_a74910_Pair, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_a74910_Pair, 0x8);

struct Unk_a74910_Count {
    u64 field_0 = 0;
    u32 field_8 = 0;
};
PKMN_OFFSET_ASSERT(Unk_a74910_Count, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_a74910_Count, 0x10);

struct Unk_a74910_Range {
    u32 field_0 = 0;
    u32 field_4 = 0;
    bool field_8 = false;
};
PKMN_OFFSET_ASSERT(Unk_a74910_Range, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_a74910_Range, 0xc);

struct Unk_a74910_Settings {
    // Those of an app that picks one of its own (0x71012a4980, 0x7101296690).
    static Unk_a74910_Settings Unk_One() {
        Unk_a74910_Settings settings;
        settings.field_0 = 1;
        settings.field_8 = 0;
        settings.field_10 = true;
        return settings;
    }

    u32 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 1;
    u32 field_c = 1;
    bool field_10 = false;
    bool field_11 = false;
    bool field_12 = false;
    u32 field_14;
    bool field_18 = false;
    u32 field_1c;
    u64 field_20 = 0;
    u32 field_28 = 0;
    s32 field_2c = -1;
    s32 field_30 = -1;
    Unk_a74910_Count field_38;
    bool field_48 = false;
    u32 field_4c = 0;
    u32 field_50 = 0;
    Unk_a74910_Pair field_54[30];
    u16 field_144 = 0;
    u16 field_146 = 0;
    u8 field_148 = 0x12;
    u8 field_149 = 0x12;
    u32 field_14c = 0;
    u32 field_150 = 0;
    u32 field_154 = 0;
    u32 field_158 = 25;
    u32 field_15c = 3;
    u32 field_160 = 0;
    u16 field_164 = 0;
    u16 field_166 = 6;
    u32 field_168 = 28;
    bool field_16c = false;
    Unk_239a418_Ref<Unk_239a418> field_170;
    Unk_239a418_Ref<Unk_239a418> field_178;
    Unk_239a418_Ref<Unk_239a418> field_180;
    Unk_a74910_Range field_188;
    bool field_194 = false;
    u32 field_198;
    u32 field_19c = 0;
    bool field_1a0 = false;
    u32 field_1a4 = 0;
};
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_a74910_Settings, field_1a4, 0x1a4);
PKMN_SIZE_ASSERT(Unk_a74910_Settings, 0x1a8);
