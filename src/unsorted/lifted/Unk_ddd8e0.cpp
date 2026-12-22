// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ddd8e0_Self_58;
struct Unk_ddd8e0_Self_90;
struct Unk_ddd8e0_Self_a0;
struct Unk_ddd8e0_Self_d0;
struct Unk_ddd8e0_Self_e0_0;
struct Unk_ddd8e0_Self_130;
struct Unk_ddd8e0_Self_140;
struct Unk_ddd8e0_Self_170;
struct Unk_ddd8e0_Self {
    u8 _0[0x58];
    Unk_ddd8e0_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x20];
    Unk_ddd8e0_Self_90* field_90;
    u8 _98[0x8];
    Unk_ddd8e0_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x20];
    Unk_ddd8e0_Self_d0* field_d0;
    u8 _d8[0x8];
    Unk_ddd8e0_Self_e0_0** field_e0;
    u64 field_e8;
    u64 field_f0;
    u8 _f8[0x18];
    u8 field_110[0x20];
    Unk_ddd8e0_Self_130* field_130;
    u8 _138[0x8];
    Unk_ddd8e0_Self_140* field_140;
    u8 _148[0x8];
    u8 field_150[0x20];
    Unk_ddd8e0_Self_170* field_170;
    u8 _178[0x8];
    u64 field_180;
    u8 _188[0x8];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self, field_190, 0x190);
struct Unk_ddd8e0_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ddd8e0_Self_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ddd8e0_Self_130 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ddd8e0_Self_e0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddd8e0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ddd8e0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ddd8e0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ddd8e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ddd8e0_Self_e0_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self_e0_0, field_48, 0x48);
struct Unk_ddd8e0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddd8e0_Self_58, field_48, 0x48);
struct Unk_23f0920_0 {
    virtual ~Unk_23f0920_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23f0920_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f0920_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f0920 : Unk_23f0920_0, Unk_23f0920_48, Unk_23f0920_50 {
    ~Unk_23f0920();
    Unk_23f0920() {}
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
struct Unk_dded80_Self_110;
struct Unk_dded80_Self_118;
struct Unk_dded80_Self_120;
struct Unk_23f09d8_0 {
    virtual ~Unk_23f09d8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f09d8_48 {
    virtual ~Unk_23f09d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f09d8_50 {
    virtual void vf50_0();
    virtual ~Unk_23f09d8_50() {}
};
struct Unk_23f09d8 : Unk_23f09d8_0, Unk_23f09d8_48, Unk_23f09d8_50 {
    ~Unk_23f09d8();
    static void operator delete(void*) {}
    u8 _58[0xb8];
    Unk_dded80_Self_110* field_110;
    Unk_dded80_Self_118* field_118;
    Unk_dded80_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_23f09d8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f09d8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f09d8, field_120, 0x120);
struct Unk_dded80_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dded80_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dded80_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dded80_Self_120 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dded80_Self_120, field_48, 0x48);
struct Unk_dded80_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dded80_Self_118, field_48, 0x48);
struct Unk_dded80_Self_110 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dded80_Self_110, field_48, 0x48);
struct Unk_ddfaa0_Self_58;
struct Unk_ddfaa0_Self_60;
struct Unk_ddfaa0_Self {
    u8 _0[0x58];
    Unk_ddfaa0_Self_58* field_58;
    Unk_ddfaa0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ddfaa0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ddfaa0_Self, field_60, 0x60);
struct Unk_ddfaa0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddfaa0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ddfaa0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddfaa0_Self_60, field_48, 0x48);
struct Unk_ddfaa0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddfaa0_Self_58, field_48, 0x48);
struct Unk_23f0b38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23f0b38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f0b38_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f0b38 : Unk_23f0b38_0, Unk_23f0b38_48, Unk_23f0b38_50 {
    void vf0();
    Unk_23f0b38() {}
};
struct Unk_de0bf0_Self_58;
struct Unk_de0bf0_Self_a0;
struct Unk_de0bf0_Self_b0;
struct Unk_de0bf0_Self_e0;
struct Unk_de0bf0_Self_f0_0;
struct Unk_de0bf0_Self_140;
struct Unk_de0bf0_Self_150;
struct Unk_de0bf0_Self_180;
struct Unk_de0bf0_Self_190_0;
struct Unk_de0bf0_Self_200;
struct Unk_de0bf0_Self_210;
struct Unk_de0bf0_Self_240;
struct Unk_de0bf0_Self_250_0;
struct Unk_de0bf0_Self {
    u8 _0[0x58];
    Unk_de0bf0_Self_58* field_58;
    u8 _60[0x20];
    u8 field_80[0x20];
    Unk_de0bf0_Self_a0* field_a0;
    u8 _a8[0x8];
    Unk_de0bf0_Self_b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x20];
    Unk_de0bf0_Self_e0* field_e0;
    u8 _e8[0x8];
    Unk_de0bf0_Self_f0_0** field_f0;
    u64 field_f8;
    u64 field_100;
    u8 _108[0x18];
    u8 field_120[0x20];
    Unk_de0bf0_Self_140* field_140;
    u8 _148[0x8];
    Unk_de0bf0_Self_150* field_150;
    u8 _158[0x8];
    u8 field_160[0x20];
    Unk_de0bf0_Self_180* field_180;
    u8 _188[0x8];
    Unk_de0bf0_Self_190_0** field_190;
    u64 field_198;
    u64 field_1a0;
    u8 _1a8[0x38];
    u8 field_1e0[0x20];
    Unk_de0bf0_Self_200* field_200;
    u8 _208[0x8];
    Unk_de0bf0_Self_210* field_210;
    u8 _218[0x8];
    u8 field_220[0x20];
    Unk_de0bf0_Self_240* field_240;
    u8 _248[0x8];
    Unk_de0bf0_Self_250_0** field_250;
    u64 field_258;
    u64 field_260;
};
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self, field_260, 0x260);
struct Unk_de0bf0_Self_f0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de0bf0_Self_250_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de0bf0_Self_210 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_de0bf0_Self_240 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_200 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_190_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de0bf0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_de0bf0_Self_180 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_de0bf0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_de0bf0_Self_f0_0 {
    u8 _0[0x48];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self_f0_0, field_48, 0x48);
