// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_12bda50;
struct Unk_12f9ef0_Info;
struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_14d6820;
struct Unk_14e3680_Value;
struct Unk_14e6d50;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_5cfaf0_Name;
struct Unk_762d50;
struct Unk_762d70;
struct Unk_762d90;
struct Unk_762fd0;
struct Unk_93c570_Find;
struct Unk_e807f0;
struct Unk_12b8390_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x98];
    u8 field_a8[0x150];
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_12b8390_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b8390_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12b8390_Self, field_1f8, 0x1f8);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12b8680_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x148];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_12b8680_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b8680_Self, field_158, 0x158);
struct Unk_12b8870_Self_8_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b8870_Self_8;
struct Unk_12b8870_Self {
    u8 _0[0x8];
    Unk_12b8870_Self_8* field_8;
    u8 _10[0x8];
    void* field_18;
    void* field_20;
    u8 _28[0x68];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x118];
    u64 field_1b8;
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_12b8870_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b8870_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b8870_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12b8870_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12b8870_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12b8870_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_12b8870_Self, field_1c0, 0x1c0);
struct Unk_12b8870_Self_8_2e8;
struct Unk_12b8870_Self_8 {
    u8 _0[0x2e8];
    Unk_12b8870_Self_8_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12b8870_Self_8, field_2e8, 0x2e8);
struct Unk_12b8870_Self_8_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b8870_Self_8_2e8, field_48, 0x48);
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_242c630 : Unk_23f41d0 {
    ~Unk_242c630();
    Unk_242c630(void*);
    u8 field_550[0x1d0];
    u64 field_720;
};
PKMN_OFFSET_ASSERT(Unk_242c630, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_242c630, field_720, 0x720);
struct Unk_242c778 {
    Unk_242c778();
};
struct Unk_12b9970_Self_6f8 {
    u8 _0[0x140];
    void* field_140;
    void* field_148;
};
PKMN_OFFSET_ASSERT(Unk_12b9970_Self_6f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_12b9970_Self_6f8, field_148, 0x148);
struct Unk_12b9970_Self_700 {
    u8 _0[0x140];
    void* field_140;
    void* field_148;
};
PKMN_OFFSET_ASSERT(Unk_12b9970_Self_700, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_12b9970_Self_700, field_148, 0x148);
struct Unk_12b9970_Self_708 {
    u8 _0[0x140];
    void* field_140;
    void* field_148;
};
PKMN_OFFSET_ASSERT(Unk_12b9970_Self_708, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_12b9970_Self_708, field_148, 0x148);
struct Unk_12b9970_Self_710 {
    u8 _0[0x140];
    void* field_140;
    void* field_148;
};
PKMN_OFFSET_ASSERT(Unk_12b9970_Self_710, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_12b9970_Self_710, field_148, 0x148);
struct Unk_12b9970_Self {
    u8 _0[0x6f8];
    Unk_12b9970_Self_6f8* field_6f8;
    Unk_12b9970_Self_700* field_700;
    Unk_12b9970_Self_708* field_708;
    Unk_12b9970_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_12b9970_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_12b9970_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_12b9970_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_12b9970_Self, field_710, 0x710);
struct Unk_12b9eb0_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b9eb0_Local28_0;
struct Unk_12b9eb0_Local40 {
    Unk_12b9eb0_Local28_0** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_12b9eb0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b9eb0_Local40, field_8, 0x8);
struct Unk_12b9eb0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b9eb0_Arg1_0;
struct Unk_12b9eb0_Local28_0 {
    u8 _0[0x98];
    Unk_12b9eb0_Arg1_0* field_98;
};
PKMN_OFFSET_ASSERT(Unk_12b9eb0_Local28_0, field_98, 0x98);
struct Unk_12b9eb0_Self_4c0;
struct Unk_12b9eb0_Self {
    u8 _0[0x4c0];
    Unk_12b9eb0_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_12b9eb0_Self, field_4c0, 0x4c0);
struct Unk_12b9eb0_Self_4c0_58;
struct Unk_12b9eb0_Self_4c0 {
    u8 _0[0x58];
    Unk_12b9eb0_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_12b9eb0_Self_4c0, field_58, 0x58);
struct Unk_12b9eb0_Self_4c0_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b9eb0_Self_4c0_58, field_48, 0x48);
struct Unk_12b9eb0_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b9eb0_Arg1_0, field_48, 0x48);
struct Unk_12ba510_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x60];
    u8 field_70[0x8];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_12ba510_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ba510_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12ba510_Self, field_78, 0x78);
