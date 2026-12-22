// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13736e0_Owner;
struct Unk_239a418_Allocator;
struct Unk_23f4660;
struct Unk_12a8410_Local38;
struct Unk_2432938 {
    u8* Unk_13736f0(s32);
    Unk_12a8410_Local38 Unk_1373860(s32, s32, Unk_239a418_Allocator*);
};
struct Unk_12a8410_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x310];
    u8 field_320[0xf0];
    s32 field_410;
    u32 field_414;
    u8 _418[0x10];
    Unk_2432938* field_428;
};
PKMN_OFFSET_ASSERT(Unk_12a8410_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12a8410_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_12a8410_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_12a8410_Self, field_414, 0x414);
PKMN_OFFSET_ASSERT(Unk_12a8410_Self, field_428, 0x428);
struct Unk_12a8410_Local38_0;
struct Unk_12a8410_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_12a8410_Local38_0* vf3();
};
struct Unk_13736e0_Result {
    u8 _0[0x2];
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_13736e0_Result, field_2, 0x2);
struct Unk_12a8410_Local38 {
    Unk_12a8410_Local38() {}
    Unk_12a8410_Local38(const Unk_12a8410_Local38&);
    Unk_12a8410_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12a8410_Local38, field_0, 0x0);
struct Unk_12a8410_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a8410_Local38_0, field_48, 0x48);
struct Unk_12a9da0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9da0_Self {
    u8 _0[0x1a8];
    u64 field_1a8;
    u8 _1b0[0x170];
    u8 field_320[0xf0];
    s32 field_410;
    u32 field_414;
    u8 _418[0x8];
    void* field_420;
};
PKMN_OFFSET_ASSERT(Unk_12a9da0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_12a9da0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_12a9da0_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_12a9da0_Self, field_414, 0x414);
PKMN_OFFSET_ASSERT(Unk_12a9da0_Self, field_420, 0x420);
struct Unk_12a9da0_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9da0_Local48_0, field_48, 0x48);
struct Unk_12a9e90_Self {
    u8 _0[0x1a8];
    void* field_1a8;
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_12a9e90_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_12a9e90_Self, field_1b0, 0x1b0);
struct Unk_12a9ed0_Self_320;
struct Unk_12a9ed0_Self_328;
struct Unk_12a9ed0_Self_330;
struct Unk_12a9ed0_Self_338;
struct Unk_12a9ed0_Self_340;
struct Unk_12a9ed0_Self_348;
struct Unk_12a9ed0_Self_350;
struct Unk_12a9ed0_Self_358;
struct Unk_12a9ed0_Self_360;
struct Unk_12a9ed0_Self_368;
struct Unk_12a9ed0_Self_370;
struct Unk_12a9ed0_Self_378;
struct Unk_12a9ed0_Self_380;
struct Unk_12a9ed0_Self_388;
struct Unk_12a9ed0_Self_390;
struct Unk_12a9ed0_Self_398;
struct Unk_12a9ed0_Self_3a0;
struct Unk_12a9ed0_Self_3a8;
struct Unk_12a9ed0_Self_3b0;
struct Unk_12a9ed0_Self_3b8;
struct Unk_12a9ed0_Self_3c0;
struct Unk_12a9ed0_Self_3c8;
struct Unk_12a9ed0_Self_3d0;
struct Unk_12a9ed0_Self_3d8;
struct Unk_12a9ed0_Self_3e0;
struct Unk_12a9ed0_Self_3e8;
struct Unk_12a9ed0_Self_3f0;
struct Unk_12a9ed0_Self_3f8;
struct Unk_12a9ed0_Self_400;
struct Unk_12a9ed0_Self_408;
struct Unk_12a9ed0_Self_428;
struct Unk_12a9ed0_Self_440;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x90];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x1f0];
    Unk_12a9ed0_Self_320* field_320;
    Unk_12a9ed0_Self_328* field_328;
    Unk_12a9ed0_Self_330* field_330;
    Unk_12a9ed0_Self_338* field_338;
    Unk_12a9ed0_Self_340* field_340;
    Unk_12a9ed0_Self_348* field_348;
    Unk_12a9ed0_Self_350* field_350;
    Unk_12a9ed0_Self_358* field_358;
    Unk_12a9ed0_Self_360* field_360;
    Unk_12a9ed0_Self_368* field_368;
    Unk_12a9ed0_Self_370* field_370;
    Unk_12a9ed0_Self_378* field_378;
    Unk_12a9ed0_Self_380* field_380;
    Unk_12a9ed0_Self_388* field_388;
    Unk_12a9ed0_Self_390* field_390;
    Unk_12a9ed0_Self_398* field_398;
    Unk_12a9ed0_Self_3a0* field_3a0;
    Unk_12a9ed0_Self_3a8* field_3a8;
    Unk_12a9ed0_Self_3b0* field_3b0;
    Unk_12a9ed0_Self_3b8* field_3b8;
    Unk_12a9ed0_Self_3c0* field_3c0;
    Unk_12a9ed0_Self_3c8* field_3c8;
    Unk_12a9ed0_Self_3d0* field_3d0;
    Unk_12a9ed0_Self_3d8* field_3d8;
    Unk_12a9ed0_Self_3e0* field_3e0;
    Unk_12a9ed0_Self_3e8* field_3e8;
    Unk_12a9ed0_Self_3f0* field_3f0;
    Unk_12a9ed0_Self_3f8* field_3f8;
    Unk_12a9ed0_Self_400* field_400;
    Unk_12a9ed0_Self_408* field_408;
    u8 _410[0x18];
    Unk_12a9ed0_Self_428* field_428;
    u8 _430[0x10];
    Unk_12a9ed0_Self_440* field_440;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_440, 0x440);
