// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace contents {
namespace pokecamp {
namespace pb {
struct CookingMatchingData;
}
}  // namespace pokecamp
}  // namespace contents
struct Unk_120f670_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_120f670_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_120f670_Self_68;
struct Unk_120f670_Self_158;
struct Unk_120f670_Self_170;
struct Unk_120f670_Self_188;
struct Unk_120f670_Self_1a0;
struct Unk_2423640_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
};
struct Unk_2423640 : Unk_239a418, Unk_2423640_60 {
    ~Unk_2423640();
    virtual void vf6();
    virtual void vf7();
    static void operator delete(void*) {}
    Unk_120f670_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x60];
    u8 field_100[0x58];
    Unk_120f670_Self_158* field_158;
    u8 _160[0x10];
    Unk_120f670_Self_170* field_170;
    u8 _178[0x10];
    Unk_120f670_Self_188* field_188;
    u8 _190[0x10];
    Unk_120f670_Self_1a0* field_1a0;
    u8 _1a8[0x8];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2423640, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2423640, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2423640, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2423640, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2423640, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2423640, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2423640, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2423640, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2423640, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2423640, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_2423640, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2423640, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2423640, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2423640, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2423640, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2423640, field_1d0, 0x1d0);
struct Unk_120f670_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120f670_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120f670_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120f670_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct contents::pokecamp::pb::CookingMatchingData {
    ~CookingMatchingData();
};
struct Unk_120f670_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120f670_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120f670_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120f670_Self_1a0, field_48, 0x48);
struct Unk_120f670_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120f670_Self_188, field_48, 0x48);
struct Unk_120f670_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120f670_Self_170, field_48, 0x48);
struct Unk_120f670_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120f670_Self_158, field_48, 0x48);
struct Unk_120f670_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120f670_Self_68, field_48, 0x48);
struct Unk_120f670_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120f670_Self_58, field_48, 0x48);
struct Unk_120feb0_Self_70;
struct Unk_120feb0_Self {
    u64 _0[0xd];
    u64 field_68;
    Unk_120feb0_Self_70* field_70;
    u8 _78[0x88];
    u8 field_100[0x14];
    u32 field_114;
    u8 _118[0x28];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_120feb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_120feb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_120feb0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_120feb0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_120feb0_Self, field_140, 0x140);
struct Unk_120feb0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_120ff00_Self_70;
struct Unk_120ff00_Self {
    u64 _0[0xd];
    u64 field_68;
    Unk_120ff00_Self_70* field_70;
    u8 _78[0x88];
    u8 field_100[0x14];
    u32 field_114;
    u8 _118[0x28];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_120ff00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_120ff00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_120ff00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_120ff00_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_120ff00_Self, field_140, 0x140);
struct Unk_120ff00_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
void Unk_120fac0(u64, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_120f670_Self_58* p0 = static_cast<Unk_2423640*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_120f670_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2423640*>(this)->field_58 = nullptr;
}

// 0x710120f670
Unk_2423640::~Unk_2423640() {
    u64 v0 = field_1b8;
    if (v0 != 0) {
        void* p1 = field_1d0;
        field_1c0 = 0;
        field_1c8 = 0;
        field_1b0 = 0;
        field_1b8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    Unk_120f670_Self_1a0* p2 = field_1a0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_120f670_Self_1a0_48*>(&p2->field_48)->vf3();
        field_1a0 = nullptr;
    }
    Unk_120f670_Self_188* p3 = field_188;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_120f670_Self_188_48*>(&p3->field_48)->vf3();
        field_188 = nullptr;
    }
    Unk_120f670_Self_170* p4 = field_170;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_120f670_Self_170_48*>(&p4->field_48)->vf3();
        field_170 = nullptr;
    }
    Unk_120f670_Self_158* p5 = field_158;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_120f670_Self_158_48*>(&p5->field_48)->vf3();
        field_158 = nullptr;
    }
    reinterpret_cast<contents::pokecamp::pb::CookingMatchingData*>(field_100)
        ->~CookingMatchingData();
    u64 v1 = field_88;
    if (v1 != 0) {
        void* p6 = field_a0;
        field_90 = 0;
        field_98 = 0;
        field_80 = 0;
        field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p6);
    }
    Unk_120f670_Self_68* p7 = field_68;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_120f670_Self_68_48*>(&p7->field_48)->vf3();
        field_68 = nullptr;
    }
}

// 0x710120feb0
void Unk_120feb0(void* a0) {
    Unk_120feb0_Self* self = static_cast<Unk_120feb0_Self*>(a0);
    self->field_140 = 8;
    void* p0 = self->field_100;
    self->field_114 = 2;
    Unk_120fac0(self->field_68, p0);
    self->field_70->vf4();
}

// 0x710120ff00
void Unk_120ff00(void* a0) {
    Unk_120ff00_Self* self = static_cast<Unk_120ff00_Self*>(a0);
    self->field_140 = 0;
    void* p0 = self->field_100;
    self->field_114 = 3;
    Unk_120fac0(self->field_68, p0);
    self->field_70->vf5();
}
