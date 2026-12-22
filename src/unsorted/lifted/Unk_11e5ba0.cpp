// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_11e5ba0_Self_58;
struct Unk_11e5ba0_Self_68;
struct Unk_11e5ba0_Self_78;
struct Unk_11e5ba0_Self {
    u8 _0[0x58];
    Unk_11e5ba0_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e5ba0_Self_68* field_68;
    u8 _70[0x8];
    Unk_11e5ba0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self, field_78, 0x78);
struct Unk_11e5ba0_Self_78_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self_78_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self_78_58, field_60, 0x60);
struct Unk_11e5ba0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11e5ba0_Self_78_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self_78, field_58, 0x58);
struct Unk_11e5ba0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e5ba0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e5ba0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self_68, field_48, 0x48);
struct Unk_11e5ba0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e5ba0_Self_58, field_48, 0x48);
struct Unk_2421b90_0 {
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
    u8 _8[0x40];
};
struct Unk_2421b90_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2421b90_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2421b90 : Unk_2421b90_0, Unk_2421b90_48, Unk_2421b90_50 {
    void vf0();
    Unk_2421b90() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_11e6240_Self_58;
struct Unk_11e6240_Self_68;
struct Unk_11e6240_Self_80;
struct Unk_11e6240_Self_88;
struct Unk_11e6240_Self_90;
struct Unk_11e6240_Self_98;
struct Unk_11e6240_Self_a8;
struct Unk_11e6240_Self_b0;
struct Unk_11e6240_Self {
    u8 _0[0x58];
    Unk_11e6240_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e6240_Self_68* field_68;
    u8 _70[0x10];
    Unk_11e6240_Self_80* field_80;
    Unk_11e6240_Self_88* field_88;
    Unk_11e6240_Self_90* field_90;
    Unk_11e6240_Self_98* field_98;
    u8 _a0[0x8];
    Unk_11e6240_Self_a8* field_a8;
    Unk_11e6240_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e6240_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e6240_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e6240_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e6240_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e6240_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e6240_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11e6240_Self, field_b0, 0xb0);
struct Unk_11e6240_Local40_18;
struct Unk_11e6240_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_11e6240_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11e6240_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11e6240_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11e6240_Local40, field_18, 0x18);
struct Unk_23a8100 {
    void vf3(u64, u32, f32);
};
struct Unk_11e6240_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e6240_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e6240_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e6240_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e6240_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e6240_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e6240_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e6240_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e6240_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e6240_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Local40_18, field_48, 0x48);
struct Unk_11e6240_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_b0, field_48, 0x48);
struct Unk_11e6240_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_a8, field_48, 0x48);
struct Unk_11e6240_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_98, field_48, 0x48);
struct Unk_11e6240_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_90, field_48, 0x48);
struct Unk_11e6240_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_88, field_48, 0x48);
struct Unk_11e6240_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_80, field_48, 0x48);
struct Unk_11e6240_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_68, field_48, 0x48);
struct Unk_11e6240_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e6240_Self_58, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u8 _0[0x108];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_2421ca8_0 {
    virtual ~Unk_2421ca8_0();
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
    u8 _8[0x40];
};
struct Unk_2421ca8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2421ca8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2421ca8 : Unk_2421ca8_0, Unk_2421ca8_48, Unk_2421ca8_50 {
    ~Unk_2421ca8();
    Unk_2421ca8() {}
};
struct Unk_11e7b10_Self_58;
struct Unk_11e7b10_Self_68;
struct Unk_11e7b10_Self_6a0;
struct Unk_11e7b10_Self_808;
struct Unk_11e7b10_Self {
    u8 _0[0x58];
    Unk_11e7b10_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e7b10_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x620];
    Unk_11e7b10_Self_6a0* field_6a0;
    u8 field_6a8[0x58];
    u64 field_700;
    u64 field_708;
    u64 field_710;
    u64 field_718;
    u8 field_720[0x60];
    u64 field_780;
    u64 field_788;
    u64 field_790;
    u64 field_798;
    u8 field_7a0[0x68];
    Unk_11e7b10_Self_808* field_808;
};
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self, field_808, 0x808);
struct Unk_23a19c8 {};
struct Unk_11e7b10_Self_808_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7b10_Self_6a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7b10_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e7b10_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e7b10_Self_808 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self_808, field_48, 0x48);
struct Unk_11e7b10_Self_6a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self_6a0, field_48, 0x48);
struct Unk_11e7b10_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self_68, field_48, 0x48);
struct Unk_11e7b10_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e7b10_Self_58, field_48, 0x48);
struct Unk_11e7b10_S0 {
    u8 _0[0x8];
};
struct Unk_2421de8_0 {
    virtual ~Unk_2421de8_0();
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
    u8 _8[0x40];
};
struct Unk_2421de8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2421de8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2421de8 : Unk_2421de8_0, Unk_2421de8_48, Unk_2421de8_50 {
    ~Unk_2421de8();
    Unk_2421de8() {}
};
struct Unk_11ec880_Self_58;
struct Unk_11ec880_Self_68;
struct Unk_11ec880_Self_88;
struct Unk_11ec880_Self_190;
struct Unk_11ec880_Self {
    u8 _0[0x58];
    Unk_11ec880_Self_58* field_58;
    u8 _60[0x8];
    Unk_11ec880_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x8];
    Unk_11ec880_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x60];
    Unk_11ec880_Self_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self, field_190, 0x190);
