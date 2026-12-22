// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
struct Unk_762fd0;
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    void Unk_1379aa0(const Unk_762fd0*, u32);
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1f8];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x580];
};
struct Unk_ab4270_Self_5d8;
struct Unk_23c8530 : Unk_23f4660 {
    ~Unk_23c8530();
    static void operator delete(void*) {}
    Unk_ab4270_Self_5d8* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_23c8530, field_5d8, 0x5d8);
struct Unk_ab4270_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4270_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4270_Self_5d8, field_48, 0x48);
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual ~Unk_23f4e40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4e40_50() {}
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_ab4ad0_Self_88;
struct Unk_ab4ad0_Self_90;
struct Unk_ab4ad0_Self_98;
struct Unk_ab4ad0_Self_a0;
struct Unk_ab4ad0_Self_a8;
struct Unk_ab4ad0_Self_b0;
struct Unk_ab4ad0_Self_b8;
struct Unk_ab4ad0_Self_c0;
struct Unk_ab4ad0_Self_d8;
struct Unk_ab4ad0_Self_e0;
struct Unk_ab4ad0_Self_e8;
struct Unk_ab4ad0_Self_108;
struct Unk_ab4ad0_Self_280;
struct Unk_ab4ad0_Self_288;
struct Unk_ab4ad0_Self_290;
struct Unk_ab4ad0_Self_2b8;
struct Unk_ab4ad0_Self_2c0;
struct Unk_ab4ad0_Self_2c8;
struct Unk_ab4ad0_Self_2e0;
struct Unk_23c8660 : Unk_23f4e40 {
    ~Unk_23c8660();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
    Unk_ab4ad0_Self_88* field_88;
    Unk_ab4ad0_Self_90* field_90;
    Unk_ab4ad0_Self_98* field_98;
    Unk_ab4ad0_Self_a0* field_a0;
    Unk_ab4ad0_Self_a8* field_a8;
    Unk_ab4ad0_Self_b0* field_b0;
    Unk_ab4ad0_Self_b8* field_b8;
    Unk_ab4ad0_Self_c0* field_c0;
    u64 field_c8;
    u64 field_d0;
    Unk_ab4ad0_Self_d8* field_d8;
    Unk_ab4ad0_Self_e0* field_e0;
    Unk_ab4ad0_Self_e8* field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x8];
    Unk_ab4ad0_Self_108* field_108;
    u8 _110[0x170];
    Unk_ab4ad0_Self_280* field_280;
    Unk_ab4ad0_Self_288* field_288;
    Unk_ab4ad0_Self_290* field_290;
    u8 _298[0x20];
    Unk_ab4ad0_Self_2b8* field_2b8;
    Unk_ab4ad0_Self_2c0* field_2c0;
    Unk_ab4ad0_Self_2c8* field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    Unk_ab4ad0_Self_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_23c8660, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23c8660, field_2e0, 0x2e0);
struct Unk_ab4ad0_Self_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_2c0_10;
struct Unk_ab4ad0_Self_2c0 {
    u8 _0[0x10];
    Unk_ab4ad0_Self_2c0_10* field_10;
    u8 _18[0x4];
    u8 field_1c;
    u8 _1d[0x9];
    u8 field_26;
    u8 _27[0x9];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_2c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_2c0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_2c0, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_2c0, field_30, 0x30);
struct Unk_ab4ad0_Self_2c0_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ab4ad0_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_280_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_e0_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_e0_20;
struct Unk_ab4ad0_Self_e0_28;
struct Unk_ab4ad0_Self_e0_48;
struct Unk_ab4ad0_Self_e0 {
    u8 _0[0x20];
    Unk_ab4ad0_Self_e0_20* field_20;
    Unk_ab4ad0_Self_e0_28* field_28;
    u8 _30[0x18];
    Unk_ab4ad0_Self_e0_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_e0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_e0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_e0, field_48, 0x48);
