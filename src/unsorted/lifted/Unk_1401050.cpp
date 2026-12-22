// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1401050_Self_58;
struct Unk_1401050_Self_70;
struct Unk_1401050_Self_88;
struct Unk_1401050_Self_90;
struct Unk_1401050_Self_b8;
struct Unk_1401050_Self_c0;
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
    Unk_1401050_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    Unk_1401050_Self_70* field_70;
    u8 _78[0x10];
    Unk_1401050_Self_88* field_88;
    Unk_1401050_Self_90* field_90;
    u8 _98[0x20];
    Unk_1401050_Self_b8* field_b8;
    Unk_1401050_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
struct Unk_24374c8 : Unk_239a418 {
    ~Unk_24374c8();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_1401050_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1401050_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1401050_Self_88_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1401050_Self_88_18;
struct Unk_1401050_Self_88 {
    Unk_1401050_Self_88* field_0;
    u8 _8[0x10];
    Unk_1401050_Self_88_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1401050_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1401050_Self_88, field_18, 0x18);
struct Unk_1401050_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1401050_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1401050_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1401050_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1401050_Self_c0, field_48, 0x48);
struct Unk_1401050_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1401050_Self_b8, field_48, 0x48);
struct Unk_1401050_Self_88_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1401050_Self_88_18, field_48, 0x48);
struct Unk_1401050_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1401050_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_1401050_Self_58* p0 = static_cast<Unk_24374c8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1401050_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_24374c8*>(this)->field_58 = nullptr;
}

// 0x7101401050
Unk_24374c8::~Unk_24374c8() {
    Unk_1401050_Self_c0* p1 = field_c0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1401050_Self_c0_48*>(&p1->field_48)->vf3();
        field_c0 = nullptr;
    }
    Unk_1401050_Self_b8* p2 = field_b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1401050_Self_b8_48*>(&p2->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_1401050_Self_88* p3 = field_88;
    Unk_1401050_Self_88* p4 = p3;
    while (p4 != nullptr) {
        Unk_1401050_Self_88* p5 = p4->field_0;
        Unk_1401050_Self_88_18* p6 = p4->field_18;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1401050_Self_88_18_48*>(&p6->field_48)->vf3();
            p4->field_18 = nullptr;
        }
        field_90->vf3(p4, 0x28, 8);
        p4 = p5;
    }
    u64 v0 = field_60;
    field_60 = 0;
    if (v0 != 0) {
        field_70->vf3(v0, field_68 << 3, 8);
    }
}