struct Unk_12bc780_Local18 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_12bc780_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12bc780_Local18, field_4, 0x4);
struct Unk_12bc780_Self_618 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12bc780_Self_618, field_58, 0x58);
struct Unk_12bc780_Self_5d0 {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12bc780_Self_5d0, field_10, 0x10);
struct Unk_12bc780_Self {
    u8 _0[0x5d0];
    Unk_12bc780_Self_5d0* field_5d0;
    u8 _5d8[0x28];
    u64 field_600;
    u8 _608[0x10];
    Unk_12bc780_Self_618* field_618;
};
PKMN_OFFSET_ASSERT(Unk_12bc780_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12bc780_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_12bc780_Self, field_618, 0x618);
struct Unk_12bd890_Self_5d8 {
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
    virtual void* vf11(u32);
};
struct Unk_12bd890_Local40_18;
struct Unk_12bd890_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_12bd890_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12bd890_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12bd890_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12bd890_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12bd890_Local40, field_18, 0x18);
struct Unk_12bd890_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bd890_Self_5d0;
struct Unk_12bd890_Self {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_12bd890_Self_5d0* field_5d0;
    Unk_12bd890_Self_5d8* field_5d8;
    u8 _5e0[0x20];
    void* field_600;
    u64 field_608;
};
PKMN_OFFSET_ASSERT(Unk_12bd890_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12bd890_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12bd890_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12bd890_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12bd890_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_12bd890_Self, field_608, 0x608);
struct Unk_12bd890_Self_5d0 {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12bd890_Self_5d0, field_10, 0x10);
struct Unk_12bd890_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bd890_Local40_18, field_48, 0x48);
struct Unk_12bd970_Self {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_12bd970_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12bd970_Self, field_4c0, 0x4c0);
struct Unk_12bd9d0_Self_5e0;
struct Unk_12bd9d0_Self {
    u8 _0[0x5e0];
    Unk_12bd9d0_Self_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self, field_5e0, 0x5e0);
struct Unk_12bd9d0_Self_5e0 {
    u8 _0[0x218];
    u8 field_218[0x218];
    u8 field_430[0x218];
    u8 field_648[0x218];
    u8 field_860[0x218];
    u8 field_a78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_a78, 0xa78);
struct Unk_12bdf20_Local40;
struct Unk_5cfad0_Literal {
    Unk_12bdf20_Local40 Unk_5cfad0() const;
};
struct Unk_12bdf20_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bdf20_Local40_18;
struct Unk_12bdf20_Local40 {
    u64 field_0;
    u8 _8[0x10];
    Unk_12bdf20_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12bdf20_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12bdf20_Local40, field_18, 0x18);
struct Unk_12bdf20_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12bdf20_Self, field_2b0, 0x2b0);
struct Unk_12bdf20_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bdf20_Local40_18, field_48, 0x48);
struct Unk_12be3a0_Self_0_5d0 {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12be3a0_Self_0_5d0, field_10, 0x10);
struct Unk_12be3a0_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_12be3a0_Self_0_5d0* field_5d0;
    u8 _5d8[0x28];
    void* field_600;
    u8 _608[0x128];
    u32 field_730;
};
PKMN_OFFSET_ASSERT(Unk_12be3a0_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12be3a0_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12be3a0_Self_0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_12be3a0_Self_0, field_730, 0x730);
struct Unk_12be430_Self_0_5d0 {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12be430_Self_0_5d0, field_10, 0x10);
struct Unk_12be430_Self_0 {
    u8 _0[0x5d0];
    Unk_12be430_Self_0_5d0* field_5d0;
    u8 _5d8[0x8];
    u64 field_5e0;
    u8 _5e8[0xc8];
    u64 field_6b0;
    u8 _6b8[0x18];
    u8 field_6d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12be430_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12be430_Self_0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12be430_Self_0, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_12be430_Self_0, field_6d0, 0x6d0);
struct Unk_12be430_Arg2 {
    u8 _0[0x4];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_12be430_Arg2, field_4, 0x4);
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
struct Unk_242c9a0 : Unk_23f4318 {
    void vf0();
    Unk_242c9a0(u64);
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0;
    u8 _b1[0x7];
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_f0, 0xf0);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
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
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_12beb20_Local50 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_12beb20_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12beb20_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_12beb20_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12beb20_Local50, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_12beb20_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12beb20_Local50, field_18, 0x18);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_12beb20_Self {
    u8 _0[0x70];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_12beb20_Self, field_70, 0x70);
