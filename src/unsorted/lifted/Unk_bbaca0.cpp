// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u8 _58[0x38];
};
struct Unk_23d3e88 : Unk_23f43c8 {
    ~Unk_23d3e88();
    static void operator delete(void*) {}
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_130, 0x130);
struct Unk_2399590_0 {
    virtual ~Unk_2399590_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_2399590_48 {
    virtual ~Unk_2399590_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399590_50 {
    virtual void vf50_0();
    virtual ~Unk_2399590_50() {}
};
struct Unk_2399590 : Unk_2399590_0, Unk_2399590_48, Unk_2399590_50 {
    ~Unk_2399590();
    u8 _58[0x240];
};
struct Unk_bc0c30_Self_298;
struct Unk_bc0c30_Self_2a0;
struct Unk_bc0c30_Self_2b8;
struct Unk_bc0c30_Self_2d8;
struct Unk_bc0c30_Self_2f0;
struct Unk_bc0c30_Self_2f8;
struct Unk_bc0c30_Self_328;
struct Unk_bc0c30_Self_348;
struct Unk_23d40f8 : Unk_2399590 {
    ~Unk_23d40f8();
    static void operator delete(void*) {}
    Unk_bc0c30_Self_298* field_298;
    Unk_bc0c30_Self_2a0* field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    Unk_bc0c30_Self_2b8* field_2b8;
    u8 _2c0[0x8];
    u64 field_2c8;
    u64 field_2d0;
    Unk_bc0c30_Self_2d8* field_2d8;
    u8 _2e0[0x10];
    Unk_bc0c30_Self_2f0* field_2f0;
    Unk_bc0c30_Self_2f8* field_2f8;
    u8 _300[0x28];
    Unk_bc0c30_Self_328* field_328;
    u8 _330[0x10];
    u8 field_340[0x8];
    Unk_bc0c30_Self_348* field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u8 field_370[0x60];
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    u64 field_3e8;
    u8 field_3f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_3f0, 0x3f0);
struct Unk_bc0c30_Self_2b8_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc0c30_Self_2b8_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc0c30_Self_2b8_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc0c30_Self_2b8_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc0c30_Self_2b8_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc0c30_Self_2b8_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc0c30_Self_2b8_60;
struct Unk_bc0c30_Self_2b8_68;
struct Unk_bc0c30_Self_2b8_70;
struct Unk_bc0c30_Self_2b8_78;
struct Unk_bc0c30_Self_2b8_80;
struct Unk_bc0c30_Self_2b8_88;
struct Unk_bc0c30_Self_2b8 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_bc0c30_Self_2b8_60* field_60;
    Unk_bc0c30_Self_2b8_68* field_68;
    Unk_bc0c30_Self_2b8_70* field_70;
    Unk_bc0c30_Self_2b8_78* field_78;
    Unk_bc0c30_Self_2b8_80* field_80;
    Unk_bc0c30_Self_2b8_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8, field_88, 0x88);
struct Unk_bc0c30_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc0c30_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc0c30_Self_328_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc0c30_Self_2f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bc0c30_Self_2d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_bc0c30_Self_298 {
    virtual void vf0();
};
struct Unk_bc0c30_Self_2a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bc0c30_Self_2f0 {
    Unk_bc0c30_Self_2f0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2f0, field_0, 0x0);
struct Unk_bc0c30_Self_2b8_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8_60, field_48, 0x48);
struct Unk_bc0c30_Self_2b8_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8_68, field_48, 0x48);
struct Unk_bc0c30_Self_2b8_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8_70, field_48, 0x48);
struct Unk_bc0c30_Self_2b8_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8_78, field_48, 0x48);
struct Unk_bc0c30_Self_2b8_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8_80, field_48, 0x48);
struct Unk_bc0c30_Self_2b8_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_2b8_88, field_48, 0x48);
struct Unk_bc0c30_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_348, field_48, 0x48);
struct Unk_bc0c30_Self_328 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc0c30_Self_328, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_bc78a0_Self_58;
struct Unk_bc78a0_Self_68;
struct Unk_bc78a0_Self_b0;
struct Unk_bc78a0_Self_c0;
struct Unk_bc78a0_Self_f0;
struct Unk_bc78a0_Self_100_0;
struct Unk_bc78a0_Self {
    u8 _0[0x58];
    Unk_bc78a0_Self_58* field_58;
    u8 _60[0x8];
    Unk_bc78a0_Self_68* field_68;
    u8 _70[0x20];
    u8 field_90[0x20];
    Unk_bc78a0_Self_b0* field_b0;
    u8 _b8[0x8];
    Unk_bc78a0_Self_c0* field_c0;
    u8 _c8[0x8];
    u8 field_d0[0x20];
    Unk_bc78a0_Self_f0* field_f0;
    u8 _f8[0x8];
    Unk_bc78a0_Self_100_0** field_100;
    u64 field_108;
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self, field_110, 0x110);
struct Unk_bc78a0_Self_100_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc78a0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bc78a0_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_bc78a0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_bc78a0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc78a0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bc78a0_Self_100_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self_100_0, field_48, 0x48);
struct Unk_bc78a0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self_68, field_48, 0x48);
struct Unk_bc78a0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc78a0_Self_58, field_48, 0x48);
struct Unk_23d4298_0 {
    virtual ~Unk_23d4298_0();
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
struct Unk_23d4298_48 {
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
struct Unk_23d4298_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d4298 : Unk_23d4298_0, Unk_23d4298_48, Unk_23d4298_50 {
    ~Unk_23d4298();
    Unk_23d4298() {}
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
struct Unk_23d4470_0 {
    virtual ~Unk_23d4470_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23d4470_48 {
    virtual ~Unk_23d4470_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d4470_50 {
    virtual void vf50_0();
    virtual ~Unk_23d4470_50() {}
};
struct Unk_23d4470 : Unk_23d4470_0, Unk_23d4470_48, Unk_23d4470_50 {
    ~Unk_23d4470();
    u8 _58[0x328];
};
struct Unk_bd37b0_Self_390;
struct Unk_bd37b0_Self_3a8;
struct Unk_bd37b0_Self_3b0;
struct Unk_23d50b8 : Unk_23d4470 {
    ~Unk_23d50b8();
    static void operator delete(void*) {}
    u64 field_380;
    u64 field_388;
    Unk_bd37b0_Self_390* field_390;
    u8 _398[0x10];
    Unk_bd37b0_Self_3a8* field_3a8;
    Unk_bd37b0_Self_3b0* field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_3b0, 0x3b0);
struct Unk_bd37b0_Self_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bd37b0_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_bd37b0_Self_3a8 {
    Unk_bd37b0_Self_3a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bd37b0_Self_3a8, field_0, 0x0);
struct Unk_be7e40_Self_58;
struct Unk_be7e40_Self {
    u8 _0[0x58];
    Unk_be7e40_Self_58* field_58;
    u8 field_60[0x30];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be7e40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_be7e40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_be7e40_Self, field_90, 0x90);
struct Unk_be7e40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_be7e40_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_be7e40_Self_58, field_48, 0x48);
struct Unk_23d6678_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23d6678_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d6678_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d6678 : Unk_23d6678_0, Unk_23d6678_48, Unk_23d6678_50 {
    void vf0();
    Unk_23d6678() {}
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
struct Unk_23d6a30_0 {
    virtual ~Unk_23d6a30_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23d6a30_48 {
    virtual ~Unk_23d6a30_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d6a30_50 {
    virtual void vf50_0();
    virtual ~Unk_23d6a30_50() {}
};
struct Unk_23d6a30 : Unk_23d6a30_0, Unk_23d6a30_48, Unk_23d6a30_50 {
    ~Unk_23d6a30();
    u8 _58[0x568];
};
struct Unk_bf6a10_Self_5c8;
struct Unk_bf6a10_Self_6d0;
struct Unk_bf6a10_Self_6e8;
struct Unk_bf6a10_Self_7f8;
struct Unk_23d7360 : Unk_23d6a30 {
    ~Unk_23d7360();
    static void operator delete(void*) {}
    u8 field_5c0[0x8];
    Unk_bf6a10_Self_5c8* field_5c8;
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 field_5f0[0x60];
    u64 field_650;
    u64 field_658;
    u64 field_660;
    u64 field_668;
    u8 field_670[0x60];
    Unk_bf6a10_Self_6d0* field_6d0;
    u8 _6d8[0x8];
    u8 field_6e0[0x8];
    Unk_bf6a10_Self_6e8* field_6e8;
    u64 field_6f0;
    u64 field_6f8;
    u64 field_700;
    u64 field_708;
    u8 field_710[0x60];
    u64 field_770;
    u64 field_778;
    u64 field_780;
    u64 field_788;
    u8 field_790[0x68];
    Unk_bf6a10_Self_7f8* field_7f8;
};
PKMN_OFFSET_ASSERT(Unk_23d7360, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_7f8, 0x7f8);
struct Unk_bf6a10_Self_7f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6a10_Self_6e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6a10_Self_6d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6a10_Self_5c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf6a10_Self_7f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6a10_Self_7f8, field_48, 0x48);
struct Unk_bf6a10_Self_6e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6a10_Self_6e8, field_48, 0x48);
struct Unk_bf6a10_Self_6d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6a10_Self_6d0, field_48, 0x48);
struct Unk_bf6a10_Self_5c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf6a10_Self_5c8, field_48, 0x48);
struct Unk_bfd300_Self_58;
struct Unk_bfd300_Self_68;
struct Unk_bfd300_Self_78;
struct Unk_bfd300_Self_98;
struct Unk_bfd300_Self {
    u8 _0[0x58];
    Unk_bfd300_Self_58* field_58;
    u8 _60[0x8];
    Unk_bfd300_Self_68* field_68;
    u8 _70[0x8];
    Unk_bfd300_Self_78* field_78;
    u8 _80[0x10];
    u8 field_90[0x8];
    Unk_bfd300_Self_98* field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x60];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_bfd300_Self, field_140, 0x140);
struct Unk_bfd300_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfd300_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfd300_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfd300_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bfd300_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_98, field_48, 0x48);
struct Unk_bfd300_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_78, field_48, 0x48);
struct Unk_bfd300_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_68, field_48, 0x48);
struct Unk_bfd300_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd300_Self_58, field_48, 0x48);
struct Unk_23d7838_0 {
    virtual ~Unk_23d7838_0();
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
struct Unk_23d7838_48 {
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
struct Unk_23d7838_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d7838 : Unk_23d7838_0, Unk_23d7838_48, Unk_23d7838_50 {
    ~Unk_23d7838();
    Unk_23d7838() {}
};
struct Unk_23f5ec8_0 {
    virtual ~Unk_23f5ec8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12();
    u8 _8[0x40];
};
struct Unk_23f5ec8_48 {
    virtual ~Unk_23f5ec8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5ec8_50 {
    virtual void vf50_0();
    virtual ~Unk_23f5ec8_50() {}
};
struct Unk_23f5ec8 : Unk_23f5ec8_0, Unk_23f5ec8_48, Unk_23f5ec8_50 {
    ~Unk_23f5ec8();
    u8 _58[0x30];
};
struct Unk_c1aab0_Self_88;
struct Unk_c1aab0_Self_90;
struct Unk_c1aab0_Self_98;
struct Unk_c1aab0_Self_a8;
struct Unk_c1aab0_Self_e0;
struct Unk_23d9830 : Unk_23f5ec8 {
    ~Unk_23d9830();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    static void operator delete(void*) {}
    Unk_c1aab0_Self_88* field_88;
    Unk_c1aab0_Self_90* field_90;
    Unk_c1aab0_Self_98* field_98;
    u8 _a0[0x8];
    Unk_c1aab0_Self_a8* field_a8;
    u8 _b0[0x30];
    Unk_c1aab0_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_23d9830, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_e0, 0xe0);
struct Unk_c1aab0_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1aab0_Self_a8_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_c1aab0_Self_a8_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c1aab0_Self_a8_58, field_60, 0x60);
struct Unk_c1aab0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_c1aab0_Self_a8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_c1aab0_Self_a8, field_58, 0x58);
struct Unk_c1aab0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1aab0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1aab0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1aab0_Self_e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1aab0_Self_e0, field_48, 0x48);
struct Unk_c1aab0_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1aab0_Self_98, field_48, 0x48);
struct Unk_c1aab0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1aab0_Self_90, field_48, 0x48);
struct Unk_c1aab0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1aab0_Self_88, field_48, 0x48);
struct Unk_c1e5a0_Self_58;
struct Unk_c1e5a0_Self_68;
struct Unk_c1e5a0_Self_f8;
struct Unk_c1e5a0_Self_100;
struct Unk_c1e5a0_Self_108;
struct Unk_c1e5a0_Self_110;
struct Unk_c1e5a0_Self {
    u8 _0[0x58];
    Unk_c1e5a0_Self_58* field_58;
    u8 _60[0x8];
    Unk_c1e5a0_Self_68* field_68;
    u8 _70[0x88];
    Unk_c1e5a0_Self_f8* field_f8;
    Unk_c1e5a0_Self_100* field_100;
    Unk_c1e5a0_Self_108* field_108;
    Unk_c1e5a0_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self, field_110, 0x110);
