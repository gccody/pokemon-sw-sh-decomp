#pragma once
// Scope: common
// The parameter blocks of game/unk_82e410, by receiver: what the battle event
// handlers give the battle state's handler objects (through the helpers of
// 0x7100819600-0x710081c3a0), named after the handler that receives each
// (Unk_<receiver>_Arg) and laid out as that receiver reads it. Definitions
// only: tools/lift/blocks.py reads the layouts and the constructors from here,
// and the sources that liftgen.py writes include it. The helpers' declarations
// are in Params.h. Placeholder names: rename once the receivers are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
// 0x7100803c60: clears a message list.
void Unk_803c60_set(Unk_803c60* self);

// A message and up to eight values it shows, with a kind and their count in
// a bitfield (Unk_803d20_set sets the message, Unk_803d60 adds a value).
struct Unk_840b50_List {
    u16 field_0;
    u16 field_2;
    u32 field_4[8];
};
PKMN_SIZE_ASSERT(Unk_840b50_List, 0x24);

// A message block (cleared by 0x7100803c60, Unk_803c60_set) inside the
// parameter blocks.
struct Unk_23acc98_Message {
    u8 data[0x24];
};
PKMN_SIZE_ASSERT(Unk_23acc98_Message, 0x24);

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

// The parameter block of 0x710082fa10 (through Unk_81a190): field_0 the
// Pokemon, field_4 a kind, field_8 a packed value (Unk_7f87a0), a message
// list at +0x14 and a flag at +0x38.
struct Unk_82fa10_Arg {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
    u64 field_8;
    u8 field_10;
    u8 _11;
    u16 field_12;
    Unk_840b50_List field_14;
    u8 field_38;

    Unk_82fa10_Arg() : field_0(0x1f), field_4(0x16), field_8(0), field_10(2), field_12(0xea) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_14));
    }
};
PKMN_OFFSET_ASSERT(Unk_82fa10_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82fa10_Arg, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_82fa10_Arg, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_82fa10_Arg, 0x40);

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

// What Unk_81a840 gives 0x710083c7b0: two Pokemon, two flags, a 16-bit value
// and a 64-bit one.
struct Unk_83c7b0_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u16 field_4;
    u8 _6[2];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_83c7b0_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_83c7b0_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_83c7b0_Arg, 0x10);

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

// What 0x710088ad50 and its neighbours give Unk_81a9c0: the Pokemon and a
// message list.
struct Unk_847520_Arg {
    u8 field_0;
    u8 _1[3];
    Unk_840b50_List field_4;

    Unk_847520_Arg() : field_0(0x1f) { Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4)); }
};
PKMN_OFFSET_ASSERT(Unk_847520_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_847520_Arg, 0x28);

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
    u8 field_18;
    u8 field_19;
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
          field_19(0),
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

// What 0x7100875cb0 gives Unk_819f70 (field_0 and field_1 two Pokemon), with
// a message list at +0xc.
struct Unk_84d780_Arg {
    u8 field_0;
    u8 field_1;
    bool field_2;
    bool field_3;
    u32 field_4;
    u8 field_8;
    u8 _9[3];
    Unk_840b50_List field_c;

    Unk_84d780_Arg()
        : field_0(0x1f), field_1(0x1f), field_2(0), field_3(0), field_4(0), field_8(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
    }
};
PKMN_OFFSET_ASSERT(Unk_84d780_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_84d780_Arg, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84d780_Arg, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_84d780_Arg, 0x30);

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
    bool field_7;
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

struct Unk_850fb0_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;

    Unk_850fb0_Arg() : field_0(0x1f), field_1(0), field_2(0) {}
};
PKMN_SIZE_ASSERT(Unk_850fb0_Arg, 0x3);

// What 0x710088ac20 gives Unk_81a980: two Pokemon, a flag and a message list.
struct Unk_853660_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3;
    Unk_840b50_List field_4;

    Unk_853660_Arg() : field_0(0x1f), field_1(0x1f), field_2(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4));
    }
};
PKMN_OFFSET_ASSERT(Unk_853660_Arg, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_853660_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_853660_Arg, 0x28);