struct Unk_12bec10_Self_60_8 {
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
    virtual void* vf10(u32);
};
struct Unk_12bec10_Self_60 {
    u8 _0[0x8];
    Unk_12bec10_Self_60_8* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12bec10_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12bec10_Self_60, field_10, 0x10);
struct Unk_12bec10_Self {
    u8 _0[0x60];
    Unk_12bec10_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12bec10_Self, field_60, 0x60);
struct Unk_12bec40_Self_60_8 {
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
    virtual void* vf10(u32);
};
struct Unk_12bec40_Self_60 {
    u8 _0[0x8];
    Unk_12bec40_Self_60_8* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_12bec40_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12bec40_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12bec40_Self_60, field_14, 0x14);
struct Unk_12bec40_Self {
    u8 _0[0x60];
    Unk_12bec40_Self_60* field_60;
    u32 field_68;
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_12bec40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12bec40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12bec40_Self, field_6c, 0x6c);
struct Unk_12bf910_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bf910_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bf910_Self_2b0;
struct Unk_12bf910_Self {
    u8 _0[0x2b0];
    Unk_12bf910_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12bf910_Self, field_2b0, 0x2b0);
struct Unk_12bf910_Self_2b0_2e8;
struct Unk_12bf910_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_12bf910_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12bf910_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12bf910_Self_2b0, field_2e8, 0x2e8);
struct Unk_12bf910_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bf910_Self_2b0_2e8, field_48, 0x48);
struct Unk_12c0320_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c0320_Local28_0;
struct Unk_12c0320_Local40 {
    Unk_12c0320_Local28_0** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_12c0320_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12c0320_Local40, field_8, 0x8);
struct Unk_12c0320_Self_4c0;
struct Unk_12c0320_Self {
    u8 _0[0x4c0];
    Unk_12c0320_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_12c0320_Self, field_4c0, 0x4c0);
struct Unk_12c0320_Self_4c0 {
    u8 _0[0x58];
    Unk_12c0320_Local28_0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c0320_Self_4c0, field_58, 0x58);
struct Unk_12c0320_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c0320_Local28_0, field_48, 0x48);
struct Unk_12c0630_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12c0630_Self, field_2b0, 0x2b0);
struct Unk_12c1a10_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c1a10_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c1a10_Self_2b0;
struct Unk_12c1a10_Self {
    u8 _0[0x2b0];
    Unk_12c1a10_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12c1a10_Self, field_2b0, 0x2b0);
struct Unk_12c1a10_Self_2b0_2e8;
struct Unk_12c1a10_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_12c1a10_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12c1a10_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12c1a10_Self_2b0, field_2e8, 0x2e8);
struct Unk_12c1a10_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c1a10_Self_2b0_2e8, field_48, 0x48);
struct Unk_12c5a20_Self_90;
struct Unk_12c5a20_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_12c5a20_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12c5a20_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12c5a20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c5a20_Self, field_90, 0x90);
struct Unk_12c5a20_Self_90_618 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c5a20_Self_90_618, field_58, 0x58);
struct Unk_12c5a20_Self_90 {
    u8 _0[0x618];
    Unk_12c5a20_Self_90_618* field_618;
};
PKMN_OFFSET_ASSERT(Unk_12c5a20_Self_90, field_618, 0x618);
struct Unk_12c8840_Self {
    u8 _0[0x5f8];
    void* field_5f8;
    void* field_600;
    u8 _608[0xa0];
    void* field_6a8;
    void* field_6b0;
    void* field_6b8;
    void* field_6c0;
    void* field_6c8;
    void* field_6d0;
    void* field_6d8;
    void* field_6e0;
    void* field_6e8;
};
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_12c8840_Self, field_6e8, 0x6e8);
struct Unk_12c9430_Self_90;
struct Unk_12c9430_Self {
    u8 _0[0x88];
    u32 field_88;
    u8 _8c[0x4];
    Unk_12c9430_Self_90* field_90;
    u64 field_98;
    u8 _a0[0x4c];
    u32 field_ec;
};
PKMN_OFFSET_ASSERT(Unk_12c9430_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c9430_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12c9430_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12c9430_Self, field_ec, 0xec);
struct Unk_12c9430_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c9430_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c9430_Arg1_90;
struct Unk_12c9430_Arg1 {
    u8 _0[0x90];
    Unk_12c9430_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12c9430_Arg1, field_90, 0x90);
