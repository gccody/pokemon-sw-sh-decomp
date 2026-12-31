#pragma once
// Groups of members that two classes start with their defaults: the step of
// 0x71012c98f0 and the battle app's data (0x710090e4c0). What they hold shows in
// what fills the app's in for a battle (0x7100908350). Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// A trainer's own object and two flags of the battle's answer about it.
struct Unk_242cf00_Part {
    Unk_239a418_Ref<Unk_239a418> field_0;
    bool field_8;
    bool field_9;
};
PKMN_SIZE_ASSERT(Unk_242cf00_Part, 0x10);

// What a member of the party has for each of its four moves: a number, and
// whether there is one.
struct Unk_242cf00_Moves {
    u32 field_0[4] = {};
    bool field_10[4] = {};
};
PKMN_SIZE_ASSERT(Unk_242cf00_Moves, 0x14);

// The party, who's in it and what's chosen from it.
struct Unk_242cf00_90 {
    Unk_242cf00_90() {
        for (s32& index : field_10)
            index = -1;
        for (s32& index : field_d8)
            index = -1;
        for (Unk_242cf00_Part& part : field_18) {
            part.field_0 = nullptr;
            part.field_8 = false;
            part.field_9 = false;
        }
    }

    Unk_239a418_Ref<Unk_239a418> field_0;
    s32 field_8 = -1;
    u32 field_c = 0;
    s32 field_10[2];
    Unk_242cf00_Part field_18[4];
    u32 field_58 = 0;
    s32 field_5c = -1;
    Unk_242cf00_Moves field_60[6];
    s32 field_d8[2];
    u8 _e0[0x18];
    bool field_f8 = true;
    s32 field_fc = -1;
    u32 field_100 = 3;
    bool field_104[6] = {};
};
PKMN_OFFSET_ASSERT(Unk_242cf00_90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242cf00_90, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_242cf00_90, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_242cf00_90, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_242cf00_90, field_104, 0x104);

struct Unk_242cf00_1a8 {
    u32 field_0 = 8;
    s32 field_4 = -1;
    s32 field_8 = -1;
    u32 field_c = 6;
    s32 field_10 = -1;
    bool field_14 = false;
    bool field_15 = false;
    u64 field_18 = 0;
    Unk_239a418_Ref<Unk_239a418> field_20;
    Unk_239a418_Ref<Unk_239a418> field_28;
    u64 field_30 = 0;
    bool field_38 = false;
    u32 field_3c = 3;
    bool field_40 = true;
    bool field_41 = false;
    bool field_42 = false;
    bool field_43 = false;
    Unk_239a418_Ref<Unk_239a418> field_48;
};
PKMN_OFFSET_ASSERT(Unk_242cf00_1a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242cf00_1a8, field_48, 0x48);

struct Unk_242cf00_200 {
    u32 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_10;
    u32 field_18 = 0;
    s32 field_1c = -1;
    s32 field_20 = -1;
    u32 field_24[2] = {};
    bool field_2c = true;
    u64 field_30 = 0;
    u8 field_38[0x15] = {};
    alignas(8) u8 field_50[0xb] = {};
    u32 field_5c = 0;
    u32 field_60 = 8;
    bool field_64 = false;
    u32 field_68 = 0;
    bool field_6c = false;
    u32 field_70 = 0;
};
PKMN_OFFSET_ASSERT(Unk_242cf00_200, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242cf00_200, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_242cf00_200, field_70, 0x70);

// The functions of a callable that does nothing.
void Unk_a75fe0_update();
void Unk_a75ff0_update();
void Unk_a76000_update();
void Unk_a76010_update();
struct Unk_242cf00_Nothing {};