struct Unk_ab4ad0_Self_e0_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_e0_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ab4ad0_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_b8_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_b8_8;
struct Unk_ab4ad0_Self_b8_28;
struct Unk_ab4ad0_Self_b8_38;
struct Unk_ab4ad0_Self_b8 {
    u8 _0[0x8];
    Unk_ab4ad0_Self_b8_8* field_8;
    u8 _10[0x18];
    Unk_ab4ad0_Self_b8_28* field_28;
    u8 _30[0x8];
    Unk_ab4ad0_Self_b8_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_b8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_b8, field_38, 0x38);
struct Unk_ab4ad0_Self_b8_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_b8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ab4ad0_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4ad0_Self_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_2e0, field_48, 0x48);
struct Unk_ab4ad0_Self_2c0_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_2c0_10, field_48, 0x48);
struct Unk_ab4ad0_Self_2b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_2b8, field_48, 0x48);
struct Unk_ab4ad0_Self_290 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_290, field_48, 0x48);
struct Unk_ab4ad0_Self_288 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_288, field_48, 0x48);
struct Unk_ab4ad0_Self_280 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_280, field_48, 0x48);
struct Unk_ab4ad0_Self_108 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_108, field_48, 0x48);
struct Unk_ab4ad0_Self_e0_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_e0_48, field_48, 0x48);
struct Unk_ab4ad0_Self_e0_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_e0_28, field_48, 0x48);
struct Unk_ab4ad0_Self_e0_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_e0_20, field_48, 0x48);
struct Unk_ab4ad0_Self_d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_d8, field_48, 0x48);
struct Unk_ab4ad0_Self_b8_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_b8_38, field_48, 0x48);
struct Unk_ab4ad0_Self_b8_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_b8_28, field_48, 0x48);
struct Unk_ab4ad0_Self_b8_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_b8_8, field_48, 0x48);
struct Unk_ab4ad0_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_b0, field_48, 0x48);
struct Unk_ab4ad0_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_a8, field_48, 0x48);
struct Unk_ab4ad0_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_a0, field_48, 0x48);
struct Unk_ab4ad0_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_98, field_48, 0x48);
struct Unk_ab4ad0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_90, field_48, 0x48);
struct Unk_ab4ad0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4ad0_Self_88, field_48, 0x48);
struct Unk_ab81e0_Self_68;
struct Unk_ab81e0_Self_80;
struct Unk_ab81e0_Self_98;
struct Unk_ab81e0_Self_b0;
struct Unk_ab81e0_Self_c8;
struct Unk_ab81e0_Self_e0;
struct Unk_ab81e0_Self_120;
struct Unk_ab81e0_Self_13f0;
struct Unk_ab81e0_Self_13f8;
struct Unk_ab81e0_Self_1400;
struct Unk_23c8730_0 {
    virtual ~Unk_23c8730_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23c8730_48 {
    virtual ~Unk_23c8730_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23c8730 : Unk_23c8730_0, Unk_23c8730_48 {
    ~Unk_23c8730();
    static void operator delete(void*) {}
    u8 _50[0x18];
    Unk_ab81e0_Self_68* field_68;
    u8 _70[0x10];
    Unk_ab81e0_Self_80* field_80;
    u8 _88[0x10];
    Unk_ab81e0_Self_98* field_98;
    u8 _a0[0x10];
    Unk_ab81e0_Self_b0* field_b0;
    u8 _b8[0x10];
    Unk_ab81e0_Self_c8* field_c8;
    u8 _d0[0x10];
    Unk_ab81e0_Self_e0* field_e0;
    u8 _e8[0x38];
    Unk_ab81e0_Self_120* field_120;
    u8 _128[0xd8];
    u8 field_200[0x11f0];
    Unk_ab81e0_Self_13f0* field_13f0;
    Unk_ab81e0_Self_13f8* field_13f8;
    Unk_ab81e0_Self_1400* field_1400;
};
PKMN_OFFSET_ASSERT(Unk_23c8730, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c8730, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c8730, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c8730, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c8730, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23c8730, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23c8730, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23c8730, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23c8730, field_13f0, 0x13f0);
PKMN_OFFSET_ASSERT(Unk_23c8730, field_13f8, 0x13f8);
PKMN_OFFSET_ASSERT(Unk_23c8730, field_1400, 0x1400);
struct Unk_ab81e0_Self_1400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab81e0_Self_13f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab81e0_Self_13f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab81e0_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab81e0_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab81e0_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab81e0_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab81e0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab81e0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab81e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ab81e0_Self_1400 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab81e0_Self_1400, field_48, 0x48);
struct Unk_ab81e0_Self_13f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab81e0_Self_13f8, field_48, 0x48);
struct Unk_ab81e0_Self_13f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab81e0_Self_13f0, field_48, 0x48);
struct Unk_ab81e0_Self_120 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab81e0_Self_120, field_48, 0x48);
struct Unk_ab81e0_Self_e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab81e0_Self_e0, field_48, 0x48);
struct Unk_ab81e0_Self_c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab81e0_Self_c8, field_48, 0x48);
struct Unk_ab81e0_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab81e0_Self_b0, field_48, 0x48);
struct Unk_ab81e0_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab81e0_Self_98, field_48, 0x48);
struct Unk_ab81e0_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab81e0_Self_80, field_48, 0x48);
struct Unk_ab81e0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab81e0_Self_68, field_48, 0x48);
u32 Unk_768a10(void*, u16);
u16 Unk_762940_call(const Unk_762940*);
u32 Unk_762930_call(const Unk_762930*);
void Unk_768270(void*, u32, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_ab8340(void*);

// 0x7100aae0a0
bool Unk_aae0a0(void*, void* a1, u32 a2) {
    u32 r0 = Unk_768a10(a1, static_cast<u16>(a2));
    if (Unk_762940_call(static_cast<const Unk_762940*>(a1)) == static_cast<u16>(r0)) {
        return false;
    }
    u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
    if (r1 != 0x305 && r1 != 0x1ed) {
        return false;
    }
    Unk_768270(a1, r0, nullptr);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    p0->Unk_1379aa0(static_cast<const Unk_762fd0*>(a1), 0);
    return true;
}

// 0x7100ab4270
Unk_23c8530::~Unk_23c8530() {
    Unk_ab4270_Self_5d8* p0 = field_5d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ab4270_Self_5d8_48*>(&p0->field_48)->vf3();
        field_5d8 = nullptr;
    }
}