struct Unk_12c9430_Arg1_90 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x8];
    Unk_12c9430_Self_90* field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c9430_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12c9430_Arg1_90, field_58, 0x58);
struct Unk_12c9430_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c9430_Self_90, field_48, 0x48);
void Unk_14ab0c0(u64, u64);
f32 Unk_14ab5c0(Unk_14aaec0_Parts*, const u64&);
void Unk_14ab440(u64, u64, f32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
bool Unk_767950(void*, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
bool Unk_1308340(void*);
bool Unk_14d6820_check(const Unk_14d6820*);
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_12ba750(void*, void*, u64, void*);
void Unk_14e6550(u64, void*, bool, bool);
u64 Unk_762d50_call(const Unk_762d50*);
void Unk_14eaaf0(u64, u32, void*);
void Unk_14e67f0(void*);
void Unk_14e69a0(void*);
u64 Unk_1500c40(u64);
void Unk_12b8440(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_242c988 __attribute__((visibility("hidden")));
bool Unk_14e68e0(void*);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void Unk_12b8ac0(void*);
void Unk_12bdd50(void*);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);
void Unk_1503280(void*, void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_762d90_call(const Unk_762d90*, u32);
u32 Unk_762d70_call(const Unk_762d70*);
void Unk_14e38b0(void*);
void Unk_14e3680(void*, u32, const Unk_14e3680_Value&, bool);
extern u8 Unk_1f30d78 __attribute__((visibility("hidden")));
void Unk_67d080(void*, u32, void*);
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
void Unk_12bda50_call(const Unk_12bda50*, bool);
void Unk_12bd120(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, u32, u32);
void Unk_14e1a00(void*, bool);

// 0x71012b8390
void Unk_12b8390(void* a0, u32 a1) {
    Unk_12b8390_Self* self = static_cast<Unk_12b8390_Self*>(a0);
    u64 v0 = self->field_1f8;
    void* p0 = self->field_8;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        Unk_14ab0c0(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(&self->field_1f8));
        u32 v1 = static_cast<u32>(
            Unk_14ab5c0(static_cast<Unk_14aaec0_Parts*>(self->field_8), *&self->field_1f8));
        Unk_14ab440(reinterpret_cast<u64>(self->field_8), reinterpret_cast<u64>(&self->field_1f8),
                    static_cast<f32>(a1 - a1 / v1 * v1));
        return;
    }
    Unk_14ab0c0(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(self->field_a8));
    Unk_14ab440(reinterpret_cast<u64>(self->field_8), reinterpret_cast<u64>(self->field_a8), 0.0f);
}

// 0x71012b8680
void Unk_12b8680(void* a0, u32 a1) {
    Unk_12b8680_Self* self = static_cast<Unk_12b8680_Self*>(a0);
    u64 v0 = self->field_158;
    if (v0 == 0xcbf29ce484222645 || v0 == 0) {
        return;
    }
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_8), *&self->field_158);
    r0->field_58 = r0->field_58 & -2 | a1 & 1;
}

// 0x71012b8870
void Unk_12b8870(void* a0, u32 a1, u32 a2) {
    Unk_12b8870_Self* self = static_cast<Unk_12b8870_Self*>(a0);
    u64 v0 = self->field_90;
    if (v0 == 0xcbf29ce484222645) {
        return;
    }
    if (v0 == 0) {
        return;
    }
    Unk_12b8870_Self_8* p0 = self->field_8;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p0), *&self->field_90);
    void* p1 = self->field_18;
    bool r1 = Unk_767950(p1, 2);
    u8 v1 = r0->field_58;
    s32 v2 = v1 & -2;
    if (r1) {
        r0->field_58 = v2;
        return;
    }
    r0->field_58 = v2 | a1 & 1;
    if (!(a1 & 1)) {
        return;
    }
    u64 v3 = self->field_98;
    if (v3 == 0xcbf29ce484222645) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    u64 v4 = self->field_1c0;
    u64 l0;
    l0 = v4;
    if (a2 & 1) {
        u64 v5 = self->field_1b8;
        l0 = v5;
    }
    Unk_12b8870_Self_8* p2 = self->field_8;
    void* p3 = self->field_20;
    Unk_12b8870_Self_8_2e8* p4 = p2->field_2e8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12b8870_Self_8_2e8_48*>(&p4->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p3), &l0, reinterpret_cast<Unk_239a418*>(p4));
        reinterpret_cast<Unk_12b8870_Self_8_2e8_48*>(&p4->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p3), &l0, nullptr);
    }
    Unk_12b8870_Self_8* p5 = self->field_8;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p5), reinterpret_cast<u64>(&self->field_98),
                0xa);
}