struct Unk_c1e5a0_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e5a0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e5a0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e5a0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e5a0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1e5a0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c1e5a0_Self_110 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_110, field_48, 0x48);
struct Unk_c1e5a0_Self_108 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_108, field_48, 0x48);
struct Unk_c1e5a0_Self_100 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_100, field_48, 0x48);
struct Unk_c1e5a0_Self_f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_f8, field_48, 0x48);
struct Unk_c1e5a0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_68, field_48, 0x48);
struct Unk_c1e5a0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1e5a0_Self_58, field_48, 0x48);
struct Unk_23d9bd0_0 {
    virtual ~Unk_23d9bd0_0();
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
struct Unk_23d9bd0_48 {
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
struct Unk_23d9bd0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d9bd0 : Unk_23d9bd0_0, Unk_23d9bd0_48, Unk_23d9bd0_50 {
    ~Unk_23d9bd0();
    Unk_23d9bd0() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_be8250(void*);

// 0x7100bbaca0
Unk_23d3e88::~Unk_23d3e88() {
    u64 v0 = field_118;
    if (v0 != 0) {
        field_120 = 0;
        field_128 = 0;
        field_110 = 0;
        field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_130);
    }
    u64 v1 = field_98;
    if (v1 != 0) {
        field_a0 = 0;
        field_a8 = 0;
        field_90 = 0;
        field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_b0);
    }
}

// 0x7100bc0c30
Unk_23d40f8::~Unk_23d40f8() {
    Unk_bc0c30_Self_2b8* p0 = field_2b8;
    Unk_bc0c30_Self_2b8_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bc0c30_Self_2b8_60_48*>(&p1->field_48)->vf3();
        p0->field_60 = nullptr;
    }
    Unk_bc0c30_Self_2b8* p2 = field_2b8;
    Unk_bc0c30_Self_2b8_68* p3 = p2->field_68;
    Unk_bc0c30_Self_2b8* p5;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bc0c30_Self_2b8_68_48*>(&p3->field_48)->vf3();
        p2->field_68 = nullptr;
        Unk_bc0c30_Self_2b8* p4 = field_2b8;
        p5 = p4;
    } else {
        p5 = p2;
    }
    Unk_bc0c30_Self_2b8_70* p6 = p5->field_70;
    Unk_bc0c30_Self_2b8* p8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bc0c30_Self_2b8_70_48*>(&p6->field_48)->vf3();
        p5->field_70 = nullptr;
        Unk_bc0c30_Self_2b8* p7 = field_2b8;
        p8 = p7;
    } else {
        p8 = p5;
    }
    Unk_bc0c30_Self_2b8_78* p9 = p8->field_78;
    Unk_bc0c30_Self_2b8* p11;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_bc0c30_Self_2b8_78_48*>(&p9->field_48)->vf3();
        p8->field_78 = nullptr;
        Unk_bc0c30_Self_2b8* p10 = field_2b8;
        p11 = p10;
    } else {
        p11 = p8;
    }
    Unk_bc0c30_Self_2b8_80* p12 = p11->field_80;
    Unk_bc0c30_Self_2b8* p14;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_bc0c30_Self_2b8_80_48*>(&p12->field_48)->vf3();
        p11->field_80 = nullptr;
        Unk_bc0c30_Self_2b8* p13 = field_2b8;
        p14 = p13;
    } else {
        p14 = p11;
    }
    Unk_bc0c30_Self_2b8_88* p15 = p14->field_88;
    Unk_bc0c30_Self_2b8* p17;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_bc0c30_Self_2b8_88_48*>(&p15->field_48)->vf3();
        p14->field_88 = nullptr;
        Unk_bc0c30_Self_2b8* p16 = field_2b8;
        p17 = p16;
    } else {
        p17 = p14;
    }
    if (p17 != nullptr) {
        reinterpret_cast<Unk_bc0c30_Self_2b8_48*>(&p17->field_48)->vf3();
        field_2b8 = nullptr;
    }
    Unk_bc0c30_Self_348* p18 = field_348;
    new (reinterpret_cast<u8*>(this) + 0x340) Unk_236d3d8;
    if (p18 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p18), field_340);
        Unk_bc0c30_Self_348* p19 = field_348;
        field_348 = nullptr;
        if (p19 != nullptr) {
            reinterpret_cast<Unk_bc0c30_Self_348_48*>(&p19->field_48)->vf3();
        }
    } else {
        field_348 = nullptr;
    }
    u64 v0 = field_3d8;
    if (v0 != 0) {
        field_3e8 = 0;
        field_3e0 = 0;
        field_3d8 = 0;
        field_3d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_3f0);
    }
    u64 v1 = field_358;
    if (v1 != 0) {
        field_368 = 0;
        field_360 = 0;
        field_358 = 0;
        field_350 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_370);
    }
    Unk_bc0c30_Self_348* p20 = field_348;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_bc0c30_Self_348_48*>(&p20->field_48)->vf3();
        field_348 = nullptr;
    }
    Unk_bc0c30_Self_328* p21 = field_328;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_bc0c30_Self_328_48*>(&p21->field_48)->vf3();
        field_328 = nullptr;
    }
    Unk_bc0c30_Self_2f0* p22 = field_2f0;
    Unk_bc0c30_Self_2f0* p23 = p22;
    while (p23 != nullptr) {
        Unk_bc0c30_Self_2f8* p24 = field_2f8;
        Unk_bc0c30_Self_2f0* p25 = p23->field_0;
        p24->vf3(p23, 0x18, 4);
        p23 = p25;
    }
    u64 v2 = field_2c8;
    field_2c8 = 0;
    if (v2 != 0) {
        u64 v3 = field_2d0;
        Unk_bc0c30_Self_2d8* p26 = field_2d8;
        p26->vf3(v2, v3 << 3, 4);
    }
    Unk_bc0c30_Self_2b8* p27 = field_2b8;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_bc0c30_Self_2b8_48*>(&p27->field_48)->vf3();
        field_2b8 = nullptr;
    }
    Unk_bc0c30_Self_298* p28 = field_298;
    field_298 = nullptr;
    if (p28 != nullptr) {
        p28->vf0();
        Unk_bc0c30_Self_2a0* p29 = field_2a0;
        u64 v4 = field_2a8;
        u64 v5 = field_2b0;
        p29->vf3(p28, v4, v5);
    }
}

