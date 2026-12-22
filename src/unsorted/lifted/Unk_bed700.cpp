// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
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
    u8 _58[0x2f8];
};
struct Unk_bed700_Self_350;
struct Unk_bed700_Self_370;
struct Unk_bed700_Self_388;
struct Unk_bed700_Self_490;
struct Unk_bed700_Self_498;
struct Unk_23d6bb0 : Unk_23d4470 {
    ~Unk_23d6bb0();
    static void operator delete(void*) {}
    Unk_bed700_Self_350* field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    Unk_bed700_Self_370* field_370;
    u32 field_378;
    u8 _37c[0x4];
    u8 field_380[0x8];
    Unk_bed700_Self_388* field_388;
    u64 field_390;
    u64 field_398;
    u64 field_3a0;
    u64 field_3a8;
    u8 field_3b0[0x60];
    u64 field_410;
    u64 field_418;
    u64 field_420;
    u64 field_428;
    u8 field_430[0x60];
    Unk_bed700_Self_490* field_490;
    Unk_bed700_Self_498* field_498;
};
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_498, 0x498);
struct Unk_bed700_Self_498_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bed700_Self_490_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_bed700_Self_490_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_bed700_Self_490_58, field_60, 0x60);
struct Unk_bed700_Self_490 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_bed700_Self_490_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_bed700_Self_490, field_58, 0x58);
struct Unk_bed700_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bed700_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bed700_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bed700_Self_498 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bed700_Self_498, field_48, 0x48);
struct Unk_bed700_Self_388 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bed700_Self_388, field_48, 0x48);
struct Unk_bed700_Self_350 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bed700_Self_350, field_48, 0x48);
struct Unk_bed700_Self_370 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bed700_Self_370, field_48, 0x48);
struct Unk_23c4708 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c4708() {}
};
struct Unk_bf1640_Self_350;
struct Unk_bf1640_Self_370;
struct Unk_bf1640_Self_388;
struct Unk_bf1640_Self_490;
struct Unk_bf1640_Self_498;
struct Unk_23d6eb0 : Unk_23d4470 {
    ~Unk_23d6eb0();
    static void operator delete(void*) {}
    Unk_bf1640_Self_350* field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    Unk_bf1640_Self_370* field_370;
    u32 field_378;
    u8 _37c[0x4];
    u8 field_380[0x8];
    Unk_bf1640_Self_388* field_388;
    u64 field_390;
    u64 field_398;
    u64 field_3a0;
    u64 field_3a8;
    u8 field_3b0[0x60];
    u64 field_410;
    u64 field_418;
    u64 field_420;
    u64 field_428;
    u8 field_430[0x60];
    Unk_bf1640_Self_490* field_490;
    Unk_bf1640_Self_498* field_498;
};
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_498, 0x498);
struct Unk_bf1640_Self_498_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf1640_Self_490_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_bf1640_Self_490_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_bf1640_Self_490_58, field_60, 0x60);
struct Unk_bf1640_Self_490 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_bf1640_Self_490_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_bf1640_Self_490, field_58, 0x58);
struct Unk_bf1640_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf1640_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf1640_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf1640_Self_498 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf1640_Self_498, field_48, 0x48);
struct Unk_bf1640_Self_388 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf1640_Self_388, field_48, 0x48);
struct Unk_bf1640_Self_350 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf1640_Self_350, field_48, 0x48);
struct Unk_bf1640_Self_370 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf1640_Self_370, field_48, 0x48);
struct Unk_bf9210_Self_358;
struct Unk_bf9210_Self_468;
struct Unk_bf9210_Self_768;
struct Unk_bf9210_Self_a68;
struct Unk_bf9210_Self_b78;
struct Unk_bf9210_Self_c80;
struct Unk_23d7538 : Unk_23d4470 {
    ~Unk_23d7538();
    static void operator delete(void*) {}
    u8 field_350[0x8];
    Unk_bf9210_Self_358* field_358;
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u8 field_380[0x60];
    u64 field_3e0;
    u64 field_3e8;
    u64 field_3f0;
    u64 field_3f8;
    u8 field_400[0x60];
    u8 field_460[0x8];
    Unk_bf9210_Self_468* field_468;
    u64 field_470;
    u64 field_478;
    u64 field_480;
    u64 field_488;
    u8 field_490[0x60];
    u64 field_4f0;
    u64 field_4f8;
    u64 field_500;
    u64 field_508;
    u8 field_510[0x60];
    u8 field_570[0x1f0];
    u8 field_760[0x8];
    Unk_bf9210_Self_768* field_768;
    u64 field_770;
    u64 field_778;
    u64 field_780;
    u64 field_788;
    u8 field_790[0x60];
    u64 field_7f0;
    u64 field_7f8;
    u64 field_800;
    u64 field_808;
    u8 field_810[0x60];
    u8 field_870[0x1f0];
    u8 field_a60[0x8];
    Unk_bf9210_Self_a68* field_a68;
    u64 field_a70;
    u64 field_a78;
    u64 field_a80;
    u64 field_a88;
    u8 field_a90[0x60];
    u64 field_af0;
    u64 field_af8;
    u64 field_b00;
    u64 field_b08;
    u8 field_b10[0x60];
    u8 field_b70[0x8];
    Unk_bf9210_Self_b78* field_b78;
    u64 field_b80;
    u64 field_b88;
    u64 field_b90;
    u64 field_b98;
    u8 field_ba0[0x60];
    u64 field_c00;
    u64 field_c08;
    u64 field_c10;
    u64 field_c18;
    u8 field_c20[0x60];
    Unk_bf9210_Self_c80* field_c80;
};
PKMN_OFFSET_ASSERT(Unk_23d7538, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_a68, 0xa68);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_a78, 0xa78);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_a88, 0xa88);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_a90, 0xa90);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_af0, 0xaf0);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_af8, 0xaf8);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_b00, 0xb00);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_b08, 0xb08);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_b78, 0xb78);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_b90, 0xb90);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_b98, 0xb98);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_c00, 0xc00);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_c08, 0xc08);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_c10, 0xc10);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_c18, 0xc18);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_c80, 0xc80);
struct Unk_bf9210_Self_c80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf9210_Self_b78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf9210_Self_a68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf9210_Self_768_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf9210_Self_468_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf9210_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf9210_Self_c80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf9210_Self_c80, field_48, 0x48);
struct Unk_bf9210_Self_b78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf9210_Self_b78, field_48, 0x48);
struct Unk_bf9210_Self_a68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf9210_Self_a68, field_48, 0x48);
struct Unk_bf9210_Self_768 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf9210_Self_768, field_48, 0x48);
struct Unk_bf9210_Self_468 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf9210_Self_468, field_48, 0x48);
struct Unk_bf9210_Self_358 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf9210_Self_358, field_48, 0x48);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_bfbed0_Self_350;
struct Unk_bfbed0_Self_370;
struct Unk_bfbed0_Self_380;
struct Unk_bfbed0_Self_3a0;
struct Unk_bfbed0_Self_3b8;
struct Unk_bfbed0_Self_4c8;
struct Unk_bfbed0_Self_5d0;
struct Unk_bfbed0_Self_5d8;
struct Unk_bfbed0_Self_5e0;
struct Unk_bfbed0_Self_5e8;
struct Unk_23d7778 : Unk_23d4470 {
    ~Unk_23d7778();
    static void operator delete(void*) {}
    Unk_bfbed0_Self_350* field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    Unk_bfbed0_Self_370* field_370;
    u32 field_378;
    u8 _37c[0x4];
    Unk_bfbed0_Self_380* field_380;
    u64 field_388;
    u64 field_390;
    u64 field_398;
    Unk_bfbed0_Self_3a0* field_3a0;
    u32 field_3a8;
    u8 _3ac[0x4];
    u8 field_3b0[0x8];
    Unk_bfbed0_Self_3b8* field_3b8;
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u8 field_3e0[0x60];
    u64 field_440;
    u64 field_448;
    u64 field_450;
    u64 field_458;
    u8 field_460[0x60];
    u8 field_4c0[0x8];
    Unk_bfbed0_Self_4c8* field_4c8;
    u64 field_4d0;
    u64 field_4d8;
    u64 field_4e0;
    u64 field_4e8;
    u8 field_4f0[0x60];
    u64 field_550;
    u64 field_558;
    u64 field_560;
    u64 field_568;
    u8 field_570[0x60];
    Unk_bfbed0_Self_5d0* field_5d0;
    Unk_bfbed0_Self_5d8* field_5d8;
    Unk_bfbed0_Self_5e0* field_5e0;
    Unk_bfbed0_Self_5e8* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_23d7778, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_5e8, 0x5e8);
