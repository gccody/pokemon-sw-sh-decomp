#pragma once
// The battle's main module (its functions from 0x71007c2d80 to
// 0x71007cdac0: src/battle/battle_engine/Unk_7c2d80.cpp, Unk_7cbad0.cpp,
// Unk_7cca80.cpp, src/unsorted/Unk_7cc460.cpp) and its setup (+0x88), as far
// as their functions read them: its rule (+0x150), what it holds for each
// client (+0x198, +0x1e8) and the objects it holds by reference. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "battle/battle_logic/source/netwatch/Unk_8a9570.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_136af10.h"

// What the setup holds at +0x350.
struct Unk_7caed0_Data {
    Unk_7caed0_Data(const Unk_7caed0_Data& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {}
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_7c2d80_Ref field_18;
};
PKMN_SIZE_ASSERT(Unk_7caed0_Data, 0x20);

// A party's entry in the setup.
struct Unk_7ca150_Entry {
    u8 _0[0x120];
};

// The battle's setup.
struct Unk_7c2d80_Setup {
    u32 field_0;
    u8 _4[0x350 - 0x4];
    Unk_7caed0_Data field_350;
    u8 _370[0x3a4 - 0x370];
    u8 field_3a4;
    u8 field_3a5;
    u8 _3a6;
    u8 field_3a7;
    u8 _3a8[0x430 - 0x3a8];
    Unk_7ca150_Entry field_430[4];
    u8 _8b0[0x9f8 - 0x8b0];
    u16 field_9f8[5];
    u8 _a02[0xa30 - 0xa02];
    void* field_a30;
    void* field_a38;
    u8 _a40[0xa60 - 0xa40];
    u32 field_a60;
    u32 field_a64;
    f32 field_a68;
    u8 _a6c;
    u8 field_a6d;
    u8 _a6e[0xa70 - 0xa6e];
    u8 field_a70;
    u8 _a71[0xad4 - 0xa71];
    u32 field_ad4;
    u8 _ad8[0xada - 0xad8];
    u8 field_ada;
    u8 _adb[0xae8 - 0xadb];
    void* field_ae8;
    u8 _af0[0xb2f - 0xaf0];
    u8 field_b2f[1];
};
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_3a7, 0x3a7);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_9f8, 0x9f8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a6d, 0xa6d);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_ad4, 0xad4);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_ada, 0xada);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_ae8, 0xae8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_b2f, 0xb2f);

// What the main module holds at +0x1e8 for each client (0x71007cca80 sets
// one up).
struct Unk_7cca80_Client {
    Unk_239a418_Ref<Unk_2432540> field_0;
    Unk_7c2d80_Ref field_8;
    Unk_7c2d80_Ref field_10;
    Unk_7c2d80_Ref field_18;
    Unk_7c2d80_Ref field_20;
    u16 field_28;
    u16 field_2a;
    u8 field_2c;
    u8 field_2d;
    u8 _2e[0x30 - 0x2e];
    u32 field_30;
    u16 field_34[4];
    u64 field_40;
    u8 field_48;
    u8 _49;
    u16 field_4a;
    u16 field_4c;
    u8 _4e[0x50 - 0x4e];
    Unk_8a9570_Name field_50;
};
PKMN_SIZE_ASSERT(Unk_7cca80_Client, 0x70);
PKMN_OFFSET_ASSERT(Unk_7cca80_Client, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7cca80_Client, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7cca80_Client, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7cca80_Client, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_7cca80_Client, field_50, 0x50);

// A client's object at +0x198 (src/unsorted/leaf/Unk_7ce130.cpp names its
// functions after placeholder structs of their own).
struct Unk_7d0c10;
struct Unk_7e37b0_Self;
struct Unk_7fe1d0;

struct Unk_7c2d80_Main {
    u8 _0[0x60];
    Unk_239a418_Allocator* field_60;
    u8 _68[0x88 - 0x68];
    Unk_7c2d80_Setup* field_88;
    u8 _90[0xb8 - 0x90];
    u64 field_b8;
    u8 _c0[0xe8 - 0xc0];
    Unk_7c2d80_Ref field_e8[5];
    Unk_7c2d80_Ref field_110[5];
    u8 _138[0x140 - 0x138];
    Unk_7c2d80_Ref field_140;
    u8 _148[0x150 - 0x148];
    u32 field_150;  // the rule
    u32 field_154;
    u32 field_158;
    u32 field_15c;
    u8 _160[0x164 - 0x160];
    u16 field_164;
    u8 _166[0x16c - 0x166];
    u32 field_16c;
    u32 field_170;
    u8 field_174;
    u8 _175[0x183 - 0x175];
    u8 field_183;
    u8 _184[0x188 - 0x184];
    Unk_7e37b0_Self* field_188;
    u8 _190[0x198 - 0x190];
    Unk_7d0c10* field_198[5];
    u8 _1c0[0x1e8 - 0x1c0];
    Unk_7cca80_Client field_1e8[4];
    u8 _3a8[0x418 - 0x3a8];
    Unk_7c2d80_Ref field_418[5];
    u8 _440[0x5c0 - 0x440];
    u8 field_5c0[2];
    u8 _5c2[0x5c8 - 0x5c2];
    Unk_7c2d80_Ref field_5c8;
    u8 _5d0[0x5f0 - 0x5d0];
    Unk_7fe1d0* field_5f0;
    u8 _5f8[0x610 - 0x5f8];
    Unk_7fe1d0* field_610;
    u8 _618[0x750 - 0x618];
    void* field_750;
    void* field_758;
};
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_183, 0x183);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_750, 0x750);