struct Unk_12a9ed0_Self_440_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_428_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_408_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_3a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_390_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_378_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_368_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_360_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_328_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_320_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a9ed0_Self_440 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_440, field_48, 0x48);
struct Unk_12a9ed0_Self_428 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_428, field_48, 0x48);
struct Unk_12a9ed0_Self_408 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_408, field_48, 0x48);
struct Unk_12a9ed0_Self_400 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_400, field_48, 0x48);
struct Unk_12a9ed0_Self_3f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3f8, field_48, 0x48);
struct Unk_12a9ed0_Self_3f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3f0, field_48, 0x48);
struct Unk_12a9ed0_Self_3e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3e8, field_48, 0x48);
struct Unk_12a9ed0_Self_3e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3e0, field_48, 0x48);
struct Unk_12a9ed0_Self_3d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3d8, field_48, 0x48);
struct Unk_12a9ed0_Self_3d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3d0, field_48, 0x48);
struct Unk_12a9ed0_Self_3c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3c8, field_48, 0x48);
struct Unk_12a9ed0_Self_3c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3c0, field_48, 0x48);
struct Unk_12a9ed0_Self_3b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3b8, field_48, 0x48);
struct Unk_12a9ed0_Self_3b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3b0, field_48, 0x48);
struct Unk_12a9ed0_Self_3a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3a8, field_48, 0x48);
struct Unk_12a9ed0_Self_3a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_3a0, field_48, 0x48);
struct Unk_12a9ed0_Self_398 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_398, field_48, 0x48);
struct Unk_12a9ed0_Self_390 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_390, field_48, 0x48);
struct Unk_12a9ed0_Self_388 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_388, field_48, 0x48);
struct Unk_12a9ed0_Self_380 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_380, field_48, 0x48);
struct Unk_12a9ed0_Self_378 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_378, field_48, 0x48);
struct Unk_12a9ed0_Self_370 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_370, field_48, 0x48);
struct Unk_12a9ed0_Self_368 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_368, field_48, 0x48);
struct Unk_12a9ed0_Self_360 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_360, field_48, 0x48);
struct Unk_12a9ed0_Self_358 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_358, field_48, 0x48);
struct Unk_12a9ed0_Self_350 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_350, field_48, 0x48);
struct Unk_12a9ed0_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_348, field_48, 0x48);
struct Unk_12a9ed0_Self_340 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_340, field_48, 0x48);
struct Unk_12a9ed0_Self_338 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_338, field_48, 0x48);
struct Unk_12a9ed0_Self_330 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_330, field_48, 0x48);
struct Unk_12a9ed0_Self_328 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_328, field_48, 0x48);
struct Unk_12a9ed0_Self_320 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a9ed0_Self_320, field_48, 0x48);
struct Unk_242bbc8_0 {
    virtual ~Unk_242bbc8_0();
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
struct Unk_242bbc8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242bbc8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242bbc8 : Unk_242bbc8_0, Unk_242bbc8_48, Unk_242bbc8_50 {
    ~Unk_242bbc8();
    Unk_242bbc8() {}
};
struct Unk_242b7a0_0 {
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
    u8 _8[0x40];
};
struct Unk_242b7a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_242b7a0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_242b7a0 : Unk_242b7a0_0, Unk_242b7a0_48, Unk_242b7a0_50 {
    void vf0();
    Unk_242b7a0() {}
};
struct Unk_12aa400_Self_0 {
    u8 _0[0x190];
    u32 field_190;
    u8 _194[0x284];
    u32 field_418;
    u8 _41c[0x14];
    s32 field_430;
};
PKMN_OFFSET_ASSERT(Unk_12aa400_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12aa400_Self_0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_12aa400_Self_0, field_430, 0x430);
Unk_13736e0_Result* Unk_13736e0(Unk_13736e0_Owner*, s32);
bool Unk_1299830(void*, u32, void*);
void Unk_12b0ec0(u64, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);

// 0x71012a8410
void* Unk_12a8410(void* a0) {
    Unk_12a8410_Self* self = static_cast<Unk_12a8410_Self*>(a0);
    Unk_2432938* p0 = self->field_428;
    u32 v0 = self->field_414;
    Unk_13736e0_Result* r0 = Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0), v0);
    Unk_2432938* p1 = self->field_428;
    u8 v1 = r0->field_2;
    u8* r1 = p1->Unk_13736f0(v1);
    u8 v2 = *r1;
    self->field_410 = v2;
    if (v2 != 0) {
        Unk_12a8410_Local38_0** p2 = reinterpret_cast<Unk_12a8410_Local38_0**>(self->field_320);
        u32 v3 = static_cast<u32>(-1);
        s64 v4 = 0;
        s64 v5 = v2;
        Unk_12a8410_Local38_0* p6;
        do {
            Unk_2432938* p3 = self->field_428;
            u8 v6 = r0->field_2;
            void* p4 = self->field_8;
            Unk_12a8410_Local38 l0 = p3->Unk_1373860(v6, static_cast<u32>(v5) + v3,
                                                     static_cast<Unk_239a418_Allocator*>(p4));
            Unk_12a8410_Local38_0* p5 = *p2;
            if (p5 != nullptr) {
                Unk_12a8410_Local38_0* r2 =
                    reinterpret_cast<Unk_12a8410_Local38_0_48*>(&p5->field_48)->vf3();
                *p2 = nullptr;
                p6 = r2;
            } else {
                p6 = p5;
            }
            Unk_12a8410_Local38_0* p7 = l0.field_0;
            u32 v7 = v3 - 1;
            Unk_12a8410_Local38_0** p8 = p2 + 1;
            *p2 = p7;
            s32 v8 = self->field_410;
            p2 = p8;
            v3 = v7;
            v4 = v4 + 1;
            v5 = v8;
        } while (v4 < v5);
        return p6;
    }
    return r1;
}