// 0x71012b8c20
Unk_242c630::Unk_242c630(void* a0) : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    new (reinterpret_cast<Unk_242c778*>(field_550)) Unk_242c778();
    field_720 = 0;
}

// 0x71012b9970
bool Unk_12b9970(void* a0) {
    Unk_12b9970_Self* self = static_cast<Unk_12b9970_Self*>(a0);
    Unk_12b9970_Self_6f8* p0 = self->field_6f8;
    if (!Unk_1308340(p0->field_148)) {
        return false;
    }
    if (!Unk_14d6820_check(static_cast<const Unk_14d6820*>(p0->field_140))) {
        return false;
    }
    Unk_12b9970_Self_700* p1 = self->field_700;
    if (!Unk_1308340(p1->field_148)) {
        return false;
    }
    if (!Unk_14d6820_check(static_cast<const Unk_14d6820*>(p1->field_140))) {
        return false;
    }
    Unk_12b9970_Self_708* p2 = self->field_708;
    if (!Unk_1308340(p2->field_148)) {
        return false;
    }
    if (!Unk_14d6820_check(static_cast<const Unk_14d6820*>(p2->field_140))) {
        return false;
    }
    Unk_12b9970_Self_710* p3 = self->field_710;
    if (!Unk_1308340(p3->field_148)) {
        return false;
    }
    return Unk_14d6820_check(static_cast<const Unk_14d6820*>(p3->field_140));
}

// 0x71012b9eb0
void Unk_12b9eb0(void* a0, void* a1) {
    Unk_12b9eb0_Self* self = static_cast<Unk_12b9eb0_Self*>(a0);
    Unk_12b9eb0_Arg1_0** p1_ = static_cast<Unk_12b9eb0_Arg1_0**>(a1);
    Unk_12b9eb0_Self_4c0* p0 = self->field_4c0;
    if (p0 == nullptr) {
        return;
    }
    Unk_12b9eb0_Self_4c0_58* p1 = p0->field_58;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12b9eb0_Self_4c0_58_48*>(&p1->field_48)->vf2();
    reinterpret_cast<Unk_12b9eb0_Self_4c0_58_48*>(&p1->field_48)->vf3();
    Unk_12b9eb0_Self_4c0_58* p2 = self->field_4c0->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12b9eb0_Self_4c0_58_48*>(&p2->field_48)->vf2();
    }
    Unk_12b9eb0_Local40 l0;
    Unk_12b9eb0_Local28_0* l1;
    l0.field_0 = &l1;
    l1 = nullptr;
    l0.field_8 = 0x18cd1891cbc1757a;
    Unk_93c570(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<Unk_93c570_Find*>(&l0), 0);
    Unk_12b9eb0_Local28_0* p3 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12b9eb0_Self_4c0_58_48*>(&p2->field_48)->vf3();
    }
    if (p3 == nullptr) {
        return;
    }
    Unk_12b9eb0_Arg1_0* p4 = *p1_;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12b9eb0_Arg1_0_48*>(&p4->field_48)->vf2();
    }
    Unk_12b9eb0_Arg1_0* p5 = p3->field_98;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12b9eb0_Arg1_0_48*>(&p5->field_48)->vf3();
        p3->field_98 = nullptr;
    }
    p3->field_98 = p4;
}