struct Unk_bfbed0_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfbed0_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfbed0_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfbed0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfbed0_Self_4c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfbed0_Self_3b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfbed0_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfbed0_Self_3a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfbed0_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfbed0_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfbed0_Self_5e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfbed0_Self_5e8, field_48, 0x48);
struct Unk_bfbed0_Self_5e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfbed0_Self_5e0, field_48, 0x48);
struct Unk_bfbed0_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfbed0_Self_5d8, field_48, 0x48);
struct Unk_bfbed0_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfbed0_Self_5d0, field_48, 0x48);
struct Unk_bfbed0_Self_4c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfbed0_Self_4c8, field_48, 0x48);
struct Unk_bfbed0_Self_3b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfbed0_Self_3b8, field_48, 0x48);
struct Unk_bfbed0_Self_380 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfbed0_Self_380, field_48, 0x48);
struct Unk_bfbed0_Self_3a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfbed0_Self_3a0, field_48, 0x48);
struct Unk_bfbed0_Self_350 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfbed0_Self_350, field_48, 0x48);
struct Unk_bfbed0_Self_370 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfbed0_Self_370, field_48, 0x48);
struct Unk_c13200_Self_350;
struct Unk_c13200_Self_370;
struct Unk_c13200_Self_380;
struct Unk_c13200_Self_3a0;
struct Unk_c13200_Self_3b8;
struct Unk_c13200_Self_4c8;
struct Unk_c13200_Self_5d0;
struct Unk_c13200_Self_5d8;
struct Unk_c13200_Self_5e8;
struct Unk_c13200_Self_5f0;
struct Unk_23d94f0 : Unk_23d4470 {
    ~Unk_23d94f0();
    static void operator delete(void*) {}
    Unk_c13200_Self_350* field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    Unk_c13200_Self_370* field_370;
    u32 field_378;
    u8 _37c[0x4];
    Unk_c13200_Self_380* field_380;
    u64 field_388;
    u64 field_390;
    u64 field_398;
    Unk_c13200_Self_3a0* field_3a0;
    u32 field_3a8;
    u8 _3ac[0x4];
    u8 field_3b0[0x8];
    Unk_c13200_Self_3b8* field_3b8;
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u8 field_3e0[0x60];
    u64 field_440;
    u64 field_448;
    u64 field_450;
    u64 field_458;
    u8 field_460[0x60];
    u8 field_4c0[0x8];
    Unk_c13200_Self_4c8* field_4c8;
    u64 field_4d0;
    u64 field_4d8;
    u64 field_4e0;
    u64 field_4e8;
    u8 field_4f0[0x60];
    u64 field_550;
    u64 field_558;
    u64 field_560;
    u64 field_568;
    u8 field_570[0x60];
    Unk_c13200_Self_5d0* field_5d0;
    Unk_c13200_Self_5d8* field_5d8;
    u8 _5e0[0x8];
    Unk_c13200_Self_5e8* field_5e8;
    Unk_c13200_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_5f0, 0x5f0);
