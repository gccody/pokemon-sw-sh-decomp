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
    u8 _58[0x2f0];
};
struct Unk_bd9340_Self_348;
struct Unk_23d56b8 : Unk_23d4470 {
    ~Unk_23d56b8();
    static void operator delete(void*) {}
    Unk_bd9340_Self_348* field_348;
};
PKMN_OFFSET_ASSERT(Unk_23d56b8, field_348, 0x348);
struct Unk_bd9340_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bd9340_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bd9340_Self_348, field_48, 0x48);
struct Unk_bebe30_Self_348;
struct Unk_bebe30_Self_368;
struct Unk_bebe30_Self_388;
struct Unk_bebe30_Self_490;
struct Unk_bebe30_Self_4a8;
struct Unk_23d6a30 : Unk_23d4470 {
    ~Unk_23d6a30();
    static void operator delete(void*) {}
    Unk_bebe30_Self_348* field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    Unk_bebe30_Self_368* field_368;
    u32 field_370;
    u8 _374[0xc];
    u8 field_380[0x8];
    Unk_bebe30_Self_388* field_388;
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
    Unk_bebe30_Self_490* field_490;
    u8 _498[0x8];
    u8 field_4a0[0x8];
    Unk_bebe30_Self_4a8* field_4a8;
    u64 field_4b0;
    u64 field_4b8;
    u64 field_4c0;
    u64 field_4c8;
    u8 field_4d0[0x60];
    u64 field_530;
    u64 field_538;
    u64 field_540;
    u64 field_548;
    u8 field_550[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_550, 0x550);
struct Unk_bebe30_Self_4a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bebe30_Self_490_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bebe30_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bebe30_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bebe30_Self_368_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bebe30_Self_4a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bebe30_Self_4a8, field_48, 0x48);
struct Unk_bebe30_Self_490 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bebe30_Self_490, field_48, 0x48);
struct Unk_bebe30_Self_388 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bebe30_Self_388, field_48, 0x48);
struct Unk_bebe30_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bebe30_Self_348, field_48, 0x48);
struct Unk_bebe30_Self_368 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bebe30_Self_368, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_bee1e0_Self_348;
struct Unk_bee1e0_Self_368;
struct Unk_bee1e0_Self_378;
struct Unk_bee1e0_Self_380;
struct Unk_bee1e0_Self_398;
struct Unk_23d6c70 : Unk_23d4470 {
    ~Unk_23d6c70();
    static void operator delete(void*) {}
    Unk_bee1e0_Self_348* field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    Unk_bee1e0_Self_368* field_368;
    u32 field_370;
    u8 _374[0x4];
    Unk_bee1e0_Self_378* field_378;
    Unk_bee1e0_Self_380* field_380;
    u8 _388[0x8];
    u8 field_390[0x8];
    Unk_bee1e0_Self_398* field_398;
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u8 field_3c0[0x60];
    u64 field_420;
    u64 field_428;
    u64 field_430;
    u64 field_438;
    u8 field_440[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_440, 0x440);
struct Unk_bee1e0_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bee1e0_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bee1e0_Self_378_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bee1e0_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bee1e0_Self_368_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bee1e0_Self_398 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bee1e0_Self_398, field_48, 0x48);
struct Unk_bee1e0_Self_380 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bee1e0_Self_380, field_48, 0x48);
struct Unk_bee1e0_Self_378 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bee1e0_Self_378, field_48, 0x48);
struct Unk_bee1e0_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bee1e0_Self_348, field_48, 0x48);
struct Unk_bee1e0_Self_368 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bee1e0_Self_368, field_48, 0x48);
struct Unk_23dba98 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba98() {}
};
struct Unk_bf5460_Self_348;
struct Unk_bf5460_Self_368;
struct Unk_bf5460_Self_380;
struct Unk_bf5460_Self_388;
struct Unk_bf5460_Self_398;
struct Unk_23d72a0 : Unk_23d4470 {
    ~Unk_23d72a0();
    static void operator delete(void*) {}
    Unk_bf5460_Self_348* field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    Unk_bf5460_Self_368* field_368;
    u32 field_370;
    u8 _374[0xc];
    Unk_bf5460_Self_380* field_380;
    Unk_bf5460_Self_388* field_388;
    u8 field_390[0x8];
    Unk_bf5460_Self_398* field_398;
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u8 field_3c0[0x60];
    u64 field_420;
    u64 field_428;
    u64 field_430;
    u64 field_438;
    u8 field_440[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_440, 0x440);
struct Unk_bf5460_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf5460_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf5460_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf5460_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf5460_Self_368_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf5460_Self_398 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf5460_Self_398, field_48, 0x48);
struct Unk_bf5460_Self_388 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf5460_Self_388, field_48, 0x48);
struct Unk_bf5460_Self_380 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf5460_Self_380, field_48, 0x48);
struct Unk_bf5460_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf5460_Self_348, field_48, 0x48);
struct Unk_bf5460_Self_368 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf5460_Self_368, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_c04ca0_Self_348;
struct Unk_c04ca0_Self_368;
struct Unk_c04ca0_Self_388;
struct Unk_c04ca0_Self_490;
struct Unk_23d8038 : Unk_23d4470 {
    ~Unk_23d8038();
    static void operator delete(void*) {}
    Unk_c04ca0_Self_348* field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    Unk_c04ca0_Self_368* field_368;
    u32 field_370;
    u8 _374[0xc];
    u8 field_380[0x8];
    Unk_c04ca0_Self_388* field_388;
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
    Unk_c04ca0_Self_490* field_490;
};
PKMN_OFFSET_ASSERT(Unk_23d8038, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_490, 0x490);
struct Unk_c04ca0_Self_490_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c04ca0_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c04ca0_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c04ca0_Self_368_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c04ca0_Self_490 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c04ca0_Self_490, field_48, 0x48);
struct Unk_c04ca0_Self_388 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c04ca0_Self_388, field_48, 0x48);
struct Unk_c04ca0_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c04ca0_Self_348, field_48, 0x48);
struct Unk_c04ca0_Self_368 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c04ca0_Self_368, field_48, 0x48);
struct Unk_c09460_Self_348;
struct Unk_c09460_Self_368;
struct Unk_c09460_Self_388;
struct Unk_c09460_Self_490;
struct Unk_c09460_Self_4a8;
struct Unk_23d87b8 : Unk_23d4470 {
    ~Unk_23d87b8();
    static void operator delete(void*) {}
    Unk_c09460_Self_348* field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    Unk_c09460_Self_368* field_368;
    u32 field_370;
    u8 _374[0xc];
    u8 field_380[0x8];
    Unk_c09460_Self_388* field_388;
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
    Unk_c09460_Self_490* field_490;
    u8 _498[0x8];
    u8 field_4a0[0x8];
    Unk_c09460_Self_4a8* field_4a8;
    u64 field_4b0;
    u64 field_4b8;
    u64 field_4c0;
    u64 field_4c8;
    u8 field_4d0[0x60];
    u64 field_530;
    u64 field_538;
    u64 field_540;
    u64 field_548;
    u8 field_550[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_550, 0x550);
struct Unk_c09460_Self_4a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c09460_Self_490_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c09460_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c09460_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c09460_Self_368_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c09460_Self_4a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c09460_Self_4a8, field_48, 0x48);
struct Unk_c09460_Self_490 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c09460_Self_490, field_48, 0x48);
struct Unk_c09460_Self_388 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c09460_Self_388, field_48, 0x48);
struct Unk_c09460_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c09460_Self_348, field_48, 0x48);
struct Unk_c09460_Self_368 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c09460_Self_368, field_48, 0x48);
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100bd9340
Unk_23d56b8::~Unk_23d56b8() {
    Unk_bd9340_Self_348* p0 = field_348;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bd9340_Self_348_48*>(&p0->field_48)->vf3();
        field_348 = nullptr;
    }
}