struct Unk_11ec880_Self_190_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_190_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_190_58, field_60, 0x60);
struct Unk_11ec880_Self_190 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11ec880_Self_190_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_190, field_58, 0x58);
struct Unk_11ec880_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ec880_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ec880_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11ec880_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_88, field_48, 0x48);
struct Unk_11ec880_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_68, field_48, 0x48);
struct Unk_11ec880_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ec880_Self_58, field_48, 0x48);
struct Unk_2422068_0 {
    virtual ~Unk_2422068_0();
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
    u8 _8[0x40];
};
struct Unk_2422068_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2422068_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2422068 : Unk_2422068_0, Unk_2422068_48, Unk_2422068_50 {
    ~Unk_2422068();
    Unk_2422068() {}
};
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
void Unk_68d9f0(void*);
void Unk_68d9b0(u64);
void Unk_1128e40(void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_11e7c50(void*);
void Unk_11c6060(void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71011e5ba0
Unk_11e5ba0_Self_58* Unk_11e5ba0(void* a0) {
    Unk_11e5ba0_Self* self = static_cast<Unk_11e5ba0_Self*>(a0);
    new (self) Unk_2421b90;
    Unk_11e5ba0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        Unk_11e5ba0_Self_78_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_78 = nullptr;
    }
    Unk_11e5ba0_Self_68* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11e5ba0_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e5ba0_Self_58* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e5ba0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e5ba0_Self_58*>(r0);
    }
    return p3;
}