// 0x71012a9da0
void Unk_12a9da0(void* a0) {
    Unk_12a9da0_Self* self = static_cast<Unk_12a9da0_Self*>(a0);
    if (self->field_410 < 1) {
        return;
    }
    s64 v0 = 0;
    do {
        Unk_12a9da0_Local48_0* p0 =
            reinterpret_cast<Unk_12a9da0_Local48_0*>(reinterpret_cast<u64*>(self->field_320)[v0]);
        Unk_12a9da0_Local48_0* l0;
        void* p2;
        u32 v2;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_12a9da0_Local48_0_48*>(&p0->field_48)->vf2();
            void* p1 = self->field_420;
            u32 v1 = self->field_414;
            l0 = p0;
            reinterpret_cast<Unk_12a9da0_Local48_0_48*>(&p0->field_48)->vf2();
            p2 = p1;
            v2 = v1;
        } else {
            void* p3 = self->field_420;
            u32 v3 = self->field_414;
            l0 = nullptr;
            p2 = p3;
            v2 = v3;
        }
        bool r0 = Unk_1299830(p2, v2, &l0);
        Unk_12a9da0_Local48_0* p4 = l0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_12a9da0_Local48_0_48*>(&p4->field_48)->vf3();
            l0 = nullptr;
        }
        if (r0) {
            Unk_12b0ec0(self->field_1a8, static_cast<u32>(v0));
        }
        if (p0 != nullptr) {
            reinterpret_cast<Unk_12a9da0_Local48_0_48*>(&p0->field_48)->vf3();
        }
        v0 = v0 + 1;
    } while (v0 < self->field_410);
}