// 0x7100bc78a0
Unk_bc78a0_Self_58* Unk_bc78a0(void* a0) {
    Unk_bc78a0_Self* self = static_cast<Unk_bc78a0_Self*>(a0);
    u64 v0 = self->field_108;
    new (self) Unk_23d4298;
    if (v0 != 0) {
        Unk_bc78a0_Self_100_0** p0 = self->field_100;
        Unk_bc78a0_Self_100_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_bc78a0_Self_100_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_bc78a0_Self_100_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = self->field_110;
    if (v3 != 0) {
        void* p3 = self->field_100;
        self->field_c0->vf3(p3, v3 << 3, 8);
    }
    Unk_bc78a0_Self_f0* p4 = self->field_f0;
    if (static_cast<void*>(reinterpret_cast<Unk_bc78a0_Self_f0*>(self->field_d0)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_bc78a0_Self_b0* p5 = self->field_b0;
    if (static_cast<void*>(reinterpret_cast<Unk_bc78a0_Self_b0*>(self->field_90)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    Unk_bc78a0_Self_68* p6 = self->field_68;
    new (self) Unk_2399bf0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bc78a0_Self_68_48*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_bc78a0_Self_58* p7 = self->field_58;
    new (self) Unk_23c1b18;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_bc78a0_Self_58_48*>(&p7->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_bc78a0_Self_58*>(r0);
    }
    return p7;
}

// 0x7100bd37b0
Unk_23d50b8::~Unk_23d50b8() {
    Unk_bd37b0_Self_3a8* p0 = field_3a8;
    Unk_bd37b0_Self_3a8* p1 = p0;
    while (p1 != nullptr) {
        Unk_bd37b0_Self_3b0* p2 = field_3b0;
        Unk_bd37b0_Self_3a8* p3 = p1->field_0;
        p2->vf3(p1, 0x30, 0x10);
        p1 = p3;
    }
    u64 v0 = field_380;
    field_380 = 0;
    if (v0 != 0) {
        u64 v1 = field_388;
        Unk_bd37b0_Self_390* p4 = field_390;
        p4->vf3(v0, v1 << 3, 0x10);
    }
}

// 0x7100be7e40
Unk_be7e40_Self_58* Unk_be7e40(void* a0) {
    Unk_be7e40_Self* self = static_cast<Unk_be7e40_Self*>(a0);
    new (self) Unk_23d6678;
    Unk_be8250(self->field_90);
    Unk_be8250(self->field_60);
    Unk_be7e40_Self_58* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_be7e40_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_be7e40_Self_58*>(r0);
    }
    return p0;
}

// 0x7100bf6a10
Unk_23d7360::~Unk_23d7360() {
    Unk_bf6a10_Self_7f8* p0 = field_7f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bf6a10_Self_7f8_48*>(&p0->field_48)->vf3();
        field_7f8 = nullptr;
    }
    Unk_bf6a10_Self_6e8* p1 = field_6e8;
    new (reinterpret_cast<u8*>(this) + 0x6e0) Unk_236d3d8;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_6e0);
        Unk_bf6a10_Self_6e8* p2 = field_6e8;
        field_6e8 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_bf6a10_Self_6e8_48*>(&p2->field_48)->vf3();
        }
    } else {
        field_6e8 = nullptr;
    }
    u64 v0 = field_778;
    if (v0 != 0) {
        field_788 = 0;
        field_780 = 0;
        field_778 = 0;
        field_770 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_790);
    }
    u64 v1 = field_6f8;
    if (v1 != 0) {
        field_708 = 0;
        field_700 = 0;
        field_6f8 = 0;
        field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_710);
    }
    Unk_bf6a10_Self_6e8* p3 = field_6e8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bf6a10_Self_6e8_48*>(&p3->field_48)->vf3();
        field_6e8 = nullptr;
    }
    Unk_bf6a10_Self_6d0* p4 = field_6d0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bf6a10_Self_6d0_48*>(&p4->field_48)->vf3();
        field_6d0 = nullptr;
    }
    Unk_bf6a10_Self_5c8* p5 = field_5c8;
    new (reinterpret_cast<u8*>(this) + 0x5c0) Unk_236d3d8;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), field_5c0);
        Unk_bf6a10_Self_5c8* p6 = field_5c8;
        field_5c8 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_bf6a10_Self_5c8_48*>(&p6->field_48)->vf3();
        }
    } else {
        field_5c8 = nullptr;
    }
    u64 v2 = field_658;
    if (v2 != 0) {
        field_668 = 0;
        field_660 = 0;
        field_658 = 0;
        field_650 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_670);
    }
    u64 v3 = field_5d8;
    if (v3 != 0) {
        field_5e8 = 0;
        field_5e0 = 0;
        field_5d8 = 0;
        field_5d0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_5f0);
    }
    Unk_bf6a10_Self_5c8* p7 = field_5c8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_bf6a10_Self_5c8_48*>(&p7->field_48)->vf3();
        field_5c8 = nullptr;
    }
}