struct Unk_853920_Arg {
    u8 field_0;
    u8 field_1;
};
PKMN_SIZE_ASSERT(Unk_853920_Arg, 0x2);

// What 0x710086eb50 gives Unk_81a550 (field_0 and field_1 two Pokemon), with
// three message lists.
struct Unk_854b80_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    Unk_840b50_List field_4;
    Unk_840b50_List field_28;
    Unk_840b50_List field_4c;

    Unk_854b80_Arg() : field_0(0x1f), field_1(0x1f), field_2(0), field_3(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4));
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_28));
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4c));
    }
};
PKMN_OFFSET_ASSERT(Unk_854b80_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_854b80_Arg, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_854b80_Arg, field_4c, 0x4c);
PKMN_SIZE_ASSERT(Unk_854b80_Arg, 0x70);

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

// 0x7100856020 (through Unk_81a640): a Pokemon and a message block.
struct Unk_856020_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    Unk_23acc98_Message field_4;

    Unk_856020_Arg() : field_0(0x1f), field_1(0), field_2(0), field_3(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4));
    }
};
PKMN_OFFSET_ASSERT(Unk_856020_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_856020_Arg, 0x28);

// What 0x7100875f50 gives Unk_819c40 (field_0 a Pokemon), with a message
// list at +0x8.
struct Unk_8561f0_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 _5[3];
    Unk_840b50_List field_8;

    Unk_8561f0_Arg() : field_0(0x1f), field_1(0), field_2(0), field_3(0), field_4(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_8));
    }
};
PKMN_OFFSET_ASSERT(Unk_8561f0_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8561f0_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_8561f0_Arg, 0x2c);

// 0x7100856390 (through Unk_81a0e0) and 0x7100857530 (through Unk_81a120):
// a Pokemon and a value.
struct Unk_856390_Arg {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_856390_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_856390_Arg, 0x8);

// What Unk_81a760 gives 0x71008566e0 (field_0 the Pokemon), with two message
// lists.
struct Unk_8566e0_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3;
    Unk_840b50_List field_4;
    Unk_840b50_List field_28;

    Unk_8566e0_Arg() : field_0(0x1f), field_1(0), field_2(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4));
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_28));
    }
};
PKMN_OFFSET_ASSERT(Unk_8566e0_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8566e0_Arg, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_8566e0_Arg, 0x4c);

// What 0x7100876270 gives Unk_81aa40, with a message list at +0x8.
struct Unk_856990_Arg {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    Unk_840b50_List field_8;

    Unk_856990_Arg()
        : field_0(0), field_2(5), field_3(5), field_4(0), field_5(0), field_6(0), field_7(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_8));
    }
};
PKMN_OFFSET_ASSERT(Unk_856990_Arg, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_856990_Arg, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_856990_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_856990_Arg, 0x2c);

struct Unk_857530_Arg {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_857530_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_857530_Arg, 0x8);

// What 0x71008758d0 gives Unk_81a600: two Pokemon, an item and two values.
struct Unk_857770_Arg {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
    u8 _5[3];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_857770_Arg, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_857770_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_857770_Arg, 0xc);

// 0x71008642b0 (through Unk_81a2d0): a value and a Pokemon.
struct Unk_8642b0_Arg {
    u32 field_0;
    Unk_7ee6b0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8642b0_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_8642b0_Arg, 0x10);

// 0x71008643c0 (through Unk_81aab0): a Pokemon (the senders give it 8 bytes).
struct Unk_8643c0_Arg {
    u8 field_0;
    u8 _1[7];
};
PKMN_SIZE_ASSERT(Unk_8643c0_Arg, 0x8);

// What 0x7100876270 gives Unk_81a060: a Pokemon and a value.
struct Unk_8565c0_arg2 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_8565c0_arg2, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_8565c0_arg2, 0x8);