struct Unk_de0bf0_Self_250_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self_250_0, field_48, 0x48);
struct Unk_de0bf0_Self_190_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self_190_0, field_48, 0x48);
struct Unk_de0bf0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self_58, field_48, 0x48);
struct Unk_23f0bf0_0 {
    virtual ~Unk_23f0bf0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23f0bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f0bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f0bf0 : Unk_23f0bf0_0, Unk_23f0bf0_48, Unk_23f0bf0_50 {
    ~Unk_23f0bf0();
    Unk_23f0bf0() {}
};
struct Unk_de4710_Self_58;
struct Unk_de4710_Self_60;
struct Unk_de4710_Self_78;
struct Unk_de4710_Self_80;
struct Unk_de4710_Self_98;
struct Unk_de4710_Self_b0;
struct Unk_de4710_Self_b8;
struct Unk_23f0ca8_0 {
    virtual ~Unk_23f0ca8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23f0ca8_48 {
    virtual ~Unk_23f0ca8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f0ca8 : Unk_23f0ca8_0, Unk_23f0ca8_48 {
    ~Unk_23f0ca8();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_de4710_Self_58* field_58;
    Unk_de4710_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    Unk_de4710_Self_78* field_78;
    Unk_de4710_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    Unk_de4710_Self_98* field_98;
    u8 _a0[0x10];
    Unk_de4710_Self_b0* field_b0;
    Unk_de4710_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f0ca8, field_b8, 0xb8);
struct Unk_de4710_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_de4710_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_de4710_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de4710_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_de4710_Self_78* vf3();
};
struct Unk_de4710_Self_58_8;
struct Unk_de4710_Self_58 {
    u8 _0[0x8];
    Unk_de4710_Self_58_8* field_8;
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
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58, field_b0, 0xb0);
struct Unk_de4710_Self_58_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de4710_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_de4710_Self_b0 {
    Unk_de4710_Self_b0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_de4710_Self_b0, field_0, 0x0);
struct Unk_de4710_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de4710_Self_80, field_48, 0x48);
struct Unk_de4710_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de4710_Self_78, field_48, 0x48);
struct Unk_de4710_Self_58_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de4710_Self_58_8, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_ddee10(void*);
void Unk_ddf700(void*);
void Unk_ddff80(u64, void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100ddd8e0
Unk_ddd8e0_Self_58* Unk_ddd8e0(void* a0) {
    Unk_ddd8e0_Self* self = static_cast<Unk_ddd8e0_Self*>(a0);
    new (self) Unk_23f0920;
    u64 v0 = self->field_190;
    if (v0 != 0) {
        u64 v1 = self->field_180;
        self->field_140->vf3(v1, v0 + (v0 << 1) << 3, 8);
    }
    Unk_ddd8e0_Self_170* p0 = self->field_170;
    if (static_cast<void*>(reinterpret_cast<Unk_ddd8e0_Self_170*>(self->field_150)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_ddd8e0_Self_130* p1 = self->field_130;
    if (static_cast<void*>(reinterpret_cast<Unk_ddd8e0_Self_130*>(self->field_110)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    u64 v2 = self->field_e8;
    if (v2 != 0) {
        Unk_ddd8e0_Self_e0_0** p2 = self->field_e0;
        Unk_ddd8e0_Self_e0_0** p3 = p2;
        u64 v3 = v2;
        do {
            Unk_ddd8e0_Self_e0_0* p4 = *p3;
            u64 v4 = v3 - 1;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_ddd8e0_Self_e0_0_48*>(&p4->field_48)->vf3();
                *p3 = nullptr;
            }
            p3 = p3 + 1;
            v3 = v4;
        } while (v3 != 0);
    }
    u64 v5 = self->field_f0;
    if (v5 != 0) {
        void* p5 = self->field_e0;
        self->field_a0->vf3(p5, v5 << 3, 8);
    }
    Unk_ddd8e0_Self_d0* p6 = self->field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_ddd8e0_Self_d0*>(self->field_b0)) != p6) {
        if (p6 != nullptr) {
            p6->vf5();
        }
    } else {
        p6->vf4();
    }
    Unk_ddd8e0_Self_90* p7 = self->field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_ddd8e0_Self_90*>(self->field_70)) != p7) {
        if (p7 != nullptr) {
            p7->vf5();
        }
    } else {
        p7->vf4();
    }
    Unk_ddd8e0_Self_58* p8 = self->field_58;
    new (self) Unk_239a418;
    if (p8 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ddd8e0_Self_58_48*>(&p8->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ddd8e0_Self_58*>(r0);
    }
    return p8;
}

// 0x7100dded80
Unk_23f09d8::~Unk_23f09d8() {
    Unk_ddee10(this);
    Unk_dded80_Self_120* p0 = field_120;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_dded80_Self_120_48*>(&p0->field_48)->vf3();
        field_120 = nullptr;
    }
    Unk_dded80_Self_118* p1 = field_118;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_dded80_Self_118_48*>(&p1->field_48)->vf3();
        field_118 = nullptr;
    }
    Unk_dded80_Self_110* p2 = field_110;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_dded80_Self_110_48*>(&p2->field_48)->vf3();
        field_110 = nullptr;
    }
    Unk_ddf700(this);
}

