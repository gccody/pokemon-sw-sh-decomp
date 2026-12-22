// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b75f10_Self_58;
struct Unk_b75f10_Self_80;
struct Unk_b75f10_Self_a8;
struct Unk_b75f10_Self_b0;
struct Unk_b75f10_Self {
    u8 _0[0x58];
    Unk_b75f10_Self_58* field_58;
    u8 _60[0x20];
    Unk_b75f10_Self_80* field_80;
    u8 _88[0x20];
    Unk_b75f10_Self_a8* field_a8;
    Unk_b75f10_Self_b0* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_b75f10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self, field_c0, 0xc0);
struct Unk_b75f10_Self_a8_8;
struct Unk_b75f10_Self_a8 {
    u8 _0[0x8];
    Unk_b75f10_Self_a8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_b0, 0xb0);
struct Unk_b75f10_Self_a8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b75f10_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b75f10_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b75f10_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b75f10_Self_a8_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8_8, field_48, 0x48);
struct Unk_b75f10_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_80, field_48, 0x48);
struct Unk_b75f10_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_58, field_48, 0x48);
struct Unk_23d0cb0_0 {
    virtual ~Unk_23d0cb0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23d0cb0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d0cb0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d0cb0 : Unk_23d0cb0_0, Unk_23d0cb0_48, Unk_23d0cb0_50 {
    ~Unk_23d0cb0();
    Unk_23d0cb0() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_23d0db0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23d0db0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d0db0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d0db0 : Unk_23d0db0_0, Unk_23d0db0_48, Unk_23d0db0_50 {
    void vf0();
    Unk_23d0db0() {}
};
struct Unk_b77350_Self_58;
struct Unk_b77350_Self_80;
struct Unk_b77350_Self_a8;
struct Unk_b77350_Self_b0;
struct Unk_b77350_Self {
    u8 _0[0x58];
    Unk_b77350_Self_58* field_58;
    u8 _60[0x20];
    Unk_b77350_Self_80* field_80;
    u8 _88[0x20];
    Unk_b77350_Self_a8* field_a8;
    Unk_b77350_Self_b0* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_b77350_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b77350_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b77350_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b77350_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b77350_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b77350_Self, field_c0, 0xc0);
struct Unk_b77350_Self_a8_8;
struct Unk_b77350_Self_a8 {
    u8 _0[0x8];
    Unk_b77350_Self_a8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8, field_b0, 0xb0);
struct Unk_b77350_Self_a8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b77350_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b77350_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b77350_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b77350_Self_a8_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b77350_Self_a8_8, field_48, 0x48);
struct Unk_b77350_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b77350_Self_80, field_48, 0x48);
struct Unk_b77350_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b77350_Self_58, field_48, 0x48);
struct Unk_23d0eb0_0 {
    virtual ~Unk_23d0eb0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _8[0x40];
};
struct Unk_23d0eb0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d0eb0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d0eb0 : Unk_23d0eb0_0, Unk_23d0eb0_48, Unk_23d0eb0_50 {
    ~Unk_23d0eb0();
    Unk_23d0eb0() {}
};
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
struct Unk_b78620_Self_58;
struct Unk_b78620_Self_80;
struct Unk_b78620_Self_98;
struct Unk_b78620_Self_a0;
struct Unk_b78620_Self {
    u8 _0[0x58];
    Unk_b78620_Self_58* field_58;
    u8 _60[0x20];
    Unk_b78620_Self_80* field_80;
    u8 _88[0x10];
    Unk_b78620_Self_98* field_98;
    Unk_b78620_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_b78620_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b78620_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b78620_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b78620_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b78620_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b78620_Self, field_b0, 0xb0);
struct Unk_b78620_Self_98_8;
struct Unk_b78620_Self_98 {
    u8 _0[0x8];
    Unk_b78620_Self_98_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98, field_b0, 0xb0);