// 0x71008401a0 (through Unk_81abd0): a Pokemon and a flag.
struct Unk_8401a0_Arg {
    Unk_7ee6b0* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8401a0_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_8401a0_Arg, 0x10);

// 0x7100846a60 (through Unk_81ac50): a Pokemon.
struct Unk_846a60_Arg {
    Unk_7ee6b0* field_0;
};
PKMN_SIZE_ASSERT(Unk_846a60_Arg, 0x8);

// 0x710084a7a0 (through Unk_819c00), with a message list at +0x8.
struct Unk_84a7a0_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 _5[3];
    Unk_840b50_List field_8;

    Unk_84a7a0_Arg() : field_0(0x1f), field_1(0), field_2(0), field_3(0), field_4(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_8));
    }
};
PKMN_OFFSET_ASSERT(Unk_84a7a0_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_84a7a0_Arg, 0x2c);

// 0x7100854180 (through Unk_819e30): a Pokemon, seven of its stats
// (Unk_7eef50) and a value.
struct Unk_854180_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
};
PKMN_SIZE_ASSERT(Unk_854180_Arg, 0x9);

// 0x71008542e0 (through Unk_819bc0): up to five Pokemon and a value for each,
// and their count.
struct Unk_8542e0_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4[5];
    u8 _9[3];
    u32 field_c[5];
    u8 field_20;

    Unk_8542e0_Arg()
        : field_0(0x1f), field_1(0), field_2(0), field_3(0), field_4(), field_c(), field_20(0) {}
};
PKMN_OFFSET_ASSERT(Unk_8542e0_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8542e0_Arg, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_8542e0_Arg, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_8542e0_Arg, 0x24);

// 0x71008549c0 (through Unk_819f30): a Pokemon, five values that replace its
// stats, a flag for each, and a message list at +0x14.
struct Unk_8549c0_Arg {
    u8 field_0;
    u8 _1;
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 _11[3];
    Unk_840b50_List field_14;

    Unk_8549c0_Arg()
        : field_0(0x1f),
          field_2(0),
          field_4(0),
          field_6(0),
          field_8(0),
          field_a(0),
          field_c(0),
          field_d(0),
          field_e(0),
          field_f(0),
          field_10(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_14));
    }
};
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg, field_14, 0x14);
PKMN_SIZE_ASSERT(Unk_8549c0_Arg, 0x38);

// 0x7100855ba0 (through Unk_81a6b0): a Pokemon and two values.
struct Unk_855ba0_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
};
PKMN_SIZE_ASSERT(Unk_855ba0_Arg, 0x3);

// 0x7100855cb0 (through Unk_81a680).
struct Unk_855cb0_Arg {
    u8 field_0;
    u8 field_1;
    u8 _2[2];
    u32 field_4;
    u8 field_8;
    u8 field_9;
    u8 _a[2];
};
PKMN_OFFSET_ASSERT(Unk_855cb0_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_855cb0_Arg, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_855cb0_Arg, 0xc);

// 0x7100857340 (through Unk_81a400): a Pokemon, another, a kind and a packed
// value.
struct Unk_857340_Arg {
    u8 field_0;
    u8 field_1;
    u8 _2[2];
    u32 field_4;
    u32 field_8;
    u8 field_c;
    u8 _d[3];
};
PKMN_OFFSET_ASSERT(Unk_857340_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_857340_Arg, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_857340_Arg, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_857340_Arg, 0x10);

// 0x7100863bd0 (through Unk_81a440): a Pokemon and a value.
struct Unk_863bd0_Arg {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_863bd0_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_863bd0_Arg, 0x8);

// What 0x710085cfe0 and others give Unk_819c80 (field_0 and field_8 the
// Pokemon, field_4 a value): Unk_880b40_Arg's block, with a 16-bit value at
// +0x28 and a flag at +0x2b.
struct Unk_85cfe0_Arg {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
    u8 field_8;
    u8 field_9[0x1d];
    u8 field_26;
    u8 _27;
    u16 field_28;
    u8 field_2a;
    u8 field_2b;
    Unk_23acc98_Message field_2c;