// 0x71012a9e90
void Unk_12a9e90(void* a0) {
    Unk_12a9e90_Self* self = static_cast<Unk_12a9e90_Self*>(a0);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_1a8), false, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_1b0), false, true);
}

// 0x71012a9ed0
void Unk_12a9ed0(void* a0) {
    new (a0) Unk_242bbc8;
    Unk_12a9ed0_Self_440* p0 = static_cast<Unk_23f43c8*>(a0)->field_440;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_440_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_440 = nullptr;
    }
    Unk_12a9ed0_Self_428* p1 = static_cast<Unk_23f43c8*>(a0)->field_428;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_428_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_428 = nullptr;
    }
    Unk_12a9ed0_Self_408* p2 = static_cast<Unk_23f43c8*>(a0)->field_408;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_408_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_408 = nullptr;
    }
    Unk_12a9ed0_Self_400* p3 = static_cast<Unk_23f43c8*>(a0)->field_400;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_400_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_400 = nullptr;
    }
    Unk_12a9ed0_Self_3f8* p4 = static_cast<Unk_23f43c8*>(a0)->field_3f8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3f8_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3f8 = nullptr;
    }
    Unk_12a9ed0_Self_3f0* p5 = static_cast<Unk_23f43c8*>(a0)->field_3f0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3f0_48*>(&p5->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3f0 = nullptr;
    }
    Unk_12a9ed0_Self_3e8* p6 = static_cast<Unk_23f43c8*>(a0)->field_3e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3e8_48*>(&p6->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3e8 = nullptr;
    }
    Unk_12a9ed0_Self_3e0* p7 = static_cast<Unk_23f43c8*>(a0)->field_3e0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3e0_48*>(&p7->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3e0 = nullptr;
    }
    Unk_12a9ed0_Self_3d8* p8 = static_cast<Unk_23f43c8*>(a0)->field_3d8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3d8_48*>(&p8->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3d8 = nullptr;
    }
    Unk_12a9ed0_Self_3d0* p9 = static_cast<Unk_23f43c8*>(a0)->field_3d0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3d0_48*>(&p9->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3d0 = nullptr;
    }
    Unk_12a9ed0_Self_3c8* p10 = static_cast<Unk_23f43c8*>(a0)->field_3c8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3c8_48*>(&p10->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3c8 = nullptr;
    }
    Unk_12a9ed0_Self_3c0* p11 = static_cast<Unk_23f43c8*>(a0)->field_3c0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3c0_48*>(&p11->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3c0 = nullptr;
    }
    Unk_12a9ed0_Self_3b8* p12 = static_cast<Unk_23f43c8*>(a0)->field_3b8;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3b8_48*>(&p12->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3b8 = nullptr;
    }
    Unk_12a9ed0_Self_3b0* p13 = static_cast<Unk_23f43c8*>(a0)->field_3b0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3b0_48*>(&p13->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3b0 = nullptr;
    }
    Unk_12a9ed0_Self_3a8* p14 = static_cast<Unk_23f43c8*>(a0)->field_3a8;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3a8_48*>(&p14->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3a8 = nullptr;
    }
    Unk_12a9ed0_Self_3a0* p15 = static_cast<Unk_23f43c8*>(a0)->field_3a0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_3a0_48*>(&p15->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_3a0 = nullptr;
    }
    Unk_12a9ed0_Self_398* p16 = static_cast<Unk_23f43c8*>(a0)->field_398;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_398_48*>(&p16->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_398 = nullptr;
    }
    Unk_12a9ed0_Self_390* p17 = static_cast<Unk_23f43c8*>(a0)->field_390;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_390_48*>(&p17->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_390 = nullptr;
    }
    Unk_12a9ed0_Self_388* p18 = static_cast<Unk_23f43c8*>(a0)->field_388;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_388_48*>(&p18->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_388 = nullptr;
    }
    Unk_12a9ed0_Self_380* p19 = static_cast<Unk_23f43c8*>(a0)->field_380;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_380_48*>(&p19->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_380 = nullptr;
    }
    Unk_12a9ed0_Self_378* p20 = static_cast<Unk_23f43c8*>(a0)->field_378;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_378_48*>(&p20->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_378 = nullptr;
    }
    Unk_12a9ed0_Self_370* p21 = static_cast<Unk_23f43c8*>(a0)->field_370;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_370_48*>(&p21->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_370 = nullptr;
    }
    Unk_12a9ed0_Self_368* p22 = static_cast<Unk_23f43c8*>(a0)->field_368;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_368_48*>(&p22->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_368 = nullptr;
    }
    Unk_12a9ed0_Self_360* p23 = static_cast<Unk_23f43c8*>(a0)->field_360;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_360_48*>(&p23->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_360 = nullptr;
    }
    Unk_12a9ed0_Self_358* p24 = static_cast<Unk_23f43c8*>(a0)->field_358;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_358_48*>(&p24->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_358 = nullptr;
    }
    Unk_12a9ed0_Self_350* p25 = static_cast<Unk_23f43c8*>(a0)->field_350;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_350_48*>(&p25->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_350 = nullptr;
    }
    Unk_12a9ed0_Self_348* p26 = static_cast<Unk_23f43c8*>(a0)->field_348;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_348_48*>(&p26->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_348 = nullptr;
    }
    Unk_12a9ed0_Self_340* p27 = static_cast<Unk_23f43c8*>(a0)->field_340;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_340_48*>(&p27->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_340 = nullptr;
    }
    Unk_12a9ed0_Self_338* p28 = static_cast<Unk_23f43c8*>(a0)->field_338;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_338_48*>(&p28->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_338 = nullptr;
    }
    Unk_12a9ed0_Self_330* p29 = static_cast<Unk_23f43c8*>(a0)->field_330;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_330_48*>(&p29->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_330 = nullptr;
    }
    Unk_12a9ed0_Self_328* p30 = static_cast<Unk_23f43c8*>(a0)->field_328;
    if (p30 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_328_48*>(&p30->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_328 = nullptr;
    }
    Unk_12a9ed0_Self_320* p31 = static_cast<Unk_23f43c8*>(a0)->field_320;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_12a9ed0_Self_320_48*>(&p31->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_320 = nullptr;
    }
    new (a0) Unk_242b7a0;
    u64 v0 = static_cast<Unk_23f43c8*>(a0)->field_118;
    if (v0 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_120 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_128 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_110 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f43c8*>(a0)->field_130);
    }
    u64 v1 = static_cast<Unk_23f43c8*>(a0)->field_98;
    if (v1 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_a0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_a8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_90 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23f43c8*>(a0)->field_b0);
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x71012aa400
void Unk_12aa400(void* a0) {
    Unk_12aa400_Self_0** self = static_cast<Unk_12aa400_Self_0**>(a0);
    Unk_12aa400_Self_0* p0 = *self;
    if (p0->field_418 == 0 && p0->field_430 > 0) {
        p0->field_190 = 6;
        return;
    }
    p0->field_190 = 7;
}