// 0x71012ba510
void Unk_12ba510(void* a0, u64 a1) {
    Unk_12ba510_Self* self = static_cast<Unk_12ba510_Self*>(a0);
    if (a1 == 0 || self->field_78 != 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 l0;
    l0 = 0;
    Unk_12ba750(self->field_70, &l0, a1, self->field_8);
}

// 0x71012bc780
void Unk_12bc780(void* a0) {
    Unk_12bc780_Self* self = static_cast<Unk_12bc780_Self*>(a0);
    u64 v0 = self->field_600;
    Unk_12bc780_Local18 l0;
    l0.field_0 = self->field_5d0->field_10;
    l0.field_4 = 0;
    Unk_14e6550(v0, &l0, 1, 0);
    Unk_12bc780_Self_618* p0 = self->field_618;
    p0->field_58 |= 1;
}

// 0x71012bd890
u64 Unk_12bd890(void* a0) {
    Unk_12bd890_Self* self = static_cast<Unk_12bd890_Self*>(a0);
    u64 r0 = Unk_762d50_call(
        static_cast<const Unk_762d50*>(self->field_5d8->vf11(self->field_5d0->field_10)));
    u64 v2;
    if (!(static_cast<u32>(r0) & 1)) {
        u64 v0 = self->field_608;
        Unk_12bd890_Local40 l0;
        l0.field_0 = 0xcbf29ce484222645;
        l0.field_8 = reinterpret_cast<u64>("");
        l0.field_10 = 0;
        l0.field_18 = nullptr;
        Unk_14eaaf0(v0, 1, &l0);
        Unk_12bd890_Local40_18* p0 = l0.field_18;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_12bd890_Local40_18_48*>(&p0->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        Unk_14e67f0(self->field_600);
        Unk_14e69a0(self->field_600);
        l0.field_0 = 0x21d084562a383b64;
        Unk_14aad40_Result* r1 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                             *reinterpret_cast<u64*>(&l0));
        r1->field_58 &= 0xfe;
        u64 v1 = self->field_4c0;
        if (v1 != 0) {
            u64 r2 = Unk_1500c40(v1);
            v2 = r2;
        } else {
            v2 = v1;
        }
    } else {
        v2 = r0;
    }
    return v2;
}

// 0x71012bd970
u64 Unk_12bd970(void* a0, u32 a1) {
    Unk_12bd970_Self* self = static_cast<Unk_12bd970_Self*>(a0);
    u64 l0;
    l0 = 0x21d084562a383b64;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 = r0->field_58 & -2 | a1 & 1;
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        return Unk_1500c40(v0);
    }
    return v0;
}

// 0x71012bd9d0
void Unk_12bd9d0(void* a0, u32 a1) {
    Unk_12bd9d0_Self* self = static_cast<Unk_12bd9d0_Self*>(a0);
    if (a1 != static_cast<u32>(-1)) {
        Unk_12bd9d0_Self_5e0* p0 = self->field_5e0;
        Unk_12b8440(reinterpret_cast<void*>(reinterpret_cast<u64>(p0) +
                                            static_cast<s64>(static_cast<s32>(a1)) *
                                                static_cast<s64>(0x218)));
        return;
    }
    Unk_12bd9d0_Self_5e0* p1 = self->field_5e0;
    Unk_12b8440(p1);
    Unk_12bd9d0_Self_5e0* p2 = self->field_5e0;
    Unk_12b8440(p2->field_218);
    Unk_12bd9d0_Self_5e0* p3 = self->field_5e0;
    Unk_12b8440(p3->field_430);
    Unk_12bd9d0_Self_5e0* p4 = self->field_5e0;
    Unk_12b8440(p4->field_648);
    Unk_12bd9d0_Self_5e0* p5 = self->field_5e0;
    Unk_12b8440(p5->field_860);
    Unk_12bd9d0_Self_5e0* p6 = self->field_5e0;
    Unk_12b8440(p6->field_a78);
}

// 0x71012bdf20
void Unk_12bdf20(void* a0, u32 a1) {
    Unk_12bdf20_Self* self = static_cast<Unk_12bdf20_Self*>(a0);
    if (a1 != 0) {
        return;
    }
    Unk_12bdf20_Local40 l0 = (&Unk_242c988)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12bdf20_Local40_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12bdf20_Local40_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x641f7692d0c5c965;
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                         *reinterpret_cast<u64*>(&l0));
    r0->field_58 |= 1;
}

// 0x71012be3a0
u64 Unk_12be3a0(void* a0) {
    Unk_12be3a0_Self_0** self = static_cast<Unk_12be3a0_Self_0**>(a0);
    Unk_12be3a0_Self_0* p0 = *self;
    if (!Unk_14e68e0(p0->field_600)) {
        p0->field_5d0->field_10 = static_cast<u32>(
            Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(p0->field_600)) >> 0x20);
        p0->field_730 = 2;
    }
    u64 v0 = p0->field_4c0;
    if (v0 != 0) {
        return Unk_1500c40(v0);
    }
    return v0;
}