// 0x7100bebe30
Unk_23d6a30::~Unk_23d6a30() {
    new (reinterpret_cast<u8*>(this) + 0x4a0) Unk_236d3d8;
    Unk_bebe30_Self_4a8* p0 = field_4a8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_4a0);
        Unk_bebe30_Self_4a8* p1 = field_4a8;
        field_4a8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bebe30_Self_4a8_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_4a8 = nullptr;
    }
    u64 v0 = field_538;
    if (v0 != 0) {
        field_548 = 0;
        field_540 = 0;
        field_538 = 0;
        field_530 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_550);
    }
    u64 v1 = field_4b8;
    if (v1 != 0) {
        field_4c8 = 0;
        field_4c0 = 0;
        field_4b8 = 0;
        field_4b0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_4d0);
    }
    Unk_bebe30_Self_4a8* p2 = field_4a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bebe30_Self_4a8_48*>(&p2->field_48)->vf3();
        field_4a8 = nullptr;
    }
    Unk_bebe30_Self_490* p3 = field_490;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bebe30_Self_490_48*>(&p3->field_48)->vf3();
        field_490 = nullptr;
    }
    Unk_bebe30_Self_388* p4 = field_388;
    new (reinterpret_cast<u8*>(this) + 0x380) Unk_23c1460;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), field_380);
        Unk_bebe30_Self_388* p5 = field_388;
        field_388 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_bebe30_Self_388_48*>(&p5->field_48)->vf3();
        }
    } else {
        field_388 = nullptr;
    }
    u64 v2 = field_418;
    if (v2 != 0) {
        field_428 = 0;
        field_420 = 0;
        field_418 = 0;
        field_410 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_430);
    }
    u64 v3 = field_398;
    if (v3 != 0) {
        field_3a8 = 0;
        field_3a0 = 0;
        field_398 = 0;
        field_390 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_3b0);
    }
    Unk_bebe30_Self_388* p6 = field_388;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bebe30_Self_388_48*>(&p6->field_48)->vf3();
        field_388 = nullptr;
    }
    if (field_360 != 0) {
        Unk_bebe30_Self_348* p7 = field_348;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_bebe30_Self_348_48*>(&p7->field_48)->vf3();
            field_348 = nullptr;
        }
    }
    Unk_bebe30_Self_368* p8 = field_368;
    field_350 = 0xcbf29ce484222645;
    field_348 = nullptr;
    field_358 = reinterpret_cast<u64>("");
    field_360 = 0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_bebe30_Self_368_48*>(&p8->field_48)->vf3();
        field_368 = nullptr;
    }
    field_368 = nullptr;
    field_370 = 0;
}