struct Unk_c13200_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13200_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13200_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13200_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13200_Self_4c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13200_Self_3b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13200_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13200_Self_3a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13200_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13200_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c13200_Self_5f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13200_Self_5f0, field_48, 0x48);
struct Unk_c13200_Self_5e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13200_Self_5e8, field_48, 0x48);
struct Unk_c13200_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13200_Self_5d8, field_48, 0x48);
struct Unk_c13200_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13200_Self_5d0, field_48, 0x48);
struct Unk_c13200_Self_4c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13200_Self_4c8, field_48, 0x48);
struct Unk_c13200_Self_3b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13200_Self_3b8, field_48, 0x48);
struct Unk_c13200_Self_380 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13200_Self_380, field_48, 0x48);
struct Unk_c13200_Self_3a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13200_Self_3a0, field_48, 0x48);
struct Unk_c13200_Self_350 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13200_Self_350, field_48, 0x48);
struct Unk_c13200_Self_370 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c13200_Self_370, field_48, 0x48);
struct Unk_23d95b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23d95b0() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_682dd0(void*);

// 0x7100bed700
Unk_23d6bb0::~Unk_23d6bb0() {
    Unk_bed700_Self_498* p0 = field_498;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bed700_Self_498_48*>(&p0->field_48)->vf3();
        field_498 = nullptr;
    }
    Unk_bed700_Self_490* p1 = field_490;
    if (p1 != nullptr) {
        Unk_bed700_Self_490_58* p2 = p1->field_58;
        if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p2->field_60 = 0;
            p1->vf3();
        }
        field_490 = nullptr;
    }
    Unk_bed700_Self_388* p3 = field_388;
    new (reinterpret_cast<u8*>(this) + 0x380) Unk_23c4708;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), field_380);
        Unk_bed700_Self_388* p4 = field_388;
        field_388 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_bed700_Self_388_48*>(&p4->field_48)->vf3();
        }
    } else {
        field_388 = nullptr;
    }
    u64 v0 = field_418;
    if (v0 != 0) {
        field_428 = 0;
        field_420 = 0;
        field_418 = 0;
        field_410 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_430);
    }
    u64 v1 = field_398;
    if (v1 != 0) {
        field_3a8 = 0;
        field_3a0 = 0;
        field_398 = 0;
        field_390 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_3b0);
    }
    Unk_bed700_Self_388* p5 = field_388;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bed700_Self_388_48*>(&p5->field_48)->vf3();
        field_388 = nullptr;
    }
    if (field_368 != 0) {
        Unk_bed700_Self_350* p6 = field_350;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_bed700_Self_350_48*>(&p6->field_48)->vf3();
            field_350 = nullptr;
        }
    }
    Unk_bed700_Self_370* p7 = field_370;
    field_358 = 0xcbf29ce484222645;
    field_350 = nullptr;
    field_360 = reinterpret_cast<u64>("");
    field_368 = 0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_bed700_Self_370_48*>(&p7->field_48)->vf3();
        field_370 = nullptr;
    }
    field_370 = nullptr;
    field_378 = 0;
}

