// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b80850_Self_58;
struct Unk_b80850_Self_80;
struct Unk_b80850_Self_a0;
struct Unk_b80850_Self_a8;
struct Unk_b80850_Self_b0;
struct Unk_b80850_Self_b8;
struct Unk_b80850_Self_c0;
struct Unk_b80850_Self_c8;
struct Unk_b80850_Self_d0;
struct Unk_b80850_Self_d8;
struct Unk_b80850_Self_e0;
struct Unk_b80850_Self_f8;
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
    Unk_b80850_Self_58* field_58;
    u8 _60[0x20];
    Unk_b80850_Self_80* field_80;
    u8 _88[0x18];
    Unk_b80850_Self_a0* field_a0;
    Unk_b80850_Self_a8* field_a8;
    Unk_b80850_Self_b0* field_b0;
    Unk_b80850_Self_b8* field_b8;
    Unk_b80850_Self_c0* field_c0;
    Unk_b80850_Self_c8* field_c8;
    Unk_b80850_Self_d0* field_d0;
    Unk_b80850_Self_d8* field_d8;
    Unk_b80850_Self_e0* field_e0;
    u8 _e8[0x8];
    u8 field_f0[0x8];
    Unk_b80850_Self_f8* field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u8 field_120[0x60];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a418, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239a418, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a418, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239a418, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a418, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
struct Unk_23d0db0 : Unk_239a418 {
    inline ~Unk_23d0db0();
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
    static void operator delete(void*) {}
};
struct Unk_23d1560 : Unk_23d0db0 {
    ~Unk_23d1560();
    static void operator delete(void*) {}
};
struct Unk_b80850_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b80850_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_f8, field_48, 0x48);
struct Unk_b80850_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_e0, field_48, 0x48);
struct Unk_b80850_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_d8, field_48, 0x48);
struct Unk_b80850_Self_d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_d0, field_48, 0x48);
struct Unk_b80850_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_c8, field_48, 0x48);
struct Unk_b80850_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_c0, field_48, 0x48);
struct Unk_b80850_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_b8, field_48, 0x48);
struct Unk_b80850_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_b0, field_48, 0x48);
struct Unk_b80850_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_a8, field_48, 0x48);
struct Unk_b80850_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_a0, field_48, 0x48);
struct Unk_b80850_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_80, field_48, 0x48);
struct Unk_b80850_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b80850_Self_58, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_b80850_Self_58* p0 = static_cast<Unk_23d1560*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b80850_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23d1560*>(this)->field_58 = nullptr;
}

inline Unk_23d0db0::~Unk_23d0db0() {
    Unk_b80850_Self_80* p1 = static_cast<Unk_23d1560*>(this)->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_80_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23d1560*>(this)->field_80 = nullptr;
    }
}

// 0x7100b80850
Unk_23d1560::~Unk_23d1560() {
    new (reinterpret_cast<u8*>(this) + 0xf0) Unk_236d3d8;
    Unk_b80850_Self_f8* p2 = field_f8;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), field_f0);
        Unk_b80850_Self_f8* p3 = field_f8;
        field_f8 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_b80850_Self_f8_48*>(&p3->field_48)->vf3();
        }
    } else {
        field_f8 = nullptr;
    }
    u64 v0 = field_188;
    if (v0 != 0) {
        void* p4 = field_1a0;
        field_190 = 0;
        field_198 = 0;
        field_180 = 0;
        field_188 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = field_108;
    if (v1 != 0) {
        void* p5 = field_120;
        field_110 = 0;
        field_118 = 0;
        field_100 = 0;
        field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
    Unk_b80850_Self_f8* p6 = field_f8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_f8_48*>(&p6->field_48)->vf3();
        field_f8 = nullptr;
    }
    Unk_b80850_Self_e0* p7 = field_e0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_e0_48*>(&p7->field_48)->vf3();
        field_e0 = nullptr;
    }
    Unk_b80850_Self_d8* p8 = field_d8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_d8_48*>(&p8->field_48)->vf3();
        field_d8 = nullptr;
    }
    Unk_b80850_Self_d0* p9 = field_d0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_d0_48*>(&p9->field_48)->vf3();
        field_d0 = nullptr;
    }
    Unk_b80850_Self_c8* p10 = field_c8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_c8_48*>(&p10->field_48)->vf3();
        field_c8 = nullptr;
    }
    Unk_b80850_Self_c0* p11 = field_c0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_c0_48*>(&p11->field_48)->vf3();
        field_c0 = nullptr;
    }
    Unk_b80850_Self_b8* p12 = field_b8;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_b8_48*>(&p12->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_b80850_Self_b0* p13 = field_b0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_b0_48*>(&p13->field_48)->vf3();
        field_b0 = nullptr;
    }
    Unk_b80850_Self_a8* p14 = field_a8;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_a8_48*>(&p14->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_b80850_Self_a0* p15 = field_a0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_b80850_Self_a0_48*>(&p15->field_48)->vf3();
        field_a0 = nullptr;
    }
}