// 0x7100bee1e0
Unk_23d6c70::~Unk_23d6c70() {
    new (reinterpret_cast<u8*>(this) + 0x390) Unk_23dba98;
    Unk_bee1e0_Self_398* p0 = field_398;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_390);
        Unk_bee1e0_Self_398* p1 = field_398;
        field_398 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bee1e0_Self_398_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_398 = nullptr;
    }
    u64 v0 = field_428;
    if (v0 != 0) {
        field_438 = 0;
        field_430 = 0;
        field_428 = 0;
        field_420 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_440);
    }
    u64 v1 = field_3a8;
    if (v1 != 0) {
        field_3b8 = 0;
        field_3b0 = 0;
        field_3a8 = 0;
        field_3a0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_3c0);
    }
    Unk_bee1e0_Self_398* p2 = field_398;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bee1e0_Self_398_48*>(&p2->field_48)->vf3();
        field_398 = nullptr;
    }
    Unk_bee1e0_Self_380* p3 = field_380;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bee1e0_Self_380_48*>(&p3->field_48)->vf3();
        field_380 = nullptr;
    }
    Unk_bee1e0_Self_378* p4 = field_378;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bee1e0_Self_378_48*>(&p4->field_48)->vf3();
        field_378 = nullptr;
    }
    if (field_360 != 0) {
        Unk_bee1e0_Self_348* p5 = field_348;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_bee1e0_Self_348_48*>(&p5->field_48)->vf3();
            field_348 = nullptr;
        }
    }
    Unk_bee1e0_Self_368* p6 = field_368;
    field_350 = 0xcbf29ce484222645;
    field_348 = nullptr;
    field_358 = reinterpret_cast<u64>("");
    field_360 = 0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bee1e0_Self_368_48*>(&p6->field_48)->vf3();
        field_368 = nullptr;
    }
    field_368 = nullptr;
    field_370 = 0;
}

// 0x7100bf5460
Unk_23d72a0::~Unk_23d72a0() {
    new (reinterpret_cast<u8*>(this) + 0x390) Unk_23c14c0;
    Unk_bf5460_Self_398* p0 = field_398;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_390);
        Unk_bf5460_Self_398* p1 = field_398;
        field_398 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bf5460_Self_398_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_398 = nullptr;
    }
    u64 v0 = field_428;
    if (v0 != 0) {
        field_438 = 0;
        field_430 = 0;
        field_428 = 0;
        field_420 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_440);
    }
    u64 v1 = field_3a8;
    if (v1 != 0) {
        field_3b8 = 0;
        field_3b0 = 0;
        field_3a8 = 0;
        field_3a0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_3c0);
    }
    Unk_bf5460_Self_398* p2 = field_398;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bf5460_Self_398_48*>(&p2->field_48)->vf3();
        field_398 = nullptr;
    }
    Unk_bf5460_Self_388* p3 = field_388;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_bf5460_Self_388_48*>(&p3->field_48)->vf3();
        field_388 = nullptr;
    }
    Unk_bf5460_Self_380* p4 = field_380;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bf5460_Self_380_48*>(&p4->field_48)->vf3();
        field_380 = nullptr;
    }
    if (field_360 != 0) {
        Unk_bf5460_Self_348* p5 = field_348;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_bf5460_Self_348_48*>(&p5->field_48)->vf3();
            field_348 = nullptr;
        }
    }
    Unk_bf5460_Self_368* p6 = field_368;
    field_350 = 0xcbf29ce484222645;
    field_348 = nullptr;
    field_358 = reinterpret_cast<u64>("");
    field_360 = 0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_bf5460_Self_368_48*>(&p6->field_48)->vf3();
        field_368 = nullptr;
    }
    field_368 = nullptr;
    field_370 = 0;
}