struct Unk_b78620_Self_98_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b78620_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b78620_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b78620_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b78620_Self_98_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b78620_Self_98_8, field_48, 0x48);
struct Unk_b78620_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b78620_Self_80, field_48, 0x48);
struct Unk_b78620_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b78620_Self_58, field_48, 0x48);
struct Unk_23d0fc8_0 {
    virtual ~Unk_23d0fc8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23d0fc8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d0fc8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d0fc8 : Unk_23d0fc8_0, Unk_23d0fc8_48, Unk_23d0fc8_50 {
    ~Unk_23d0fc8();
    Unk_23d0fc8() {}
};
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
struct Unk_b79520_Self_58;
struct Unk_b79520_Self_80;
struct Unk_236d3d8;
struct Unk_b79520_Self_b8;
struct Unk_b79520_Self {
    u8 _0[0x58];
    Unk_b79520_Self_58* field_58;
    u8 _60[0x20];
    Unk_b79520_Self_80* field_80;
    u8 _88[0x28];
    Unk_236d3d8* field_b0;
    Unk_b79520_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_b79520_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b79520_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b79520_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b79520_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b79520_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b79520_Self, field_c8, 0xc8);
struct Unk_236d3d8 {
    Unk_236d3d8();
};
struct Unk_b79520_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b79520_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b79520_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b79520_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b79520_Self_80, field_48, 0x48);
struct Unk_b79520_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b79520_Self_58, field_48, 0x48);
struct Unk_23d10c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23d10c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d10c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d10c8 : Unk_23d10c8_0, Unk_23d10c8_48, Unk_23d10c8_50 {
    void vf0();
    Unk_23d10c8() {}
};
struct Unk_b7ad40_Self_58;
struct Unk_b7ad40_Self_80;
struct Unk_b7ad40_Self_120;
struct Unk_b7ad40_Self_150;
struct Unk_b7ad40_Self {
    u8 _0[0x58];
    Unk_b7ad40_Self_58* field_58;
    u8 _60[0x20];
    Unk_b7ad40_Self_80* field_80;
    u8 _88[0x98];
    Unk_b7ad40_Self_120* field_120;
    u8 _128[0x20];
    void* field_148;
    Unk_b7ad40_Self_150* field_150;
    u64 field_158;
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_b7ad40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b7ad40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b7ad40_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b7ad40_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_b7ad40_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_b7ad40_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_b7ad40_Self, field_160, 0x160);
struct Unk_b7ad40_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7ad40_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7ad40_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7ad40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b7ad40_Self_120 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7ad40_Self_120, field_48, 0x48);
struct Unk_b7ad40_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7ad40_Self_80, field_48, 0x48);
struct Unk_b7ad40_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7ad40_Self_58, field_48, 0x48);
struct Unk_23d11e8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23d11e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d11e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d11e8 : Unk_23d11e8_0, Unk_23d11e8_48, Unk_23d11e8_50 {
    void vf0();
    Unk_23d11e8() {}
};
struct Unk_b7d150_Self_10;
struct Unk_b7d150_Self_18;
struct Unk_23d1308_0 {
    virtual ~Unk_23d1308_0() {}
};
struct Unk_23d1308 : Unk_23d1308_0 {
    ~Unk_23d1308();
    u8 _8[0x8];
    Unk_b7d150_Self_10* field_10;
    Unk_b7d150_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    void* field_30;
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d1308, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d1308, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23d1308, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23d1308, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23d1308, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23d1308, field_38, 0x38);
struct Unk_b7d150_Self_10_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_b7d150_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7d150_Self_10 {
    u8 _0[0x10];
    u8 field_10[0x20];
    Unk_b7d150_Self_10_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_b7d150_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7d150_Self_10, field_30, 0x30);
struct Unk_b7f300_Self_58;
struct Unk_b7f300_Self_80;
struct Unk_b7f300_Self_c8;
struct Unk_b7f300_Self_d0;
struct Unk_b7f300_Self {
    u8 _0[0x58];
    Unk_b7f300_Self_58* field_58;
    u8 _60[0x20];
    Unk_b7f300_Self_80* field_80;
    u8 _88[0x40];
    Unk_b7f300_Self_c8* field_c8;
    Unk_b7f300_Self_d0* field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_b7f300_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self, field_e0, 0xe0);