// 0x7100bf1640
Unk_23d6eb0::~Unk_23d6eb0() {
    Unk_bf1640_Self_498* p0 = field_498;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bf1640_Self_498_48*>(&p0->field_48)->vf3();
        field_498 = nullptr;
    }
    Unk_bf1640_Self_490* p1 = field_490;
    if (p1 != nullptr) {
        Unk_bf1640_Self_490_58* p2 = p1->field_58;
        if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p2->field_60 = 0;
            p1->vf3();
        }
        field_490 = nullptr;
    }
    Unk_bf1640_Self_388* p3 = field_388;
    new (reinterpret_cast<u8*>(this) + 0x380) Unk_23c4708;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), field_380);
        Unk_bf1640_Self_388* p4 = field_388;
        field_388 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_bf1640_Self_388_48*>(&p4->field_48)->vf3();
        }
    } else {
        field_388 = nullptr;
    }
    u64 v0 = field_418;
    if (v0 != 0) {
        field_428 = 0;
        field_420 = 0;
        field_418 = 0;
        field_410 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_430);
    }
    u64 v1 = field_398;
    if (v1 != 0) {
        field_3a8 = 0;
        field_3a0 = 0;
        field_398 = 0;
        field_390 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_3b0);
    }
    Unk_bf1640_Self_388* p5 = field_388;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bf1640_Self_388_48*>(&p5->field_48)->vf3();
        field_388 = nullptr;
    }
    if (field_368 != 0) {
        Unk_bf1640_Self_350* p6 = field_350;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_bf1640_Self_350_48*>(&p6->field_48)->vf3();
            field_350 = nullptr;
        }
    }
    Unk_bf1640_Self_370* p7 = field_370;
    field_358 = 0xcbf29ce484222645;
    field_350 = nullptr;
    field_360 = reinterpret_cast<u64>("");
    field_368 = 0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_bf1640_Self_370_48*>(&p7->field_48)->vf3();
        field_370 = nullptr;
    }
    field_370 = nullptr;
    field_378 = 0;
}