// 0x71011e6240
Unk_11e6240_Self_58* Unk_11e6240(void* a0) {
    Unk_11e6240_Self* self = static_cast<Unk_11e6240_Self*>(a0);
    new (self) Unk_2421ca8;
    Unk_11e6240_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        Unk_68d9f0(p0);
    }
    Unk_11e6240_Self_88* p1 = self->field_88;
    if (p1 != nullptr) {
        Unk_68d9f0(p1);
    }
    Unk_11e6240_Self_90* p2 = self->field_90;
    if (p2 != nullptr) {
        Unk_68d9f0(p2);
    }
    Unk_11e6240_Self_98* p3 = self->field_98;
    if (p3 != nullptr) {
        Unk_68d9f0(p3);
    }
    Unk_11e6240_Self_a8* p4 = self->field_a8;
    if (p4 != nullptr) {
        Unk_68d9b0(reinterpret_cast<u64>(p4));
        Unk_68d9f0(self->field_a8);
    }
    Unk_11e6240_Self_b0* p5 = self->field_b0;
    if (p5 != nullptr) {
        Unk_68d9f0(p5);
    }
    Unk_24ba4f0_Data_0* p6 = Unk_24ba4f0;
    Unk_11e6240_Local40 l0;
    l0.field_0 = 0x607b556ee40fe832;
    l0.field_8 = reinterpret_cast<u64>("Camp_PotBoiling");
    Unk_23a8100* p7 = reinterpret_cast<Unk_23a8100*>(p6->field_108);
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    p7->vf3(reinterpret_cast<u64>(&l0), 0, 0.0f);
    Unk_11e6240_Local40_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_11e6240_Local40_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x595fb6fcbbea83bb;
    l0.field_8 = reinterpret_cast<u64>("Stop_Camp_Cooking_PotBoiling_lp");
    l0.field_10 = 0x1f;
    l0.field_18 = nullptr;
    Unk_1128e40(&l0);
    Unk_11e6240_Local40_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_11e6240_Local40_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_11e6240_Self_b0* p10 = self->field_b0;
    if (p10 != nullptr) {
        u64 v0 = p10->field_48;
        reinterpret_cast<Unk_11e6240_Self_b0_48*>(&p10->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    Unk_11e6240_Self_a8* p11 = self->field_a8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_11e6240_Self_a8_48*>(&p11->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    Unk_11e6240_Self_98* p12 = self->field_98;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_11e6240_Self_98_48*>(&p12->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_11e6240_Self_90* p13 = self->field_90;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_11e6240_Self_90_48*>(&p13->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_11e6240_Self_88* p14 = self->field_88;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_11e6240_Self_88_48*>(&p14->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_11e6240_Self_80* p15 = self->field_80;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_11e6240_Self_80_48*>(&p15->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_11e6240_Self_68* p16 = self->field_68;
    new (self) Unk_2399bf0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_11e6240_Self_68_48*>(&p16->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e6240_Self_58* p17 = self->field_58;
    new (self) Unk_23c1b18;
    if (p17 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e6240_Self_58_48*>(&p17->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e6240_Self_58*>(r0);
    }
    return p17;
}

// 0x71011e7b10
Unk_11e7b10_Self_58* Unk_11e7b10(void* a0) {
    Unk_11e7b10_Self* self = static_cast<Unk_11e7b10_Self*>(a0);
    new (self) Unk_2421de8;
    Unk_11e7b10_Self_6a0* p0 = self->field_6a0;
    if (p0 != nullptr) {
        Unk_11e7b10_S0 l0;
        Unk_68d9f0(Unk_59bee0<Unk_23a19c8>(reinterpret_cast<Unk_27771c8*>(p0),
                                           *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l0)));
    }
    Unk_11e7b10_Self_808* p1 = self->field_808;
    if (p1 != nullptr) {
        Unk_68d9f0(p1);
        Unk_11e7b10_Self_808* p2 = self->field_808;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_11e7b10_Self_808_48*>(&p2->field_48)->vf3();
            self->field_808 = nullptr;
        }
    }
    u64 v0 = self->field_788;
    if (v0 != 0) {
        self->field_798 = 0;
        self->field_790 = 0;
        self->field_788 = 0;
        self->field_780 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_7a0);
    }
    u64 v1 = self->field_708;
    if (v1 != 0) {
        self->field_718 = 0;
        self->field_710 = 0;
        self->field_708 = 0;
        self->field_700 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_720);
    }
    Unk_11e7c50(self->field_6a8);
    Unk_11e7b10_Self_6a0* p3 = self->field_6a0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11e7b10_Self_6a0_48*>(&p3->field_48)->vf3();
        self->field_6a0 = nullptr;
    }
    Unk_11c6060(self->field_80);
    Unk_11e7b10_Self_68* p4 = self->field_68;
    new (self) Unk_2399bf0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11e7b10_Self_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e7b10_Self_58* p5 = self->field_58;
    new (self) Unk_23c1b18;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e7b10_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e7b10_Self_58*>(r0);
    }
    return p5;
}

// 0x71011ec880
Unk_11ec880_Self_58* Unk_11ec880(void* a0) {
    Unk_11ec880_Self* self = static_cast<Unk_11ec880_Self*>(a0);
    new (self) Unk_2422068;
    Unk_11ec880_Self_190* p0 = self->field_190;
    if (p0 != nullptr) {
        Unk_11ec880_Self_190_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_190 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x80) Unk_236d1d8;
    Unk_11ec880_Self_88* p2 = self->field_88;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), self->field_80);
        Unk_11ec880_Self_88* p3 = self->field_88;
        self->field_88 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_11ec880_Self_88_48*>(&p3->field_48)->vf3();
        }
    } else {
        self->field_88 = nullptr;
    }
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    Unk_11ec880_Self_88* p4 = self->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11ec880_Self_88_48*>(&p4->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_11ec880_Self_68* p5 = self->field_68;
    new (self) Unk_2399bf0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11ec880_Self_68_48*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11ec880_Self_58* p6 = self->field_58;
    new (self) Unk_23c1b18;
    if (p6 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11ec880_Self_58_48*>(&p6->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11ec880_Self_58*>(r0);
    }
    return p6;
}
