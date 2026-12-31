// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x8];
};
struct Unk_11804d0_Self_60;
struct Unk_11804d0_Self_340;
struct Unk_11804d0_Self_348;
struct Unk_11804d0_Self_350;
struct Unk_11804d0_Self_358;
struct Unk_11804d0_Self_360;
struct Unk_11804d0_Self_368;
struct Unk_11804d0_Self_370;
struct Unk_11804d0_Self_378;
struct Unk_11804d0_Self_380;
struct Unk_11804d0_Self_388;
struct Unk_11804d0_Self_390;
struct Unk_11804d0_Self_398;
struct Unk_11804d0_Self_3a0;
struct Unk_11804d0_Self_3a8;
struct Unk_11804d0_Self_3b0;
struct Unk_11804d0_Self_3b8;
struct Unk_11804d0_Self_3c0;
struct Unk_11804d0_Self_3c8;
struct Unk_11804d0_Self_3d0;
struct Unk_11804d0_Self_3d8;
struct Unk_11804d0_Self_3e0;
struct Unk_11804d0_Self_3e8;
struct Unk_11804d0_Self_3f0;
struct Unk_11804d0_Self_3f8;
struct Unk_11804d0_Self_400;
struct Unk_11804d0_Self_408;
struct Unk_11804d0_Self_620;
struct Unk_11804d0_Self_640;
struct Unk_241cb78 : Unk_23f4318 {
    ~Unk_241cb78();
    static void operator delete(void*) {}
    Unk_11804d0_Self_60* field_60;
    u8 _68[0x2d8];
    Unk_11804d0_Self_340* field_340;
    Unk_11804d0_Self_348* field_348;
    Unk_11804d0_Self_350* field_350;
    Unk_11804d0_Self_358* field_358;
    Unk_11804d0_Self_360* field_360;
    Unk_11804d0_Self_368* field_368;
    Unk_11804d0_Self_370* field_370;
    Unk_11804d0_Self_378* field_378;
    Unk_11804d0_Self_380* field_380;
    Unk_11804d0_Self_388* field_388;
    Unk_11804d0_Self_390* field_390;
    Unk_11804d0_Self_398* field_398;
    Unk_11804d0_Self_3a0* field_3a0;
    Unk_11804d0_Self_3a8* field_3a8;
    Unk_11804d0_Self_3b0* field_3b0;
    Unk_11804d0_Self_3b8* field_3b8;
    Unk_11804d0_Self_3c0* field_3c0;
    Unk_11804d0_Self_3c8* field_3c8;
    Unk_11804d0_Self_3d0* field_3d0;
    Unk_11804d0_Self_3d8* field_3d8;
    Unk_11804d0_Self_3e0* field_3e0;
    Unk_11804d0_Self_3e8* field_3e8;
    Unk_11804d0_Self_3f0* field_3f0;
    Unk_11804d0_Self_3f8* field_3f8;
    Unk_11804d0_Self_400* field_400;
    Unk_11804d0_Self_408* field_408;
    u8 _410[0x10];
    struct {
        u8 field_420[0x8];
        u64 field_428;
        u8 _430[0x10];
    };
    u8 field_440[0x60];
    u64 field_4a0;
    u64 field_4a8;
    u64 field_4b0;
    u64 field_4b8;
    u8 field_4c0[0x60];
    u64 field_520;
    u64 field_528;
    u64 field_530;
    u64 field_538;
    u8 field_540[0x60];
    u64 field_5a0;
    u64 field_5a8;
    u64 field_5b0;
    u64 field_5b8;
    u8 field_5c0[0x60];
    Unk_11804d0_Self_620* field_620;
    u8 _628[0x18];
    Unk_11804d0_Self_640* field_640;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_640, 0x640);