// 0x7100c04ca0
Unk_23d8038::~Unk_23d8038() {
    Unk_c04ca0_Self_490* p0 = field_490;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c04ca0_Self_490_48*>(&p0->field_48)->vf3();
        field_490 = nullptr;
    }
    Unk_c04ca0_Self_388* p1 = field_388;
    new (reinterpret_cast<u8*>(this) + 0x380) Unk_236d3d8;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_380);
        Unk_c04ca0_Self_388* p2 = field_388;
        field_388 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c04ca0_Self_388_48*>(&p2->field_48)->vf3();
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
    Unk_c04ca0_Self_388* p3 = field_388;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c04ca0_Self_388_48*>(&p3->field_48)->vf3();
        field_388 = nullptr;
    }
    if (field_360 != 0) {
        Unk_c04ca0_Self_348* p4 = field_348;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_c04ca0_Self_348_48*>(&p4->field_48)->vf3();
            field_348 = nullptr;
        }
    }
    Unk_c04ca0_Self_368* p5 = field_368;
    field_350 = 0xcbf29ce484222645;
    field_348 = nullptr;
    field_358 = reinterpret_cast<u64>("");
    field_360 = 0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c04ca0_Self_368_48*>(&p5->field_48)->vf3();
        field_368 = nullptr;
    }
    field_368 = nullptr;
    field_370 = 0;
}

// 0x7100c09460
Unk_23d87b8::~Unk_23d87b8() {
    new (reinterpret_cast<u8*>(this) + 0x4a0) Unk_236d3d8;
    Unk_c09460_Self_4a8* p0 = field_4a8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_4a0);
        Unk_c09460_Self_4a8* p1 = field_4a8;
        field_4a8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c09460_Self_4a8_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_4a8 = nullptr;
    }
    u64 v0 = field_538;
    if (v0 != 0) {
        field_548 = 0;
        field_540 = 0;
        field_538 = 0;
        field_530 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_550);
    }
    u64 v1 = field_4b8;
    if (v1 != 0) {
        field_4c8 = 0;
        field_4c0 = 0;
        field_4b8 = 0;
        field_4b0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_4d0);
    }
    Unk_c09460_Self_4a8* p2 = field_4a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c09460_Self_4a8_48*>(&p2->field_48)->vf3();
        field_4a8 = nullptr;
    }
    Unk_c09460_Self_490* p3 = field_490;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c09460_Self_490_48*>(&p3->field_48)->vf3();
        field_490 = nullptr;
    }
    Unk_c09460_Self_388* p4 = field_388;
    new (reinterpret_cast<u8*>(this) + 0x380) Unk_23c1f90;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), field_380);
        Unk_c09460_Self_388* p5 = field_388;
        field_388 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_c09460_Self_388_48*>(&p5->field_48)->vf3();
        }
    } else {
        field_388 = nullptr;
    }
    u64 v2 = field_418;
    if (v2 != 0) {
        field_428 = 0;
        field_420 = 0;
        field_418 = 0;
        field_410 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_430);
    }
    u64 v3 = field_398;
    if (v3 != 0) {
        field_3a8 = 0;
        field_3a0 = 0;
        field_398 = 0;
        field_390 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_3b0);
    }
    Unk_c09460_Self_388* p6 = field_388;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c09460_Self_388_48*>(&p6->field_48)->vf3();
        field_388 = nullptr;
    }
    if (field_360 != 0) {
        Unk_c09460_Self_348* p7 = field_348;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_c09460_Self_348_48*>(&p7->field_48)->vf3();
            field_348 = nullptr;
        }
    }
    Unk_c09460_Self_368* p8 = field_368;
    field_350 = 0xcbf29ce484222645;
    field_348 = nullptr;
    field_358 = reinterpret_cast<u64>("");
    field_360 = 0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_c09460_Self_368_48*>(&p8->field_48)->vf3();
        field_368 = nullptr;
    }
    field_368 = nullptr;
    field_370 = 0;
}
