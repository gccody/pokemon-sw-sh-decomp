// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ff5970_Self_58;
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
    Unk_ff5970_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_ff5970_Self_80;
struct Unk_ff5970_Self_88;
struct Unk_ff5970_Self_90;
struct Unk_ff5970_Self_98;
struct Unk_13a10f0;
struct Unk_ff5970_Self_2d8;
struct Unk_ff5970_Self_2f0;
struct Unk_2406410_60 {
    virtual void vf60_0();
};
struct Unk_2406410 : Unk_239a418, Unk_2406410_60 {
    ~Unk_2406410();
    virtual void vf6();
    virtual void vf7();
    static void operator delete(void*) {}
    u8 _68[0x18];
    Unk_ff5970_Self_80* field_80;
    Unk_ff5970_Self_88* field_88;
    Unk_ff5970_Self_90* field_90;
    Unk_ff5970_Self_98* field_98;
    u8 _a0[0x70];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x60];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 field_1b0[0xa0];
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u64 field_268;
    u8 field_270[0x60];
    Unk_13a10f0* field_2d0;
    Unk_ff5970_Self_2d8* field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    Unk_ff5970_Self_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_2406410, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2406410, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2406410, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2406410, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2406410, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2406410, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2406410, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2406410, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2406410, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2406410, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2406410, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2406410, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2406410, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2406410, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2406410, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2406410, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_2406410, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2406410, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_2406410, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_2406410, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_2406410, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_2406410, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_2406410, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_2406410, field_2f0, 0x2f0);
struct Unk_ff5970_Self_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_ff5970_Self_2d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ff5970_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff5970_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff5970_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff5970_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff5970_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff5970_Self_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_2f0, field_48, 0x48);
struct Unk_ff5970_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_98, field_48, 0x48);
struct Unk_ff5970_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_90, field_48, 0x48);
struct Unk_ff5970_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_88, field_48, 0x48);
struct Unk_ff5970_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_80, field_48, 0x48);
struct Unk_ff5970_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff5970_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_ff5970_Self_58* p0 = static_cast<Unk_2406410*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ff5970_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2406410*>(this)->field_58 = nullptr;
}

// 0x7100ff5970
Unk_2406410::~Unk_2406410() {
    Unk_ff5970_Self_2f0* p1 = field_2f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ff5970_Self_2f0_48*>(&p1->field_48)->vf3();
        field_2f0 = nullptr;
    }
    Unk_13a10f0* p2 = field_2d0;
    field_2d0 = nullptr;
    if (p2 != nullptr) {
        p2->~Unk_13a10f0();
        field_2d8->vf3(p2, field_2e0, field_2e8);
    }
    u64 v0 = field_258;
    if (v0 != 0) {
        void* p3 = field_270;
        field_268 = 0;
        field_260 = 0;
        field_258 = 0;
        field_250 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = field_198;
    if (v1 != 0) {
        void* p4 = field_1b0;
        field_1a0 = 0;
        field_1a8 = 0;
        field_190 = 0;
        field_198 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    u64 v2 = field_118;
    if (v2 != 0) {
        void* p5 = field_130;
        field_120 = 0;
        field_128 = 0;
        field_110 = 0;
        field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p5);
    }
    Unk_ff5970_Self_98* p6 = field_98;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ff5970_Self_98_48*>(&p6->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_ff5970_Self_90* p7 = field_90;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ff5970_Self_90_48*>(&p7->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_ff5970_Self_88* p8 = field_88;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ff5970_Self_88_48*>(&p8->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_ff5970_Self_80* p9 = field_80;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_ff5970_Self_80_48*>(&p9->field_48)->vf3();
        field_80 = nullptr;
    }
}