// 0x7100bf9210
Unk_23d7538::~Unk_23d7538() {
    Unk_bf9210_Self_c80* p0 = field_c80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bf9210_Self_c80_48*>(&p0->field_48)->vf3();
        field_c80 = nullptr;
    }
    Unk_bf9210_Self_b78* p1 = field_b78;
    new (reinterpret_cast<u8*>(this) + 0xb70) Unk_23c1460;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_b70);
        Unk_bf9210_Self_b78* p2 = field_b78;
        field_b78 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_bf9210_Self_b78_48*>(&p2->field_48)->vf3();
        }
    } else {
        field_b78 = nullptr;
    }
    u64 v0 = field_c08;
    if (v0 != 0) {
        field_c18 = 0;
        field_c10 = 0;
        field_c08 = 0;
        field_c00 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_c20);
    }
    u64 v1 = field_b88;
    if (v1 != 0) {
        field_b98 = 0;
        field_b90 = 0;
        field_b88 = 0;
        field_b80 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_ba0);
    }
    Unk_bf9210_Self_b78* p3 = field_b78;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bf9210_Self_b78_48*>(&p3->field_48)->vf3();
        field_b78 = nullptr;
    }
    Unk_bf9210_Self_a68* p4 = field_a68;
    new (reinterpret_cast<u8*>(this) + 0xa60) Unk_236d3d8;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), field_a60);
        Unk_bf9210_Self_a68* p5 = field_a68;
        field_a68 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_bf9210_Self_a68_48*>(&p5->field_48)->vf3();
        }
    } else {
        field_a68 = nullptr;
    }
    u64 v2 = field_af8;
    if (v2 != 0) {
        field_b08 = 0;
        field_b00 = 0;
        field_af8 = 0;
        field_af0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_b10);
    }
    u64 v3 = field_a78;
    if (v3 != 0) {
        field_a88 = 0;
        field_a80 = 0;
        field_a78 = 0;
        field_a70 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_a90);
    }
    Unk_bf9210_Self_a68* p6 = field_a68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bf9210_Self_a68_48*>(&p6->field_48)->vf3();
        field_a68 = nullptr;
    }
    Unk_682dd0(field_870);
    Unk_bf9210_Self_768* p7 = field_768;
    new (reinterpret_cast<u8*>(this) + 0x760) Unk_236d1d8;
    if (p7 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p7), field_760);
        Unk_bf9210_Self_768* p8 = field_768;
        field_768 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_bf9210_Self_768_48*>(&p8->field_48)->vf3();
        }
    } else {
        field_768 = nullptr;
    }
    u64 v4 = field_7f8;
    if (v4 != 0) {
        field_808 = 0;
        field_800 = 0;
        field_7f8 = 0;
        field_7f0 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(field_810);
    }
    u64 v5 = field_778;
    if (v5 != 0) {
        field_788 = 0;
        field_780 = 0;
        field_778 = 0;
        field_770 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(field_790);
    }
    Unk_bf9210_Self_768* p9 = field_768;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_bf9210_Self_768_48*>(&p9->field_48)->vf3();
        field_768 = nullptr;
    }
    Unk_682dd0(field_570);
    Unk_bf9210_Self_468* p10 = field_468;
    new (reinterpret_cast<u8*>(this) + 0x460) Unk_236d1d8;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), field_460);
        Unk_bf9210_Self_468* p11 = field_468;
        field_468 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_bf9210_Self_468_48*>(&p11->field_48)->vf3();
        }
    } else {
        field_468 = nullptr;
    }
    u64 v6 = field_4f8;
    if (v6 != 0) {
        field_508 = 0;
        field_500 = 0;
        field_4f8 = 0;
        field_4f0 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(field_510);
    }
    u64 v7 = field_478;
    if (v7 != 0) {
        field_488 = 0;
        field_480 = 0;
        field_478 = 0;
        field_470 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(field_490);
    }
    Unk_bf9210_Self_468* p12 = field_468;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_bf9210_Self_468_48*>(&p12->field_48)->vf3();
        field_468 = nullptr;
    }
    Unk_bf9210_Self_358* p13 = field_358;
    new (reinterpret_cast<u8*>(this) + 0x350) Unk_236d3d8;
    if (p13 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p13), field_350);
        Unk_bf9210_Self_358* p14 = field_358;
        field_358 = nullptr;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_bf9210_Self_358_48*>(&p14->field_48)->vf3();
        }
    } else {
        field_358 = nullptr;
    }
    u64 v8 = field_3e8;
    if (v8 != 0) {
        field_3f8 = 0;
        field_3f0 = 0;
        field_3e8 = 0;
        field_3e0 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(field_400);
    }
    u64 v9 = field_368;
    if (v9 != 0) {
        field_378 = 0;
        field_370 = 0;
        field_368 = 0;
        field_360 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(field_380);
    }
    Unk_bf9210_Self_358* p15 = field_358;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_bf9210_Self_358_48*>(&p15->field_48)->vf3();
        field_358 = nullptr;
    }
}