// 0x71012be430
void Unk_12be430(void* a0, void* a1, void* a2) {
    Unk_12be430_Self_0** self = static_cast<Unk_12be430_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_12be430_Arg2* p2_ = static_cast<Unk_12be430_Arg2*>(a2);
    u64 v0 = *p1_;
    Unk_12be430_Self_0* p0 = *self;
    u64 v1 = v0 >> 0x20;
    Unk_12be430_Self_0_5d0* p1 = p0->field_5d0;
    u32 v2 = p2_->field_4;
    p1->field_10 = static_cast<u32>(v1);
    u64 v3 = p0->field_5e0;
    Unk_12b8ac0(reinterpret_cast<void*>(v3 + static_cast<u64>(v2) * 0x218));
    u64 v4 = p0->field_5e0;
    Unk_12bdd50(reinterpret_cast<void*>(v4 + v1 * 0x218));
    u64 v5 = p0->field_6b0;
    if (v5 == 0) {
        return;
    }
    u32 l0;
    l0 = static_cast<u32>(v1);
    reinterpret_cast<void (*)(void*, void*)>(v5)(p0->field_6d0, &l0);
}

// 0x71012be8c0
Unk_242c9a0::Unk_242c9a0(u64 a1) : Unk_23f4318(reinterpret_cast<void*>(a1)) {
    field_60 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_90 = 0;
    field_98 = 0;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_b0 = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0xb2) = 0xffff;
    field_d8 = 0;
    field_e0 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_b8 = 0;
    field_c0 = 0;
}

// 0x71012beb20
void Unk_12beb20(void* a0, u32 a1) {
    Unk_12beb20_Self* self = static_cast<Unk_12beb20_Self*>(a0);
    if (a1 == static_cast<u32>(-1)) {
        return;
    }
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p1 = p0->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p1->field_48)->vf2();
    }
    void* r0 = p1->vf10(a1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    Unk_12beb20_Local50 l0;
    l0.field_0 = 0;
    l0.field_4 = 0;
    l0.field_8 = 0;
    l0.field_c = 0;
    l0.field_10 = 0;
    l0.field_18 = static_cast<u32>(-1);
    Unk_12f9ef0(reinterpret_cast<Unk_12f9ef0_Info*>(&l0), static_cast<const Unk_762fd0*>(r0));
    Unk_1503280(self->field_70, &l0, 1);
}

// 0x71012bec10
void Unk_12bec10(void* a0) {
    Unk_12bec10_Self* self = static_cast<Unk_12bec10_Self*>(a0);
    Unk_12bec10_Self_60* p0 = self->field_60;
    Unk_762d90_call(static_cast<const Unk_762d90*>(p0->field_8->vf10(p0->field_10)), 0);
}

// 0x71012bec40
void Unk_12bec40(void* a0, u32 a1) {
    Unk_12bec40_Self* self = static_cast<Unk_12bec40_Self*>(a0);
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x68)[static_cast<s32>(a1)] =
        self->field_60->field_10;
    if (a1 != 1) {
        return;
    }
    Unk_12bec40_Self_60* p0 = self->field_60;
    if (p0->field_14 == 2) {
        return;
    }
    void* r0 = p0->field_8->vf10(self->field_68);
    void* r1 = self->field_60->field_8->vf10(self->field_6c);
    u32 r2 = Unk_762d70_call(static_cast<const Unk_762d70*>(r0));
    Unk_762d90_call(static_cast<const Unk_762d90*>(r0),
                    Unk_762d70_call(static_cast<const Unk_762d70*>(r1)));
    Unk_762d90_call(static_cast<const Unk_762d90*>(r1), r2);
}

// 0x71012bf910
void Unk_12bf910(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_12bf910_Self* self = static_cast<Unk_12bf910_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a1;
    u64 l1;
    l1 = a2;
    void* p0 = *p3_;
    Unk_12bf910_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12bf910_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_12bf910_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12bf910_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_12bf910_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    reinterpret_cast<Unk_12bf910_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_12bf910_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12bf910_Self_2b0_48*>(&p3->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l1), 0xa);
        reinterpret_cast<Unk_12bf910_Self_2b0_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l1), 0xa);
}