struct Unk_11804d0_Self_640_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_620_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_408_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_3a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_390_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_378_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_368_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_360_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_350_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_350_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_350_58, field_60, 0x60);
struct Unk_11804d0_Self_350 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_11804d0_Self_350_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_350, field_58, 0x58);
struct Unk_11804d0_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11804d0_Self_640 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_640, field_48, 0x48);
struct Unk_11804d0_Self_620 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_620, field_48, 0x48);
struct Unk_11804d0_Self_408 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_408, field_48, 0x48);
struct Unk_11804d0_Self_400 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_400, field_48, 0x48);
struct Unk_11804d0_Self_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3f8, field_48, 0x48);
struct Unk_11804d0_Self_3f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3f0, field_48, 0x48);
struct Unk_11804d0_Self_3e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3e8, field_48, 0x48);
struct Unk_11804d0_Self_3e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3e0, field_48, 0x48);
struct Unk_11804d0_Self_3d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3d8, field_48, 0x48);
struct Unk_11804d0_Self_3d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3d0, field_48, 0x48);
struct Unk_11804d0_Self_3c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3c8, field_48, 0x48);
struct Unk_11804d0_Self_3c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3c0, field_48, 0x48);
struct Unk_11804d0_Self_3b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3b8, field_48, 0x48);
struct Unk_11804d0_Self_3b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3b0, field_48, 0x48);
struct Unk_11804d0_Self_3a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3a8, field_48, 0x48);
struct Unk_11804d0_Self_3a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_3a0, field_48, 0x48);
struct Unk_11804d0_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_398, field_48, 0x48);
struct Unk_11804d0_Self_390 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_390, field_48, 0x48);
struct Unk_11804d0_Self_388 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_388, field_48, 0x48);
struct Unk_11804d0_Self_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_380, field_48, 0x48);
struct Unk_11804d0_Self_378 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_378, field_48, 0x48);
struct Unk_11804d0_Self_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_370, field_48, 0x48);
struct Unk_11804d0_Self_368 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_368, field_48, 0x48);
struct Unk_11804d0_Self_360 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_360, field_48, 0x48);
struct Unk_11804d0_Self_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_358, field_48, 0x48);
struct Unk_11804d0_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_348, field_48, 0x48);
struct Unk_11804d0_Self_340 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_340, field_48, 0x48);
struct Unk_11804d0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11804d0_Self_60, field_48, 0x48);

