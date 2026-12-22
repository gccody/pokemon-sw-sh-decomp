// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
    u8 _58[0x2c8];
    u64 _320;
    u64 _328;
    u64 _330;
    u64 _338;
    u64 _340;
    u8 _348[0x8];
    u64 _350;
    u64 _358;
    u64 _360;
    u8 _368[0x8];
};
struct Unk_bd4dd0_Self_380;
struct Unk_bd4dd0_Self_398;
struct Unk_bd4dd0_Self_3a0;
struct Unk_23d5178 : Unk_23d4470 {
    ~Unk_23d5178();
    static void operator delete(void*) {}
    u64 field_370;
    u64 field_378;
    Unk_bd4dd0_Self_380* field_380;
    u8 _388[0x10];
    Unk_bd4dd0_Self_398* field_398;
    Unk_bd4dd0_Self_3a0* field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23d5178, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d5178, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d5178, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d5178, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d5178, field_3a0, 0x3a0);
struct Unk_bd4dd0_Self_3a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bd4dd0_Self_380 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_bd4dd0_Self_398 {
    Unk_bd4dd0_Self_398* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bd4dd0_Self_398, field_0, 0x0);
struct Unk_befdb0_Self_370;
struct Unk_befdb0_Self_418;
struct Unk_23d6df0 : Unk_23d4470 {
    ~Unk_23d6df0();
    static void operator delete(void*) {}
    Unk_befdb0_Self_370* field_370;
    u8 _378[0x50];
    u64 _3c8;
    u64 _3d0;
    u8 _3d8[0x40];
    Unk_befdb0_Self_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_418, 0x418);
struct Unk_befdb0_Self_418_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_418_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_418_58, field_60, 0x60);
struct Unk_befdb0_Self_418 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_befdb0_Self_418_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_418, field_58, 0x58);
struct Unk_befdb0_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_befdb0_Self_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_370, field_48, 0x48);
struct Unk_bf3300_Self_370;
struct Unk_bf3300_Self_378;
struct Unk_23d70f0 : Unk_23d4470 {
    ~Unk_23d70f0();
    static void operator delete(void*) {}
    Unk_bf3300_Self_370* field_370;
    Unk_bf3300_Self_378* field_378;
    u64 field_380;
    u64 field_388;
};
PKMN_OFFSET_ASSERT(Unk_23d70f0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d70f0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d70f0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d70f0, field_388, 0x388);
struct Unk_bf3300_Self_370 {
    virtual void vf0();
};
struct Unk_bf3300_Self_378 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// 0x7100bd4dd0
Unk_23d5178::~Unk_23d5178() {
    Unk_bd4dd0_Self_398* p0 = field_398;
    Unk_bd4dd0_Self_398* p1 = p0;
    while (p1 != nullptr) {
        Unk_bd4dd0_Self_3a0* p2 = field_3a0;
        Unk_bd4dd0_Self_398* p3 = p1->field_0;
        p2->vf3(p1, 0x18, 4);
        p1 = p3;
    }
    u64 v0 = field_370;
    field_370 = 0;
    if (v0 != 0) {
        u64 v1 = field_378;
        Unk_bd4dd0_Self_380* p4 = field_380;
        p4->vf3(v0, v1 << 3, 4);
    }
}

// 0x7100befdb0
Unk_23d6df0::~Unk_23d6df0() {
    Unk_befdb0_Self_418* p0 = field_418;
    if (p0 != nullptr) {
        Unk_befdb0_Self_418_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        field_418 = nullptr;
    }
    Unk_befdb0_Self_370* p2 = field_370;
    if (p2 != nullptr) {
        u64 v0 = p2->field_48;
        reinterpret_cast<Unk_befdb0_Self_370_48*>(&p2->field_48)->vf3();
        field_370 = nullptr;
    }
}

// 0x7100bf3300
Unk_23d70f0::~Unk_23d70f0() {
    Unk_bf3300_Self_370* p0 = field_370;
    field_370 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_bf3300_Self_378* p1 = field_378;
        p1->vf3(p0, field_380, field_388);
    }
}