// 0x7100bfbed0
Unk_23d7778::~Unk_23d7778() {
    Unk_bfbed0_Self_5e8* p0 = field_5e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bfbed0_Self_5e8_48*>(&p0->field_48)->vf3();
        field_5e8 = nullptr;
    }
    Unk_bfbed0_Self_5e0* p1 = field_5e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bfbed0_Self_5e0_48*>(&p1->field_48)->vf3();
        field_5e0 = nullptr;
    }
    Unk_bfbed0_Self_5d8* p2 = field_5d8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bfbed0_Self_5d8_48*>(&p2->field_48)->vf3();
        field_5d8 = nullptr;
    }
    Unk_bfbed0_Self_5d0* p3 = field_5d0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bfbed0_Self_5d0_48*>(&p3->field_48)->vf3();
        field_5d0 = nullptr;
    }
    Unk_bfbed0_Self_4c8* p4 = field_4c8;
    new (reinterpret_cast<u8*>(this) + 0x4c0) Unk_236d3d8;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), field_4c0);
        Unk_bfbed0_Self_4c8* p5 = field_4c8;
        field_4c8 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_bfbed0_Self_4c8_48*>(&p5->field_48)->vf3();
        }
    } else {
        field_4c8 = nullptr;
    }
    u64 v0 = field_558;
    if (v0 != 0) {
        field_568 = 0;
        field_560 = 0;
        field_558 = 0;
        field_550 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_570);
    }
    u64 v1 = field_4d8;
    if (v1 != 0) {
        field_4e8 = 0;
        field_4e0 = 0;
        field_4d8 = 0;
        field_4d0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_4f0);
    }
    Unk_bfbed0_Self_4c8* p6 = field_4c8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bfbed0_Self_4c8_48*>(&p6->field_48)->vf3();
        field_4c8 = nullptr;
    }
    Unk_bfbed0_Self_3b8* p7 = field_3b8;
    new (reinterpret_cast<u8*>(this) + 0x3b0) Unk_236d3d8;
    if (p7 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p7), field_3b0);
        Unk_bfbed0_Self_3b8* p8 = field_3b8;
        field_3b8 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_bfbed0_Self_3b8_48*>(&p8->field_48)->vf3();
        }
    } else {
        field_3b8 = nullptr;
    }
    u64 v2 = field_448;
    if (v2 != 0) {
        field_458 = 0;
        field_450 = 0;
        field_448 = 0;
        field_440 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_460);
    }
    u64 v3 = field_3c8;
    if (v3 != 0) {
        field_3d8 = 0;
        field_3d0 = 0;
        field_3c8 = 0;
        field_3c0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_3e0);
    }
    Unk_bfbed0_Self_3b8* p9 = field_3b8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_bfbed0_Self_3b8_48*>(&p9->field_48)->vf3();
        field_3b8 = nullptr;
    }
    if (field_398 != 0) {
        Unk_bfbed0_Self_380* p10 = field_380;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_bfbed0_Self_380_48*>(&p10->field_48)->vf3();
            field_380 = nullptr;
        }
    }
    Unk_bfbed0_Self_3a0* p11 = field_3a0;
    field_380 = nullptr;
    field_388 = 0xcbf29ce484222645;
    field_390 = reinterpret_cast<u64>("");
    field_398 = 0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_bfbed0_Self_3a0_48*>(&p11->field_48)->vf3();
        field_3a0 = nullptr;
    }
    field_3a0 = nullptr;
    field_3a8 = 0;
    if (field_368 != 0) {
        Unk_bfbed0_Self_350* p12 = field_350;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_bfbed0_Self_350_48*>(&p12->field_48)->vf3();
            field_350 = nullptr;
        }
    }
    Unk_bfbed0_Self_370* p13 = field_370;
    field_350 = nullptr;
    field_358 = 0xcbf29ce484222645;
    field_360 = reinterpret_cast<u64>("");
    field_368 = 0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_bfbed0_Self_370_48*>(&p13->field_48)->vf3();
        field_370 = nullptr;
    }
    field_370 = nullptr;
    field_378 = 0;
}