// 0x71012c0320
void Unk_12c0320(void* a0, u32 a1) {
    Unk_12c0320_Self* self = static_cast<Unk_12c0320_Self*>(a0);
    Unk_12c0320_Self_4c0* p0 = self->field_4c0;
    Unk_12c0320_Local28_0* p4;
    if (p0 != nullptr) {
        Unk_12c0320_Local28_0* p1 = p0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12c0320_Local28_0_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_12c0320_Local28_0_48*>(&p1->field_48)->vf3();
            Unk_12c0320_Local28_0* p2 = self->field_4c0->field_58;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_12c0320_Local28_0_48*>(&p2->field_48)->vf2();
            }
            Unk_12c0320_Local40 l0;
            Unk_12c0320_Local28_0* l1;
            l0.field_0 = &l1;
            l1 = nullptr;
            l0.field_8 = 0x18cd1891cbc1757a;
            Unk_93c570(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<Unk_93c570_Find*>(&l0),
                       0);
            Unk_12c0320_Local28_0* p3 = l1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_12c0320_Local28_0_48*>(&p2->field_48)->vf3();
                p4 = p3;
            } else {
                p4 = p3;
            }
        } else {
            p4 = p1;
        }
    } else {
        p4 = nullptr;
    }
    Unk_14e38b0(p4);
    Unk_14e3680(p4, a1, *reinterpret_cast<Unk_14e3680_Value*>(&Unk_1f30d78), true);
}

// 0x71012c0630
void Unk_12c0630(void* a0, u32 a1) {
    Unk_12c0630_Self* self = static_cast<Unk_12c0630_Self*>(a0);
    if (a1 != 0) {
        return;
    }
    void* p0 = self->field_2b0;
    u64 l0;
    l0 = 0x80a8e808288e407;
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0), *&l0);
    r0->field_58 |= 1;
}

// 0x71012c1a10
void Unk_12c1a10(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_12c1a10_Self* self = static_cast<Unk_12c1a10_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a2;
    void* p0 = *p3_;
    Unk_12c1a10_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12c1a10_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_12c1a10_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12c1a10_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d080(p0, a1, p2);
        reinterpret_cast<Unk_12c1a10_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d080(p0, a1, nullptr);
    }
    reinterpret_cast<Unk_12c1a10_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_12c1a10_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12c1a10_Self_2b0_48*>(&p3->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l0), 0xa);
        reinterpret_cast<Unk_12c1a10_Self_2b0_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l0), 0xa);
}

// 0x71012c5a20
void Unk_12c5a20(void* a0) {
    Unk_12c5a20_Self* self = static_cast<Unk_12c5a20_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_88))) {
        return;
    }
    Unk_eb8a30(self->field_88, 1);
    self->field_7c = 1;
    Unk_12bda50_call(reinterpret_cast<const Unk_12bda50*>(self->field_90), false);
    Unk_12bd120(self->field_90);
    Unk_12c5a20_Self_90_618* p0 = self->field_90->field_618;
    p0->field_58 |= 1;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_90), 1, 1);
}

// 0x71012c8840
void Unk_12c8840(void* a0, u32 a1) {
    Unk_12c8840_Self* self = static_cast<Unk_12c8840_Self*>(a0);
    u32 v0 = a1 & 1;
    Unk_14e1a00(self->field_5f8, v0);
    Unk_14e1a00(self->field_600, v0);
    Unk_14e1a00(self->field_6a8, v0);
    Unk_14e1a00(self->field_6b0, v0);
    Unk_14e1a00(self->field_6b8, v0);
    Unk_14e1a00(self->field_6c0, v0);
    Unk_14e1a00(self->field_6c8, v0);
    Unk_14e1a00(self->field_6d0, v0);
    Unk_14e1a00(self->field_6d8, v0);
    Unk_14e1a00(self->field_6e0, v0);
    Unk_14e1a00(self->field_6e8, v0);
}

// 0x71012c9430
void Unk_12c9430(void* a0, void* a1) {
    Unk_12c9430_Self* self = static_cast<Unk_12c9430_Self*>(a0);
    Unk_12c9430_Arg1* p1_ = static_cast<Unk_12c9430_Arg1*>(a1);
    self->field_88 = 0;
    Unk_12c9430_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12c9430_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_12c9430_Self_90* p1 = p0->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12c9430_Self_90_48*>(&p1->field_48)->vf2();
    }
    Unk_12c9430_Self_90* p2 = self->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12c9430_Self_90_48*>(&p2->field_48)->vf3();
        self->field_90 = nullptr;
    }
    self->field_90 = p1;
    reinterpret_cast<Unk_12c9430_Arg1_90_48*>(&p0->field_48)->vf3();
    self->field_98 = 0;
    self->field_ec = static_cast<u32>(-1);
}
