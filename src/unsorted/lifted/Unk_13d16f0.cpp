// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13d16f0_Self_58;
struct Unk_13d16f0_Self_a0;
struct Unk_13d16f0_Self_d0;
struct Unk_13d16f0_Self_128;
struct Unk_13d16f0_Self_140;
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
    Unk_13d16f0_Self_58* field_58;
    u8 _60[0x20];
    u8 field_80[0x20];
    Unk_13d16f0_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x20];
    Unk_13d16f0_Self_d0* field_d0;
    u8 _d8[0x50];
    Unk_13d16f0_Self_128* field_128;
    u8 _130[0x10];
    Unk_13d16f0_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
struct Unk_2434918 : Unk_239a418 {
    inline ~Unk_2434918();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    static void operator delete(void*) {}
};
struct Unk_2435a30 : Unk_2434918 {
    ~Unk_2435a30();
    static void operator delete(void*) {}
};
struct Unk_13d16f0_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13d16f0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13d16f0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_13d16f0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_13d16f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13d16f0_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d16f0_Self_140, field_48, 0x48);
struct Unk_13d16f0_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d16f0_Self_128, field_48, 0x48);
struct Unk_13d16f0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13d16f0_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_13d16f0_Self_58* p0 = static_cast<Unk_2435a30*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_13d16f0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2435a30*>(this)->field_58 = nullptr;
}

inline Unk_2434918::~Unk_2434918() {
    Unk_13d16f0_Self_d0* p1 = static_cast<Unk_2435a30*>(this)->field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_13d16f0_Self_d0*>(
            static_cast<Unk_2435a30*>(this)->field_b0)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_13d16f0_Self_a0* p2 = static_cast<Unk_2435a30*>(this)->field_a0;
    if (static_cast<void*>(reinterpret_cast<Unk_13d16f0_Self_a0*>(
            static_cast<Unk_2435a30*>(this)->field_80)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
}

// 0x71013d16f0
Unk_2435a30::~Unk_2435a30() {
    Unk_13d16f0_Self_140* p3 = field_140;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13d16f0_Self_140_48*>(&p3->field_48)->vf3();
        field_140 = nullptr;
    }
    Unk_13d16f0_Self_128* p4 = field_128;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13d16f0_Self_128_48*>(&p4->field_48)->vf3();
        field_128 = nullptr;
    }
}
