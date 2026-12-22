// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6b67d0_Self_58;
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
    Unk_6b67d0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_6b67d0_Self_80;
struct Unk_6b67d0_Self_c0;
struct Unk_6b67d0_Self_d0;
struct Unk_6b67d0_Self_100;
struct Unk_6b67d0_Self_148;
struct Unk_23a3638;
struct Unk_6b67d0_Self_170;
struct Unk_23a33b8_60 {
    virtual void vf60_0();
};
struct Unk_23a33b8_68 {
    virtual void vf68_0();
    virtual void vf68_1();
};
struct Unk_23a33b8 : Unk_239a418, Unk_23a33b8_60, Unk_23a33b8_68 {
    ~Unk_23a33b8();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    static void operator delete(void*) {}
    u8 _70[0x10];
    Unk_6b67d0_Self_80* field_80;
    u8 _88[0x18];
    u8 field_a0[0x20];
    Unk_6b67d0_Self_c0* field_c0;
    u8 _c8[0x8];
    Unk_6b67d0_Self_d0* field_d0;
    u8 _d8[0x8];
    u8 field_e0[0x20];
    Unk_6b67d0_Self_100* field_100;
    u8 _108[0x8];
    u64 field_110;
    u8 _118[0x8];
    u64 field_120;
    u8 _128[0x8];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    Unk_6b67d0_Self_148* field_148;
    u8 _150[0x18];
    Unk_23a3638* field_168;
    Unk_6b67d0_Self_170* field_170;
    u64 field_178;
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23a33b8, field_180, 0x180);
struct Unk_23a3638 {
    ~Unk_23a3638();
};
struct Unk_6b67d0_Self_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6b67d0_Self_148 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6b67d0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6b67d0_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6b67d0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_6b67d0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6b67d0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6b67d0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6b67d0_Self_80, field_48, 0x48);
struct Unk_6b67d0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6b67d0_Self_58, field_48, 0x48);
void Unk_6b6930(void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_6b67d0_Self_58* p0 = static_cast<Unk_23a33b8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_6b67d0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23a33b8*>(this)->field_58 = nullptr;
}

// 0x71006b67d0
Unk_23a33b8::~Unk_23a33b8() {
    Unk_6b6930(this);
    Unk_23a3638* p1 = field_168;
    field_168 = nullptr;
    if (p1 != nullptr) {
        p1->~Unk_23a3638();
        u64 v0 = field_178;
        u64 v1 = field_180;
        field_170->vf3(p1, v0, v1);
    }
    u64 v2 = field_130;
    if (v2 != 0) {
        u64 v3 = field_140;
        field_138 = v2;
        field_148->vf3(v2, v3 - v2, 8);
    }
    u64 v4 = field_120;
    if (v4 != 0) {
        u64 v5 = field_110;
        field_d0->vf3(v5, v4 << 4, 8);
    }
    Unk_6b67d0_Self_100* p2 = field_100;
    if (static_cast<void*>(reinterpret_cast<Unk_6b67d0_Self_100*>(field_e0)) != p2) {
        if (p2 != nullptr) {
            p2->vf5();
        }
    } else {
        p2->vf4();
    }
    Unk_6b67d0_Self_c0* p3 = field_c0;
    if (static_cast<void*>(reinterpret_cast<Unk_6b67d0_Self_c0*>(field_a0)) != p3) {
        if (p3 != nullptr) {
            p3->vf5();
        }
    } else {
        p3->vf4();
    }
    Unk_6b67d0_Self_80* p4 = field_80;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_6b67d0_Self_80_48*>(&p4->field_48)->vf3();
        field_80 = nullptr;
    }
}