// 0x71011804d0
Unk_241cb78::~Unk_241cb78() {
    Unk_11804d0_Self_640* p0 = field_640;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_640_48*>(&p0->field_48)->vf3();
        field_640 = nullptr;
    }
    Unk_11804d0_Self_620* p1 = field_620;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_620_48*>(&p1->field_48)->vf3();
        field_620 = nullptr;
    }
    u64 v0 = field_5a8;
    if (v0 != 0) {
        void* p2 = field_5c0;
        field_5b8 = 0;
        field_5b0 = 0;
        field_5a8 = 0;
        field_5a0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = field_528;
    if (v1 != 0) {
        void* p3 = field_540;
        field_538 = 0;
        field_530 = 0;
        field_528 = 0;
        field_520 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    u64 v2 = field_4a8;
    void* p4 = field_420;
    if (v2 != 0) {
        void* p5 = field_4c0;
        field_4b8 = 0;
        field_4b0 = 0;
        field_4a8 = 0;
        field_4a0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p5);
    }
    u64 v3 = field_428;
    if (v3 != 0) {
        void* p6 = field_440;
        memset(p4, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p6);
    }
    Unk_11804d0_Self_408* p7 = field_408;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_408_48*>(&p7->field_48)->vf3();
        field_408 = nullptr;
    }
    Unk_11804d0_Self_400* p8 = field_400;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_400_48*>(&p8->field_48)->vf3();
        field_400 = nullptr;
    }
    Unk_11804d0_Self_3f8* p9 = field_3f8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3f8_48*>(&p9->field_48)->vf3();
        field_3f8 = nullptr;
    }
    Unk_11804d0_Self_3f0* p10 = field_3f0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3f0_48*>(&p10->field_48)->vf3();
        field_3f0 = nullptr;
    }
    Unk_11804d0_Self_3e8* p11 = field_3e8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3e8_48*>(&p11->field_48)->vf3();
        field_3e8 = nullptr;
    }
    Unk_11804d0_Self_3e0* p12 = field_3e0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3e0_48*>(&p12->field_48)->vf3();
        field_3e0 = nullptr;
    }
    Unk_11804d0_Self_3d8* p13 = field_3d8;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3d8_48*>(&p13->field_48)->vf3();
        field_3d8 = nullptr;
    }
    Unk_11804d0_Self_3d0* p14 = field_3d0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3d0_48*>(&p14->field_48)->vf3();
        field_3d0 = nullptr;
    }
    Unk_11804d0_Self_3c8* p15 = field_3c8;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3c8_48*>(&p15->field_48)->vf3();
        field_3c8 = nullptr;
    }
    Unk_11804d0_Self_3c0* p16 = field_3c0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3c0_48*>(&p16->field_48)->vf3();
        field_3c0 = nullptr;
    }
    Unk_11804d0_Self_3b8* p17 = field_3b8;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3b8_48*>(&p17->field_48)->vf3();
        field_3b8 = nullptr;
    }
    Unk_11804d0_Self_3b0* p18 = field_3b0;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3b0_48*>(&p18->field_48)->vf3();
        field_3b0 = nullptr;
    }
    Unk_11804d0_Self_3a8* p19 = field_3a8;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3a8_48*>(&p19->field_48)->vf3();
        field_3a8 = nullptr;
    }
    Unk_11804d0_Self_3a0* p20 = field_3a0;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_3a0_48*>(&p20->field_48)->vf3();
        field_3a0 = nullptr;
    }
    Unk_11804d0_Self_398* p21 = field_398;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_398_48*>(&p21->field_48)->vf3();
        field_398 = nullptr;
    }
    Unk_11804d0_Self_390* p22 = field_390;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_390_48*>(&p22->field_48)->vf3();
        field_390 = nullptr;
    }
    Unk_11804d0_Self_388* p23 = field_388;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_388_48*>(&p23->field_48)->vf3();
        field_388 = nullptr;
    }
    Unk_11804d0_Self_380* p24 = field_380;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_380_48*>(&p24->field_48)->vf3();
        field_380 = nullptr;
    }
    Unk_11804d0_Self_378* p25 = field_378;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_378_48*>(&p25->field_48)->vf3();
        field_378 = nullptr;
    }
    Unk_11804d0_Self_370* p26 = field_370;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_370_48*>(&p26->field_48)->vf3();
        field_370 = nullptr;
    }
    Unk_11804d0_Self_368* p27 = field_368;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_368_48*>(&p27->field_48)->vf3();
        field_368 = nullptr;
    }
    Unk_11804d0_Self_360* p28 = field_360;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_360_48*>(&p28->field_48)->vf3();
        field_360 = nullptr;
    }
    Unk_11804d0_Self_358* p29 = field_358;
    if (p29 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_358_48*>(&p29->field_48)->vf3();
        field_358 = nullptr;
    }
    Unk_11804d0_Self_350* p30 = field_350;
    if (p30 != nullptr) {
        Unk_11804d0_Self_350_58* p31 = p30->field_58;
        if (__atomic_fetch_sub(&p31->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p31->field_60 = 0;
            p30->vf3();
        }
        field_350 = nullptr;
    }
    Unk_11804d0_Self_348* p32 = field_348;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_348_48*>(&p32->field_48)->vf3();
        field_348 = nullptr;
    }
    Unk_11804d0_Self_340* p33 = field_340;
    if (p33 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_340_48*>(&p33->field_48)->vf3();
        field_340 = nullptr;
    }
    Unk_11804d0_Self_60* p34 = field_60;
    if (p34 != nullptr) {
        reinterpret_cast<Unk_11804d0_Self_60_48*>(&p34->field_48)->vf3();
        field_60 = nullptr;
    }
}