// 0x7100bfd300
Unk_bfd300_Self_58* Unk_bfd300(void* a0) {
    Unk_bfd300_Self* self = static_cast<Unk_bfd300_Self*>(a0);
    new (self) Unk_23d7838;
    new (reinterpret_cast<u8*>(self) + 0x90) Unk_236d3d8;
    Unk_bfd300_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_90);
        Unk_bfd300_Self_98* p1 = self->field_98;
        self->field_98 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bfd300_Self_98_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_98 = nullptr;
    }
    u64 v0 = self->field_128;
    if (v0 != 0) {
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_140);
    }
    u64 v1 = self->field_a8;
    if (v1 != 0) {
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_c0);
    }
    Unk_bfd300_Self_98* p2 = self->field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bfd300_Self_98_48*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_bfd300_Self_78* p3 = self->field_78;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bfd300_Self_78_48*>(&p3->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_bfd300_Self_68* p4 = self->field_68;
    new (self) Unk_2399bf0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bfd300_Self_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_bfd300_Self_58* p5 = self->field_58;
    new (self) Unk_23c1b18;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_bfd300_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_bfd300_Self_58*>(r0);
    }
    return p5;
}

// 0x7100c1aab0
Unk_23d9830::~Unk_23d9830() {
    Unk_c1aab0_Self_e0* p0 = field_e0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c1aab0_Self_e0_48*>(&p0->field_48)->vf3();
        field_e0 = nullptr;
    }
    Unk_c1aab0_Self_a8* p1 = field_a8;
    if (p1 != nullptr) {
        Unk_c1aab0_Self_a8_58* p2 = p1->field_58;
        if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p2->field_60 = 0;
            p1->vf3();
        }
        field_a8 = nullptr;
    }
    Unk_c1aab0_Self_98* p3 = field_98;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c1aab0_Self_98_48*>(&p3->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_c1aab0_Self_90* p4 = field_90;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c1aab0_Self_90_48*>(&p4->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_c1aab0_Self_88* p5 = field_88;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c1aab0_Self_88_48*>(&p5->field_48)->vf3();
        field_88 = nullptr;
    }
}

// 0x7100c1e5a0
Unk_c1e5a0_Self_58* Unk_c1e5a0(void* a0) {
    Unk_c1e5a0_Self* self = static_cast<Unk_c1e5a0_Self*>(a0);
    new (self) Unk_23d9bd0;
    Unk_c1e5a0_Self_110* p0 = self->field_110;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c1e5a0_Self_110_48*>(&p0->field_48)->vf3();
        self->field_110 = nullptr;
    }
    Unk_c1e5a0_Self_108* p1 = self->field_108;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c1e5a0_Self_108_48*>(&p1->field_48)->vf3();
        self->field_108 = nullptr;
    }
    Unk_c1e5a0_Self_100* p2 = self->field_100;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c1e5a0_Self_100_48*>(&p2->field_48)->vf3();
        self->field_100 = nullptr;
    }
    Unk_c1e5a0_Self_f8* p3 = self->field_f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c1e5a0_Self_f8_48*>(&p3->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_c1e5a0_Self_68* p4 = self->field_68;
    new (self) Unk_2399bf0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c1e5a0_Self_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_c1e5a0_Self_58* p5 = self->field_58;
    new (self) Unk_23c1b18;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c1e5a0_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c1e5a0_Self_58*>(r0);
    }
    return p5;
}