struct Unk_b7f300_Self_c8_8;
struct Unk_b7f300_Self_c8 {
    u8 _0[0x8];
    Unk_b7f300_Self_c8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8, field_b0, 0xb0);
struct Unk_b7f300_Self_c8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7f300_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7f300_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7f300_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b7f300_Self_c8_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_c8_8, field_48, 0x48);
struct Unk_b7f300_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_80, field_48, 0x48);
struct Unk_b7f300_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7f300_Self_58, field_48, 0x48);
struct Unk_23d1348_0 {
    virtual ~Unk_23d1348_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23d1348_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d1348_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d1348 : Unk_23d1348_0, Unk_23d1348_48, Unk_23d1348_50 {
    ~Unk_23d1348();
    Unk_23d1348() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_b7de60(void*);
void Unk_b7d460(void*, void*);

// 0x7100b75f10
Unk_b75f10_Self_58* Unk_b75f10(void* a0) {
    Unk_b75f10_Self* self = static_cast<Unk_b75f10_Self*>(a0);
    new (self) Unk_23d0cb0;
    Unk_b75f10_Self_a8* p0 = self->field_a8;
    self->field_a8 = nullptr;
    if (p0 != nullptr) {
        Unk_b75f10_Self_a8_8* p1 = p0->field_8;
        new (p0) Unk_23c1460;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_b75f10_Self_a8_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_b75f10_Self_a8_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p0->field_b0);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p0->field_30);
        }
        Unk_b75f10_Self_a8_8* p3 = p0->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_b75f10_Self_a8_8_48*>(&p3->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_b0->vf3(p0, self->field_b8, self->field_c0);
    }
    Unk_b75f10_Self_80* p4 = self->field_80;
    new (self) Unk_23d0db0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b75f10_Self_80_48*>(&p4->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    if (self->field_58 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b75f10_Self_58_48*>(&self->field_58->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b75f10_Self_58*>(r0);
    }
    return self->field_58;
}

// 0x7100b77350
Unk_b77350_Self_58* Unk_b77350(void* a0) {
    Unk_b77350_Self* self = static_cast<Unk_b77350_Self*>(a0);
    new (self) Unk_23d0eb0;
    Unk_b77350_Self_a8* p0 = self->field_a8;
    self->field_a8 = nullptr;
    if (p0 != nullptr) {
        Unk_b77350_Self_a8_8* p1 = p0->field_8;
        new (p0) Unk_23c1f90;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_b77350_Self_a8_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_b77350_Self_a8_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p0->field_b0);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p0->field_30);
        }
        Unk_b77350_Self_a8_8* p3 = p0->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_b77350_Self_a8_8_48*>(&p3->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_b0->vf3(p0, self->field_b8, self->field_c0);
    }
    Unk_b77350_Self_80* p4 = self->field_80;
    new (self) Unk_23d0db0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b77350_Self_80_48*>(&p4->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    if (self->field_58 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b77350_Self_58_48*>(&self->field_58->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b77350_Self_58*>(r0);
    }
    return self->field_58;
}

// 0x7100b78620
Unk_b78620_Self_58* Unk_b78620(void* a0) {
    Unk_b78620_Self* self = static_cast<Unk_b78620_Self*>(a0);
    new (self) Unk_23d0fc8;
    Unk_b78620_Self_98* p0 = self->field_98;
    self->field_98 = nullptr;
    if (p0 != nullptr) {
        Unk_b78620_Self_98_8* p1 = p0->field_8;
        new (p0) Unk_236d1d8;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_b78620_Self_98_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_b78620_Self_98_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p0->field_b0);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p0->field_30);
        }
        Unk_b78620_Self_98_8* p3 = p0->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_b78620_Self_98_8_48*>(&p3->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_a0->vf3(p0, self->field_a8, self->field_b0);
    }
    Unk_b78620_Self_80* p4 = self->field_80;
    new (self) Unk_23d0db0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b78620_Self_80_48*>(&p4->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    if (self->field_58 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b78620_Self_58_48*>(&self->field_58->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b78620_Self_58*>(r0);
    }
    return self->field_58;
}

// 0x7100b79520
Unk_b79520_Self_58* Unk_b79520(void* a0) {
    Unk_b79520_Self* self = static_cast<Unk_b79520_Self*>(a0);
    new (self) Unk_23d10c8;
    Unk_236d3d8* p0 = self->field_b0;
    self->field_b0 = nullptr;
    if (p0 != nullptr) {
        new (p0) Unk_236d3d8();
        self->field_b8->vf3(p0, self->field_c0, self->field_c8);
    }
    Unk_b79520_Self_80* p1 = self->field_80;
    new (self) Unk_23d0db0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b79520_Self_80_48*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_b79520_Self_58* p2 = self->field_58;
    new (self) Unk_239a418;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b79520_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b79520_Self_58*>(r0);
    }
    return p2;
}

// 0x7100b7ad40
Unk_b7ad40_Self_58* Unk_b7ad40(void* a0) {
    Unk_b7ad40_Self* self = static_cast<Unk_b7ad40_Self*>(a0);
    new (self) Unk_23d11e8;
    void* p0 = self->field_148;
    self->field_148 = nullptr;
    if (p0 != nullptr) {
        Unk_b7de60(p0);
        self->field_150->vf3(p0, self->field_158, self->field_160);
    }
    Unk_b7ad40_Self_120* p1 = self->field_120;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b7ad40_Self_120_48*>(&p1->field_48)->vf3();
        self->field_120 = nullptr;
    }
    Unk_b7ad40_Self_80* p2 = self->field_80;
    new (self) Unk_23d0db0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b7ad40_Self_80_48*>(&p2->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_b7ad40_Self_58* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b7ad40_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b7ad40_Self_58*>(r0);
    }
    return p3;
}

