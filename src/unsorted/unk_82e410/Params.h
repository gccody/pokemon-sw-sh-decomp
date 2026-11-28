#pragma once
// Scope: common
// The parameter blocks the battle event handlers of game/unk_82e410 give the
// battle state's handler objects (through the helpers of
// 0x7100819600-0x710081c3a0, src/battle/battle_engine/Unk_819600.cpp ...),
// and the helpers more than one unit calls, declared once. Each block is
// named after the handler that receives it (Unk_<receiver>_Arg) and laid out
// as that receiver reads it: a field it loads as a byte is a u8 here, even
// where one sender's stores would also fit a u16. Field order matters to the
// match only where the senders assign fields (clang keeps their store order).
//
// A block only one unit gives stays in that unit's header. When a second
// unit needs it, move it here. Placeholder names: rename once the receivers
// are known.
#include <types.h>

#include "unsorted/unk_82e410/Handler.h"

// Both definitions of the helpers' object (Unk_81a030.h, Unk_81b200.h) fit.
struct Unk_819600_Self;
struct Unk_7ee6b0;
struct Unk_7f98e0_Arg;

// --- The message lists (0x7100803c60-0x7100803d60, src/unsorted/leaf).
struct Unk_803c60;
struct Unk_803d20;
void Unk_803c60_set(Unk_803c60* self);

// A message and up to eight values it shows, with a kind and their count in
// a bitfield (Unk_803d20_set sets the message, Unk_803d60 adds a value).
struct Unk_840b50_List {
    u16 field_0;
    u16 field_2;
    u32 field_4[8];
};
PKMN_SIZE_ASSERT(Unk_840b50_List, 0x24);
void Unk_803d20_set(Unk_803d20* self, u32 value, u16 arg2);
void Unk_803d60(Unk_840b50_List* self, u32 value);

// --- The event variables' leaf accessors (src/unsorted/leaf/Unk_819600.cpp),
// each with its own placeholder type for the handler object. They're
// defined as void: these are the types their tail calls return.
struct Unk_819600;
struct Unk_819630;
struct Unk_819640;
struct Unk_819650;
struct Unk_819660;
struct Unk_819680;
struct Unk_819690;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_8196c0;
struct Unk_819790;
struct Unk_8197a0;
struct Unk_8197f0;
struct Unk_819a10;
struct Unk_819a60;
struct Unk_819a70;
// The value of event variable `value`.
u32 Unk_819600_call(const Unk_819600* self, u32 value);
u32 Unk_819630_call(const Unk_819630* self);
// Sets event variable `value` to `arg2` (false when it can't be changed).
bool Unk_819640_call(const Unk_819640* self, u32 value, u32 arg2);
void Unk_819650_call(const Unk_819650* self, u8 value);
void Unk_819660_call(const Unk_819660* self, u32 value, u32 arg2);
// The address of event variable `value` (what it holds depends on the variable).
void* Unk_819680_call(const Unk_819680* self, u32 value);
u16 Unk_819690_call(const Unk_819690* self);
u32 Unk_8196a0_call(const Unk_8196a0* self, u32 value);
void Unk_8196b0_call(const Unk_8196b0* self, u32 value, u32 arg2);
void Unk_8196c0_call(const Unk_8196c0* self);
u32 Unk_819790_call(const Unk_819790* self);
u8 Unk_8197a0_call(const Unk_8197a0* self, u8 value);
// Forwards both values to Unk_7cbf80(void*, u8, u8) and returns its result.
bool Unk_8197f0_call(const Unk_8197f0* self, u8 value, u8 arg2);
void Unk_819a10_call(const Unk_819a10* self);
bool Unk_819a60_call(const Unk_819a60* self, u8 pokeId);
void Unk_819a70_call(const Unk_819a70* self);