// 0x7100ab4ad0
Unk_23c8660::~Unk_23c8660() {
    Unk_ab4ad0_Self_2e0* p0 = field_2e0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_2e0_48*>(&p0->field_48)->vf3();
        field_2e0 = nullptr;
    }
    Unk_ab4ad0_Self_2c0* p1 = field_2c0;
    field_2c0 = nullptr;
    if (p1 != nullptr) {
        if (p1->field_30 != 0) {
            p1->field_30 = 0;
        }
        if (p1->field_26 != 0) {
            p1->field_26 = 0;
        }
        if (p1->field_1c != 0) {
            p1->field_1c = 0;
        }
        Unk_ab4ad0_Self_2c0_10* p2 = p1->field_10;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_ab4ad0_Self_2c0_10_48*>(&p2->field_48)->vf3();
            p1->field_10 = nullptr;
        }
        field_2c8->vf3(p1, field_2d0, field_2d8);
    }
    Unk_ab4ad0_Self_2b8* p3 = field_2b8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_2b8_48*>(&p3->field_48)->vf3();
        field_2b8 = nullptr;
    }
    Unk_ab4ad0_Self_290* p4 = field_290;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_290_48*>(&p4->field_48)->vf3();
        field_290 = nullptr;
    }
    Unk_ab4ad0_Self_288* p5 = field_288;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_288_48*>(&p5->field_48)->vf3();
        field_288 = nullptr;
    }
    Unk_ab4ad0_Self_280* p6 = field_280;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_280_48*>(&p6->field_48)->vf3();
        field_280 = nullptr;
    }
    Unk_ab4ad0_Self_108* p7 = field_108;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_108_48*>(&p7->field_48)->vf3();
        field_108 = nullptr;
    }
    Unk_ab4ad0_Self_e0* p8 = field_e0;
    field_e0 = nullptr;
    if (p8 != nullptr) {
        Unk_ab4ad0_Self_e0_48* p9 = p8->field_48;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_ab4ad0_Self_e0_48_48*>(&p9->field_48)->vf3();
            p8->field_48 = nullptr;
        }
        Unk_ab4ad0_Self_e0_28* p10 = p8->field_28;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_ab4ad0_Self_e0_28_48*>(&p10->field_48)->vf3();
            p8->field_28 = nullptr;
        }
        Unk_ab4ad0_Self_e0_20* p11 = p8->field_20;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_ab4ad0_Self_e0_20_48*>(&p11->field_48)->vf3();
            p8->field_20 = nullptr;
        }
        field_e8->vf3(p8, field_f0, field_f8);
    }
    Unk_ab4ad0_Self_d8* p12 = field_d8;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_d8_48*>(&p12->field_48)->vf3();
        field_d8 = nullptr;
    }
    Unk_ab4ad0_Self_b8* p13 = field_b8;
    field_b8 = nullptr;
    if (p13 != nullptr) {
        Unk_ab4ad0_Self_b8_38* p14 = p13->field_38;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_ab4ad0_Self_b8_38_48*>(&p14->field_48)->vf3();
            p13->field_38 = nullptr;
        }
        Unk_ab4ad0_Self_b8_28* p15 = p13->field_28;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_ab4ad0_Self_b8_28_48*>(&p15->field_48)->vf3();
            p13->field_28 = nullptr;
        }
        Unk_ab4ad0_Self_b8_8* p16 = p13->field_8;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_ab4ad0_Self_b8_8_48*>(&p16->field_48)->vf3();
            p13->field_8 = nullptr;
        }
        field_c0->vf3(p13, field_c8, field_d0);
    }
    Unk_ab4ad0_Self_b0* p17 = field_b0;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_b0_48*>(&p17->field_48)->vf3();
        field_b0 = nullptr;
    }
    Unk_ab4ad0_Self_a8* p18 = field_a8;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_a8_48*>(&p18->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_ab4ad0_Self_a0* p19 = field_a0;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_a0_48*>(&p19->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_ab4ad0_Self_98* p20 = field_98;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_98_48*>(&p20->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_ab4ad0_Self_90* p21 = field_90;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_90_48*>(&p21->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_ab4ad0_Self_88* p22 = field_88;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_ab4ad0_Self_88_48*>(&p22->field_48)->vf3();
        field_88 = nullptr;
    }
}

// 0x7100ab81e0
Unk_23c8730::~Unk_23c8730() {
    Unk_ab81e0_Self_1400* p0 = field_1400;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ab81e0_Self_1400_48*>(&p0->field_48)->vf3();
        field_1400 = nullptr;
    }
    Unk_ab81e0_Self_13f8* p1 = field_13f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ab81e0_Self_13f8_48*>(&p1->field_48)->vf3();
        field_13f8 = nullptr;
    }
    Unk_ab81e0_Self_13f0* p2 = field_13f0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ab81e0_Self_13f0_48*>(&p2->field_48)->vf3();
        field_13f0 = nullptr;
    }
    Unk_ab8340(field_200);
    Unk_ab81e0_Self_120* p3 = field_120;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ab81e0_Self_120_48*>(&p3->field_48)->vf3();
        field_120 = nullptr;
    }
    Unk_ab81e0_Self_e0* p4 = field_e0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ab81e0_Self_e0_48*>(&p4->field_48)->vf3();
        field_e0 = nullptr;
    }
    Unk_ab81e0_Self_c8* p5 = field_c8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ab81e0_Self_c8_48*>(&p5->field_48)->vf3();
        field_c8 = nullptr;
    }
    Unk_ab81e0_Self_b0* p6 = field_b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ab81e0_Self_b0_48*>(&p6->field_48)->vf3();
        field_b0 = nullptr;
    }
    Unk_ab81e0_Self_98* p7 = field_98;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ab81e0_Self_98_48*>(&p7->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_ab81e0_Self_80* p8 = field_80;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ab81e0_Self_80_48*>(&p8->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_ab81e0_Self_68* p9 = field_68;
    if (p9 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ab81e0_Self_68_48*>(&p9->field_48)->vf3();
        field_68 = nullptr;
    }
}