// 0x7100c13200
Unk_23d94f0::~Unk_23d94f0() {
    Unk_c13200_Self_5f0* p0 = field_5f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c13200_Self_5f0_48*>(&p0->field_48)->vf3();
        field_5f0 = nullptr;
    }
    Unk_c13200_Self_5e8* p1 = field_5e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c13200_Self_5e8_48*>(&p1->field_48)->vf3();
        field_5e8 = nullptr;
    }
    Unk_c13200_Self_5d8* p2 = field_5d8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c13200_Self_5d8_48*>(&p2->field_48)->vf3();
        field_5d8 = nullptr;
    }
    Unk_c13200_Self_5d0* p3 = field_5d0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c13200_Self_5d0_48*>(&p3->field_48)->vf3();
        field_5d0 = nullptr;
    }
    Unk_c13200_Self_4c8* p4 = field_4c8;
    new (reinterpret_cast<u8*>(this) + 0x4c0) Unk_23d95b0;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), field_4c0);
        Unk_c13200_Self_4c8* p5 = field_4c8;
        field_4c8 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_c13200_Self_4c8_48*>(&p5->field_48)->vf3();
        }
    } else {
        field_4c8 = nullptr;
    }
    u64 v0 = field_558;
    if (v0 != 0) {
        field_568 = 0;
        field_560 = 0;
        field_558 = 0;
        field_550 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_570);
    }
    u64 v1 = field_4d8;
    if (v1 != 0) {
        field_4e8 = 0;
        field_4e0 = 0;
        field_4d8 = 0;
        field_4d0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_4f0);
    }
    Unk_c13200_Self_4c8* p6 = field_4c8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c13200_Self_4c8_48*>(&p6->field_48)->vf3();
        field_4c8 = nullptr;
    }
    Unk_c13200_Self_3b8* p7 = field_3b8;
    new (reinterpret_cast<u8*>(this) + 0x3b0) Unk_23d95b0;
    if (p7 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p7), field_3b0);
        Unk_c13200_Self_3b8* p8 = field_3b8;
        field_3b8 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_c13200_Self_3b8_48*>(&p8->field_48)->vf3();
        }
    } else {
        field_3b8 = nullptr;
    }
    u64 v2 = field_448;
    if (v2 != 0) {
        field_458 = 0;
        field_450 = 0;
        field_448 = 0;
        field_440 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_460);
    }
    u64 v3 = field_3c8;
    if (v3 != 0) {
        field_3d8 = 0;
        field_3d0 = 0;
        field_3c8 = 0;
        field_3c0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_3e0);
    }
    Unk_c13200_Self_3b8* p9 = field_3b8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_c13200_Self_3b8_48*>(&p9->field_48)->vf3();
        field_3b8 = nullptr;
    }
    if (field_398 != 0) {
        Unk_c13200_Self_380* p10 = field_380;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_c13200_Self_380_48*>(&p10->field_48)->vf3();
            field_380 = nullptr;
        }
    }
    Unk_c13200_Self_3a0* p11 = field_3a0;
    field_380 = nullptr;
    field_388 = 0xcbf29ce484222645;
    field_390 = reinterpret_cast<u64>("");
    field_398 = 0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_c13200_Self_3a0_48*>(&p11->field_48)->vf3();
        field_3a0 = nullptr;
    }
    field_3a0 = nullptr;
    field_3a8 = 0;
    if (field_368 != 0) {
        Unk_c13200_Self_350* p12 = field_350;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_c13200_Self_350_48*>(&p12->field_48)->vf3();
            field_350 = nullptr;
        }
    }
    Unk_c13200_Self_370* p13 = field_370;
    field_350 = nullptr;
    field_358 = 0xcbf29ce484222645;
    field_360 = reinterpret_cast<u64>("");
    field_368 = 0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_c13200_Self_370_48*>(&p13->field_48)->vf3();
        field_370 = nullptr;
    }
    field_370 = nullptr;
    field_378 = 0;
}