// --- The battle state's helpers (src/battle/battle_engine/Unk_819600.cpp ...).
Unk_7ee6b0* Unk_8196d0(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_819770(const Unk_819600_Self* self);
u8 Unk_819810(const Unk_819600_Self* self);
void Unk_819840(const Unk_819600_Self* self, u64 value);
// Defined as void; it returns what its tail call gives (0x710085e150 keeps
// the byte).
u8 Unk_8198c0(const Unk_819600_Self* self, u8 pokeId);
bool Unk_819970(const Unk_819600_Self* self, u32 effect);
u8 Unk_819a80(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_819ac0(const Unk_819600_Self* self, u8 pokeId);
bool Unk_819d40(const Unk_819600_Self* self, u8 pokeId, u32 id, u32 other);
u8 Unk_81a310(const Unk_819600_Self* self);
u8 Unk_81a350(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81acc0(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81b5b0(const Unk_819600_Self* self, u8 pokeId);
bool Unk_81b7e0(const Unk_819600_Self* self, u8 pokeId, u32 value);
bool Unk_81be40(const Unk_819600_Self* self);
u8 Unk_81bf40(const Unk_819600_Self* self, u8 pokeId);
u8 Unk_81c1b0(const Unk_819600_Self* self, const Unk_7f98e0_Arg* arg, void* out);
void Unk_81c300(const Unk_819600_Self* self, u8 pokeId, u32 value);
u8 Unk_819c80(const Unk_819600_Self* self, const void* arg);
bool Unk_819b00(const Unk_819600_Self* self, const Unk_82ec20_Arg& arg);

// --- The parameter blocks, by receiver.

// 0x7100819a80, 0x7100819ac0 and 0x710081a350 give their handlers a byte.
// (src/battle/battle_engine/Unk_819600.cpp, which defines them, has its own
// copy: its getters' declarations don't fit Holder.h's.)
struct Unk_819600_Byte {
    u8 field_0;
    u8 _1[7];
};
PKMN_SIZE_ASSERT(Unk_819600_Byte, 0x8);

// 0x710082b8b0 (through Unk_81a290): field_0 the Pokemon, field_4 a kind,
// field_10 a packed value (Unk_7f87a0), a message list at +0x1c and two
// flags it reads as bytes.
struct Unk_82b8b0_Arg {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
    u16 field_8;
    u8 _a[6];
    u64 field_10;
    u16 field_18;
    u8 _1a[2];
    Unk_840b50_List field_1c;
    u8 field_40;
    u8 field_41;

    Unk_82b8b0_Arg() : field_0(0x1f), field_4(0xa), field_8(0), field_10(0), field_18(0xea) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_1c));
        field_40 = 0;
        field_41 = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_82b8b0_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82b8b0_Arg, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_82b8b0_Arg, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_82b8b0_Arg, field_40, 0x40);
PKMN_SIZE_ASSERT(Unk_82b8b0_Arg, 0x48);
bool Unk_81a290(const Unk_819600_Self* self, const Unk_82b8b0_Arg& arg);

// 0x7100836520 (Unk_23ad2b8, Unk_7e0080::field_9a0; through Unk_819d00): it
// reads +0x10-0x17 as bytes. A message list at +0x18.
struct Unk_836520_Arg {
    u8 field_0 = 0x1f;
    u8 field_1 = 0x1f;
    u32 field_4 = 0;
    u64 field_8 = 0;
    u8 field_10 = 0;
    u8 field_11 = 0;
    u8 field_12 = 0;
    u8 field_13 = 0;
    u8 field_14 = 1;
    u8 field_15 = 0;
    u8 field_16 = 0;
    u8 field_17 = 0;
    Unk_840b50_List field_18;

    Unk_836520_Arg() { Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_18)); }
};
PKMN_OFFSET_ASSERT(Unk_836520_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_836520_Arg, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_836520_Arg, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_836520_Arg, 0x40);
bool Unk_819d00(const Unk_819600_Self* self, const Unk_836520_Arg& arg);

// 0x7100838f90 (through Unk_81a510): it reads +0x8 and +0x9 as bytes. A
// message list at +0xc.
struct Unk_838f90_Arg {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 _a[2];
    Unk_840b50_List field_c;

    Unk_838f90_Arg()
        : field_0(0x1f),
          field_1(0x1f),
          field_2(0),
          field_4(0),
          field_5(0),
          field_6(0x1f),
          field_7(0),
          field_8(0),
          field_9(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
    }
};
PKMN_OFFSET_ASSERT(Unk_838f90_Arg, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_838f90_Arg, 0x30);
bool Unk_81a510(const Unk_819600_Self* self, const Unk_838f90_Arg& arg);

// 0x7100840b50 (through Unk_81a030): a Pokemon and a message list.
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

// 0x710084a910 (through Unk_819df0). +0x14-0x17 are bytes (0x7100884a50
// and 0x71008905d0 set +0x14 and +0x16 as bytes). A message block at +0x1c.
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

// 0x710084d950 (through Unk_819b80): field_0 the attacker, field_1 the
// target, field_2 the damage. It copies +0xa-0xd as one word; the senders
// set +0xa as a u16 (a message) and +0xc, +0xd as bytes. A message list at
// +0x10.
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
    u16 field_a;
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
          field_c(5),
          field_d(5) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_10));
    }
};
PKMN_OFFSET_ASSERT(Unk_84d950_Arg, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_84d950_Arg, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_84d950_Arg, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_84d950_Arg, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_84d950_Arg, 0x34);
bool Unk_819b80(const Unk_819600_Self* self, const Unk_84d950_Arg& arg);

// 0x71008557b0 (through Unk_81aa70): field_0 the Pokemon, field_1 the form
// it gets, with a message list at +0x8.
struct Unk_8557b0_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 _6[2];
    Unk_840b50_List field_8;

    Unk_8557b0_Arg() : field_0(0x1f), field_1(0), field_2(0), field_3(0), field_4(0), field_5(1) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_8));
    }
};
PKMN_OFFSET_ASSERT(Unk_8557b0_Arg, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_8557b0_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_8557b0_Arg, 0x2c);
bool Unk_81aa70(const Unk_819600_Self* self, const Unk_8557b0_Arg& arg);

// 0x7100856390 (through Unk_81a0e0) and 0x7100857530 (through Unk_81a120):
// a Pokemon and a value.
struct Unk_856390_Arg {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_856390_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_856390_Arg, 0x8);
void Unk_81a0e0(const Unk_819600_Self* self, const Unk_856390_Arg& arg);

struct Unk_857530_Arg {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_857530_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_857530_Arg, 0x8);
void Unk_81a120(const Unk_819600_Self* self, const Unk_857530_Arg& arg);

// 0x71008642b0 (through Unk_81a2d0): a value and a Pokemon.
struct Unk_8642b0_Arg {
    u32 field_0;
    Unk_7ee6b0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8642b0_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_8642b0_Arg, 0x10);
bool Unk_81a2d0(const Unk_819600_Self* self, const Unk_8642b0_Arg& arg);

// 0x71008643c0 (through Unk_81aab0): a Pokemon (the senders give it 8 bytes).
struct Unk_8643c0_Arg {
    u8 field_0;
    u8 _1[7];
};
PKMN_SIZE_ASSERT(Unk_8643c0_Arg, 0x8);
void Unk_81aab0(const Unk_819600_Self* self, const Unk_8643c0_Arg& arg);