// 0x7100ddfaa0
Unk_ddfaa0_Self_58* Unk_ddfaa0(void* a0) {
    Unk_ddfaa0_Self* self = static_cast<Unk_ddfaa0_Self*>(a0);
    new (self) Unk_23f0b38;
    Unk_ddfaa0_Self_60* p0 = self->field_60;
    Unk_ddfaa0_Self_60* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ddfaa0_Self_60_48*>(&p0->field_48)->vf2();
    }
    Unk_ddff80(reinterpret_cast<u64>(self), &l0);
    Unk_ddfaa0_Self_60* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ddfaa0_Self_60_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_ddfaa0_Self_60* p2 = self->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ddfaa0_Self_60_48*>(&p2->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_ddfaa0_Self_58* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ddfaa0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ddfaa0_Self_58*>(r0);
    }
    return p3;
}

// 0x7100de0bf0
Unk_de0bf0_Self_58* Unk_de0bf0(void* a0) {
    Unk_de0bf0_Self* self = static_cast<Unk_de0bf0_Self*>(a0);
    u64 v0 = self->field_f8;
    new (self) Unk_23f0bf0;
    if (v0 != 0) {
        Unk_de0bf0_Self_f0_0** p0 = self->field_f0;
        Unk_de0bf0_Self_f0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_de0bf0_Self_f0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_de0bf0_Self_f0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_258;
    self->field_f8 = 0;
    if (v3 != 0) {
        Unk_de0bf0_Self_250_0** p3 = self->field_250;
        Unk_de0bf0_Self_250_0** p4 = p3;
        u64 v4 = v3;
        do {
            Unk_de0bf0_Self_250_0* p5 = *p4;
            u64 v5 = v4 - 1;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_de0bf0_Self_250_0_48*>(&p5->field_48)->vf3();
                *p4 = nullptr;
            }
            p4 = p4 + 1;
            v4 = v5;
        } while (v4 != 0);
    }
    u64 v6 = self->field_260;
    if (v6 != 0) {
        void* p6 = self->field_250;
        self->field_210->vf3(p6, v6 << 3, 8);
    }
    Unk_de0bf0_Self_240* p7 = self->field_240;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_240*>(self->field_220)) != p7) {
        if (p7 != nullptr) {
            p7->vf5();
        }
    } else {
        p7->vf4();
    }
    Unk_de0bf0_Self_200* p8 = self->field_200;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_200*>(self->field_1e0)) != p8) {
        if (p8 != nullptr) {
            p8->vf5();
        }
    } else {
        p8->vf4();
    }
    u64 v7 = self->field_198;
    if (v7 != 0) {
        Unk_de0bf0_Self_190_0** p9 = self->field_190;
        Unk_de0bf0_Self_190_0** p10 = p9;
        u64 v8 = v7;
        do {
            Unk_de0bf0_Self_190_0* p11 = *p10;
            u64 v9 = v8 - 1;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_de0bf0_Self_190_0_48*>(&p11->field_48)->vf3();
                *p10 = nullptr;
            }
            p10 = p10 + 1;
            v8 = v9;
        } while (v8 != 0);
    }
    u64 v10 = self->field_1a0;
    if (v10 != 0) {
        void* p12 = self->field_190;
        self->field_150->vf3(p12, v10 << 3, 8);
    }
    Unk_de0bf0_Self_180* p13 = self->field_180;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_180*>(self->field_160)) != p13) {
        if (p13 != nullptr) {
            p13->vf5();
        }
    } else {
        p13->vf4();
    }
    Unk_de0bf0_Self_140* p14 = self->field_140;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_140*>(self->field_120)) != p14) {
        if (p14 != nullptr) {
            p14->vf5();
        }
    } else {
        p14->vf4();
    }
    u64 v11 = self->field_f8;
    if (v11 != 0) {
        Unk_de0bf0_Self_f0_0** p15 = self->field_f0;
        Unk_de0bf0_Self_f0_0** p16 = p15;
        u64 v12 = v11;
        do {
            Unk_de0bf0_Self_f0_0* p17 = *p16;
            u64 v13 = v12 - 1;
            if (p17 != nullptr) {
                reinterpret_cast<Unk_de0bf0_Self_f0_0_48*>(&p17->field_48)->vf3();
                *p16 = nullptr;
            }
            p16 = p16 + 1;
            v12 = v13;
        } while (v12 != 0);
    }
    u64 v14 = self->field_100;
    if (v14 != 0) {
        void* p18 = self->field_f0;
        self->field_b0->vf3(p18, v14 << 3, 8);
    }
    Unk_de0bf0_Self_e0* p19 = self->field_e0;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_e0*>(self->field_c0)) != p19) {
        if (p19 != nullptr) {
            p19->vf5();
        }
    } else {
        p19->vf4();
    }
    Unk_de0bf0_Self_a0* p20 = self->field_a0;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_a0*>(self->field_80)) == p20) {
        p20->vf4();
    } else {
        if (p20 != nullptr) {
            p20->vf5();
        }
    }
    Unk_de0bf0_Self_58* p21 = self->field_58;
    new (self) Unk_239a418;
    if (p21 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_de0bf0_Self_58_48*>(&p21->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_de0bf0_Self_58*>(r0);
    }
    return p21;
}

