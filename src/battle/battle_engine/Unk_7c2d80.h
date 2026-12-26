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
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_23a0e68.h"
#include "unsorted/Unk_136af10.h"

struct Unk_7c6f10_Trainer;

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
    u8 field_3a6;
    u8 field_3a7;
    u8 _3a8[0x400 - 0x3a8];
    Unk_7c2d80_Ref field_400[5];  // each client's party
    u8 _428[0x430 - 0x428];
    Unk_7ca150_Entry field_430[4];
    u8 _8b0[0x9d0 - 0x8b0];
    Unk_239a418_Ref<Unk_2432540> field_9d0[5];
    u16 field_9f8[5];
    u8 _a02[0xa08 - 0xa02];
    Unk_239a4c0_Ref<Unk_7c6f10_Trainer> field_a08[4];
    u8 _a28[0xa30 - 0xa28];
    void* field_a30;
    void* field_a38;
    u8 _a40[0xa4a - 0xa40];
    u16 field_a4a[3];
    u8 _a50[0xa60 - 0xa50];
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
    u8 _adb;
    u8 field_adc;
    u8 _add[0xae8 - 0xadd];
    void* field_ae8;
    u32 field_af0;
    u8 _af4[0xaf8 - 0xaf4];
    u64 field_af8;
    u8 _b00[0xb28 - 0xb00];
    u8 field_b28;
    u8 _b29[0xb2f - 0xb29];
    u8 field_b2f[1];
};
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_3a7, 0x3a7);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_9f8, 0x9f8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a08, 0xa08);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a4a, 0xa4a);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a6d, 0xa6d);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_ad4, 0xad4);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_ada, 0xada);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_adc, 0xadc);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_ae8, 0xae8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_af8, 0xaf8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_b28, 0xb28);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Setup, field_b2f, 0xb2f);

// What the main module holds at +0x1e8 for each client (0x71007cca80 sets
// one up).
struct Unk_7cca80_Client {
    Unk_239a418_Ref<Unk_2432540> field_0;
    Unk_239a4c0_Ref<Unk_23a0e68> field_8;
    Unk_239a4c0_Ref<Unk_23a0e68> field_10;
    Unk_239a4c0_Ref<Unk_23a0e68> field_18;
    Unk_239a4c0_Ref<Unk_23a0e68> field_20;
    u16 field_28;
    u16 field_2a;
    u8 field_2c;
    u8 field_2d;
    u8 field_2e;
    u8 _2f;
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
struct Unk_7c2d80_View;

// An object and what frees it.
struct Unk_7c5930_Object {
    void* field_0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
};

struct Unk_7c2d80_Main {
    // Its setup's steps (src/battle/battle_engine/Unk_7c6850.cpp): each is called until it returns
    // true, `step` being its own counter.
    bool Unk_7c6850(s32* seq);
    bool Unk_7c9010(u32* step);
    bool Unk_7c9250(u32* step);
    bool Unk_7c9650(u32* step);
    bool Unk_7c9860(u32* step);
    bool Unk_7c99b0(u32* step);
    // Lets go of the clients.
    bool Unk_7c6b10(u32* step);
    // What it does each frame (+0xd8).
    bool Unk_7ca1f0();
    bool Unk_7ca370();
    void Unk_7ca470();
    void Unk_7ca940();

    u8 _0[0x60];
    Unk_239a418_Allocator* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x80 - 0x78];
    u64 field_80;
    Unk_7c2d80_Setup* field_88;
    Unk_7c2d80_View* field_90;
    u8 _98[0xb8 - 0x98];
    u64 field_b8;
    bool (Unk_7c2d80_Main::*field_c0)(u32* step);  // the step of the end
    u32 field_d0;
    u32 field_d4;  // the setup step's counter
    bool (Unk_7c2d80_Main::*field_d8)();
    Unk_7c2d80_Ref field_e8[5];
    Unk_7c2d80_Ref field_110[5];
    u8 _138[0x140 - 0x138];
    Unk_7c2d80_Ref field_140;
    u8 field_148[5];
    u8 _14d[0x150 - 0x14d];
    u32 field_150;  // the rule
    u32 field_154;
    u32 field_158;
    u32 field_15c;
    u32 field_160;
    u16 field_164;
    u16 field_166;
    u16 field_168;
    u8 _16a[0x16c - 0x16a];
    u32 field_16c;
    u32 field_170;
    u8 field_174;
    u8 field_175;
    u8 _176[0x17d - 0x176];
    u8 field_17d;
    u8 field_17e[5];
    bool field_183_0 : 1;
    bool field_183_1 : 1;
    bool field_183_2 : 1;
    bool field_183_3 : 1;
    bool field_183_4 : 1;
    u8 field_184;
    u8 _185[0x188 - 0x185];
    Unk_7e37b0_Self* field_188;
    Unk_7e37b0_Self* field_190;
    Unk_7d0c10* field_198[5];
    Unk_7d0c10* field_1c0[5];
    Unk_7cca80_Client field_1e8[4];
    u8 _3a8[0x418 - 0x3a8];
    Unk_7c2d80_Ref field_418[5];
    Unk_7c5930_Object field_440;
    u8 field_460[0x5c0 - 0x460];
    u8 field_5c0[2];
    u8 _5c2[0x5c8 - 0x5c2];
    Unk_7c2d80_Ref field_5c8;
    u8 _5d0[0x5f0 - 0x5d0];
    Unk_7fe1d0* field_5f0;
    u8 _5f8[0x610 - 0x5f8];
    Unk_7fe1d0* field_610;
    u8 _618[0x630 - 0x618];
    u8 field_630[8];
    Unk_239a418* field_638;
    u8 _640[0x750 - 0x640];
    void* field_750;
    void* field_758;
};
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_17d, 0x17d);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_750, 0x750);
