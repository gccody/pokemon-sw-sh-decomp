// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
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
    u8 _8[0x40];
};
struct Unk_239bd80_48 {
    virtual ~Unk_239bd80_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bd80_50 {
    virtual void vf50_0();
    virtual ~Unk_239bd80_50() {}
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    u8 _58[0xf0];
};
struct Unk_ee5690_Self_148;
struct Unk_ee5690_Self_150;
struct Unk_23f81c0 : Unk_239bd80 {
    ~Unk_23f81c0();
    static void operator delete(void*) {}
    Unk_ee5690_Self_148* field_148;
    Unk_ee5690_Self_150* field_150;
    u64 field_158;
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f81c0, field_160, 0x160);
struct Unk_ee5690_Self_148_10;
struct Unk_ee5690_Self_148_18;
struct Unk_ee5690_Self_148 {
    u8 _0[0x10];
    Unk_ee5690_Self_148_10* field_10;
    Unk_ee5690_Self_148_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee5690_Self_148, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee5690_Self_148, field_18, 0x18);
struct Unk_ee5690_Self_148_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5690_Self_148_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5690_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ee5690_Self_148_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5690_Self_148_18, field_48, 0x48);
struct Unk_ee5690_Self_148_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5690_Self_148_10, field_48, 0x48);
struct Unk_23f82b8 {
    virtual ~Unk_23f82b8();
    Unk_23f82b8() {}
};
struct Unk_eea9a0_Self_148;
struct Unk_eea9a0_Self_150;
struct Unk_23f8570 : Unk_239bd80 {
    ~Unk_23f8570();
    static void operator delete(void*) {}
    Unk_eea9a0_Self_148* field_148;
    Unk_eea9a0_Self_150* field_150;
    u64 field_158;
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_23f8570, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_160, 0x160);
struct Unk_eea9a0_Self_148_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea9a0_Self_148_8;
struct Unk_eea9a0_Self_148_10;
struct Unk_eea9a0_Self_148_18;
struct Unk_eea9a0_Self_148 {
    u8 _0[0x8];
    Unk_eea9a0_Self_148_8* field_8;
    Unk_eea9a0_Self_148_10* field_10;
    Unk_eea9a0_Self_148_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_eea9a0_Self_148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eea9a0_Self_148, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eea9a0_Self_148, field_18, 0x18);
struct Unk_eea9a0_Self_148_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea9a0_Self_148_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea9a0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_eea9a0_Self_148_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea9a0_Self_148_18, field_48, 0x48);
struct Unk_eea9a0_Self_148_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea9a0_Self_148_10, field_48, 0x48);
struct Unk_eea9a0_Self_148_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea9a0_Self_148_8, field_48, 0x48);
struct Unk_ef6ed0_Self_58;
struct Unk_ef6ed0_Self_90;
struct Unk_ef6ed0_Self_a0;
struct Unk_ef6ed0_Self_d0;
struct Unk_ef6ed0_Self {
    u8 _0[0x58];
    Unk_ef6ed0_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x20];
    Unk_ef6ed0_Self_90* field_90;
    u8 _98[0x8];
    Unk_ef6ed0_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x20];
    Unk_ef6ed0_Self_d0* field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u8 _e8[0x8];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_ef6ed0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ef6ed0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ef6ed0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ef6ed0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ef6ed0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ef6ed0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ef6ed0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ef6ed0_Self, field_f0, 0xf0);
struct Unk_ef6ed0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_ef6ed0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ef6ed0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_ef6ed0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ef6ed0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef6ed0_Self_58, field_48, 0x48);
struct Unk_23f9178_0 {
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
struct Unk_23f9178_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f9178_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f9178 : Unk_23f9178_0, Unk_23f9178_48, Unk_23f9178_50 {
    void vf0();
    Unk_23f9178() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};

// 0x7100ee5690
Unk_23f81c0::~Unk_23f81c0() {
    Unk_ee5690_Self_148* p0 = field_148;
    field_148 = nullptr;
    if (p0 != nullptr) {
        Unk_ee5690_Self_148_18* p1 = p0->field_18;
        new (p0) Unk_23f82b8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ee5690_Self_148_18_48*>(&p1->field_48)->vf3();
            p0->field_18 = nullptr;
        }
        Unk_ee5690_Self_148_10* p2 = p0->field_10;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_ee5690_Self_148_10_48*>(&p2->field_48)->vf3();
            p0->field_10 = nullptr;
        }
        field_150->vf3(p0, field_158, field_160);
        Unk_ee5690_Self_148* p3 = field_148;
        field_148 = nullptr;
        if (p3 != nullptr) {
            Unk_ee5690_Self_148_18* p4 = p3->field_18;
            new (p3) Unk_23f82b8;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_ee5690_Self_148_18_48*>(&p4->field_48)->vf3();
                p3->field_18 = nullptr;
            }
            Unk_ee5690_Self_148_10* p5 = p3->field_10;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_ee5690_Self_148_10_48*>(&p5->field_48)->vf3();
                p3->field_10 = nullptr;
            }
            field_150->vf3(p3, field_158, field_160);
        }
    } else {
        field_148 = nullptr;
    }
}

// 0x7100eea9a0
Unk_23f8570::~Unk_23f8570() {
    Unk_eea9a0_Self_148* p0 = field_148;
    field_148 = nullptr;
    if (p0 != nullptr) {
        Unk_eea9a0_Self_148_18* p1 = p0->field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_eea9a0_Self_148_18_48*>(&p1->field_48)->vf3();
            p0->field_18 = nullptr;
        }
        Unk_eea9a0_Self_148_10* p2 = p0->field_10;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_eea9a0_Self_148_10_48*>(&p2->field_48)->vf3();
            p0->field_10 = nullptr;
        }
        Unk_eea9a0_Self_148_8* p3 = p0->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_eea9a0_Self_148_8_48*>(&p3->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        field_150->vf3(p0, field_158, field_160);
    }
}

// 0x7100ef6ed0
Unk_ef6ed0_Self_58* Unk_ef6ed0(void* a0) {
    Unk_ef6ed0_Self* self = static_cast<Unk_ef6ed0_Self*>(a0);
    new (self) Unk_23f9178;
    u64 v0 = self->field_f0;
    if (v0 != 0) {
        u64 v1 = self->field_e0;
        self->field_a0->vf3(v1, v0 << 4, 8);
    }
    Unk_ef6ed0_Self_d0* p0 = self->field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_ef6ed0_Self_d0*>(self->field_b0)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_ef6ed0_Self_90* p1 = self->field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_ef6ed0_Self_90*>(self->field_70)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_ef6ed0_Self_58* p2 = self->field_58;
    new (self) Unk_239a418;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ef6ed0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ef6ed0_Self_58*>(r0);
    }
    return p2;
}