    Unk_85cfe0_Arg()
        : field_0(0x1f),
          field_4(0x2d),
          field_8(0),
          field_9(),
          field_26(0),
          field_28(0),
          field_2a(0),
          field_2b(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_2c));
    }
};
PKMN_OFFSET_ASSERT(Unk_85cfe0_Arg, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_85cfe0_Arg, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_85cfe0_Arg, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_85cfe0_Arg, field_2c, 0x2c);
PKMN_SIZE_ASSERT(Unk_85cfe0_Arg, 0x50);

// 0x710082ec20 (through Unk_819b00): two Pokemon, a value, a message and
// flags, with a message block at +0xc.
struct Unk_82ec20_Arg {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u16 field_4;
    bool field_6;
    bool field_7;
    bool field_8;
    bool field_9;
    bool field_a;
    u8 _b;
    Unk_23acc98_Message field_c;

    Unk_82ec20_Arg()
        : field_0(0x1f),
          field_1(0x1f),
          field_2(0),
          field_4(0),
          field_6(0),
          field_7(0),
          field_8(1),
          field_9(1),
          field_a(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
    }
};
PKMN_SIZE_ASSERT(Unk_82ec20_Arg, 0x30);
PKMN_OFFSET_ASSERT(Unk_82ec20_Arg, field_c, 0xc);

// 0x71008551b0 (through Unk_81a810): a Pokemon and a value, with a message
// list at +0x4.
struct Unk_8551b0_Arg {
    u8 field_0;
    u8 _1;
    u16 field_2;
    Unk_840b50_List field_4;

    Unk_8551b0_Arg() : field_0(0x1f), field_2(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4));
    }
};
PKMN_OFFSET_ASSERT(Unk_8551b0_Arg, field_4, 0x4);
PKMN_SIZE_ASSERT(Unk_8551b0_Arg, 0x28);

// 0x7100857650 (through Unk_81a0a0): a Pokemon and a kind.
struct Unk_857650_arg2 {
    u8 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_857650_arg2, 0x8);

// 0x710084dde0 (through Unk_819b40): how much of its HP the Pokemon field_2
// gets for field_3, and the message.
struct Unk_84dde0_Arg {
    u16 field_0;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    Unk_840b50_List field_8;

    Unk_84dde0_Arg() : field_0(0), field_2(0x1f), field_3(0x1f), field_4(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_8));
    }
};
PKMN_OFFSET_ASSERT(Unk_84dde0_Arg, field_8, 0x8);

// 0x7100856ad0 (through Unk_81a4a0): a Pokemon, whose ability becomes
// field_4, and the message.
struct Unk_856ad0_Arg {
    u8 field_0;
    u8 field_1;
    u32 field_4;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    Unk_840b50_List field_c;

    Unk_856ad0_Arg()
        : field_0(0x1f), field_1(0x1f), field_4(0), field_8(0), field_9(0), field_a(0), field_b(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
    }
};
PKMN_OFFSET_ASSERT(Unk_856ad0_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_856ad0_Arg, field_c, 0xc);

// 0x7100862a90 (through Unk_819fb0): a Pokemon and the types it gets.
struct Unk_862a90_Arg {
    u8 field_0;
    u8 _1;
    u16 field_2_0 : 5;
    u16 field_2_5 : 5;
    u16 field_2_a : 6;
    u32 field_4;
    u16 field_8;
    u8 field_a;
    u8 _b;
    Unk_23acc98_Message field_c;

    Unk_862a90_Arg()
        : field_0(0x1f),
          field_2_0(0),
          field_2_5(0),
          field_2_a(0),
          field_4(0),
          field_8(0),
          field_a(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
    }
};
PKMN_OFFSET_ASSERT(Unk_862a90_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_862a90_Arg, 0x30);
