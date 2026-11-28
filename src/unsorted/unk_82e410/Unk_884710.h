#pragma once
// Scope: common
// What the battle event handlers of 0x7100884710-0x710088552c call, and the
// parameter blocks they give the battle state's handler objects (through the
// helpers of 0x7100819600-0x710081a7d0). Placeholder names. The blocks are
// those of Unk_85c190.h and Unk_886280.h, with Unk_84a910_Arg's +0x14 split
// into bytes (0x7100884a50 sets +0x14 and +0x16 as bytes).
#include "battle/battle_engine/Unk_7ee6b0.h"
#include "unsorted/unk_82e410/Unk_880840.h"

struct Unk_819660;
struct Unk_8196c0;
void Unk_819660_call(const Unk_819660* self, u32 value, u32 arg2);
void Unk_8196c0_call(const Unk_8196c0* self);
Unk_7ee6b0* Unk_8196d0(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_819770(const Unk_819600_Self* self);
void Unk_819a80(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_819ac0(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_81a350(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81bba0(u32 id);
bool Unk_7ef540_call(void* self);
bool Unk_7f0c00(const Unk_7ee6b0* self, u32 stat, s32 direction);
u32 Unk_7f79e0(Unk_7ee6b0* self, u32 divisor, bool check);
bool Unk_7f7db0(u8 value);
bool Unk_7f7dd0(u8 value);
s32 Unk_7f8030(s32 a, s32 b);

// As in Unk_81b200.cpp: a Pokemon and a list of values (Unk_803d20_set,
// Unk_803d60).
struct Unk_840b50_List {
    u16 field_0;
    u16 field_2;
    u32 field_4[8];
};
PKMN_SIZE_ASSERT(Unk_840b50_List, 0x24);
struct Unk_803d20;
void Unk_803d20_set(Unk_803d20* self, u32 value, u16 arg2);
void Unk_803d60(Unk_840b50_List* self, u32 value);

// Adds `message` with the Pokemon to a list.
inline void Unk_884710_AddMessage(Unk_840b50_List* list, u16 message, u8 pokeId) {
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(list), 2, message);
    Unk_803d60(list, pokeId);
}

// The parameter blocks.
struct Unk_840b50_Arg {
    u8 field_0;
    u8 field_1;
    u8 _2[2];
    Unk_840b50_List field_4;

    Unk_840b50_Arg() : field_0(0x1f), field_1(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4));
    }
};
PKMN_OFFSET_ASSERT(Unk_840b50_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_840b50_Arg, 0x28);
void Unk_81a030(const Unk_819600_Self* self, const Unk_840b50_Arg& arg);

// Unk_82ec20_Arg (Handler.h) as the handlers set it up (as in Unk_88b620.cpp).
struct Unk_884920_Arg : Unk_82ec20_Arg {
    Unk_884920_Arg() {
        field_0 = 0x1f;
        field_1 = 0x1f;
        field_2 = 0;
        field_4 = 0;
        field_6 = 0;
        field_7 = 0;
        field_8 = 1;
        field_9 = 1;
        field_a = 0;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
    }
};
PKMN_SIZE_ASSERT(Unk_884920_Arg, 0x30);
bool Unk_819b00(const Unk_819600_Self* self, const Unk_82ec20_Arg& arg);

struct Unk_84a910_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 _7;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u16 field_e;
    u32 field_10;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
    u16 field_18;
    u8 field_1a;
    u8 _1b;
    Unk_23acc98_Message field_1c;

    Unk_84a910_Arg()
        : field_0(0x1f),
          field_1(0),
          field_2(0),
          field_3(0),
          field_4(0),
          field_5(0),
          field_6(0),
          field_8(0),
          field_c(0),
          field_d(0),
          field_e(0),
          field_10(0),
          field_14(0),
          field_15(0),
          field_16(0),
          field_17(0),
          field_18(0),
          field_1a(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_1c));
    }
};
PKMN_OFFSET_ASSERT(Unk_84a910_Arg, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84a910_Arg, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_84a910_Arg, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_84a910_Arg, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_84a910_Arg, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_84a910_Arg, field_1c, 0x1c);
PKMN_SIZE_ASSERT(Unk_84a910_Arg, 0x40);
bool Unk_819df0(const Unk_819600_Self* self, const Unk_84a910_Arg& arg);

struct Unk_84d950_Arg {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 _e[2];
    Unk_840b50_List field_10;

    Unk_84d950_Arg()
        : field_0(0x1f),
          field_1(0x1f),
          field_2(0),
          field_4(0),
          field_5(0x1f),
          field_6(0),
          field_7(0),
          field_8(0),
          field_9(0),
          field_a(0),
          field_b(0),
          field_c(5),
          field_d(5) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_10));
    }
};
PKMN_OFFSET_ASSERT(Unk_84d950_Arg, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_84d950_Arg, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_84d950_Arg, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_84d950_Arg, 0x34);
bool Unk_819b80(const Unk_819600_Self* self, const Unk_84d950_Arg& arg);

// Defined in Unk_884710.cpp, called by the handlers of Unk_884ec0.cpp.
void Unk_884920(void* self, u8 pokeId, u8 divisor);
void Unk_884a50(void* self, u8 pokeId, u32 stat, u8 amount);