// 0x7100b7d150
Unk_23d1308::~Unk_23d1308() {
    void* p0 = field_30;
    field_30 = nullptr;
    if (p0 != nullptr) {
        Unk_b7d460(field_38, p0);
    }
    Unk_b7d150_Self_10* p1 = field_10;
    field_10 = nullptr;
    if (p1 == nullptr) {
        return;
    }
    Unk_b7d150_Self_10_30* p2 = p1->field_30;
    if (static_cast<void*>(reinterpret_cast<Unk_b7d150_Self_10_30*>(p1->field_10)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
    field_18->vf3(p1, field_20, field_28);
}

// 0x7100b7f300
Unk_b7f300_Self_58* Unk_b7f300(void* a0) {
    Unk_b7f300_Self* self = static_cast<Unk_b7f300_Self*>(a0);
    new (self) Unk_23d1348;
    Unk_b7f300_Self_c8* p0 = self->field_c8;
    self->field_c8 = nullptr;
    if (p0 != nullptr) {
        Unk_b7f300_Self_c8_8* p1 = p0->field_8;
        new (p0) Unk_23c1460;
        if (p1 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), p0);
            Unk_b7f300_Self_c8_8* p2 = p0->field_8;
            p0->field_8 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_b7f300_Self_c8_8_48*>(&p2->field_48)->vf3();
            }
        } else {
            p0->field_8 = nullptr;
        }
        u64 v0 = p0->field_98;
        if (v0 != 0) {
            p0->field_a0 = 0;
            p0->field_a8 = 0;
            p0->field_90 = 0;
            p0->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p0->field_b0);
        }
        u64 v1 = p0->field_18;
        if (v1 != 0) {
            p0->field_20 = 0;
            p0->field_28 = 0;
            p0->field_10 = 0;
            p0->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p0->field_30);
        }
        Unk_b7f300_Self_c8_8* p3 = p0->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_b7f300_Self_c8_8_48*>(&p3->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_d0->vf3(p0, self->field_d8, self->field_e0);
    }
    Unk_b7f300_Self_80* p4 = self->field_80;
    new (self) Unk_23d0db0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b7f300_Self_80_48*>(&p4->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_239a418;
    if (self->field_58 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b7f300_Self_58_48*>(&self->field_58->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_b7f300_Self_58*>(r0);
    }
    return self->field_58;
}