// 0x7100de4710
Unk_23f0ca8::~Unk_23f0ca8() {
    Unk_de4710_Self_b0* p0 = field_b0;
    Unk_de4710_Self_b0* p1 = p0;
    while (p1 != nullptr) {
        Unk_de4710_Self_b8* p2 = field_b8;
        Unk_de4710_Self_b0* p3 = p1->field_0;
        p2->vf3(p1, 0x20, 8);
        p1 = p3;
    }
    u64 v0 = field_88;
    field_88 = 0;
    if (v0 != 0) {
        field_98->vf3(v0, field_90 << 3, 8);
    }
    Unk_de4710_Self_80* p4 = field_80;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_de4710_Self_80_48*>(&p4->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_de4710_Self_78* p5 = field_78;
    Unk_de4710_Self_78* p6;
    if (p5 != nullptr) {
        Unk_de4710_Self_78* r0 = reinterpret_cast<Unk_de4710_Self_78_48*>(&p5->field_48)->vf3();
        field_78 = nullptr;
        p6 = r0;
    } else {
        p6 = p5;
    }
    Unk_de4710_Self_58* p7 = field_58;
    field_58 = nullptr;
    if (p7 != nullptr) {
        Unk_de4710_Self_58_8* p8 = p7->field_8;
        new (p7) Unk_236d3d8;
        if (p8 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p8), p7);
            Unk_de4710_Self_58_8* p9 = p7->field_8;
            p7->field_8 = nullptr;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_de4710_Self_58_8_48*>(&p9->field_48)->vf3();
            }
        } else {
            p7->field_8 = nullptr;
        }
        u64 v1 = p7->field_98;
        if (v1 != 0) {
            p7->field_a0 = 0;
            p7->field_a8 = 0;
            p7->field_90 = 0;
            p7->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p7->field_b0);
        }
        u64 v2 = p7->field_18;
        if (v2 != 0) {
            p7->field_20 = 0;
            p7->field_28 = 0;
            p7->field_10 = 0;
            p7->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(p7->field_30);
        }
        Unk_de4710_Self_58_8* p10 = p7->field_8;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_de4710_Self_58_8_48*>(&p10->field_48)->vf3();
            p7->field_8 = nullptr;
        }
        field_60->vf3(p7, field_68, field_70);
        return;
    }
}
