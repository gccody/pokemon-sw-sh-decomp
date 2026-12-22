// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x598];
};
struct Unk_c31b50_Self_5f0;
struct Unk_23da638 : Unk_23f4660 {
    ~Unk_23da638();
    static void operator delete(void*) {}
    Unk_c31b50_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_23da638, field_5f0, 0x5f0);
struct Unk_c31b50_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c31b50_Self_5f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c31b50_Self_5f0, field_48, 0x48);
struct Unk_c32280_Self_58;
struct Unk_c32280_Self_90;
struct Unk_c32280_Self_a0;
struct Unk_c32280_Self_d0;
struct Unk_c32280_Self {
    u8 _0[0x58];
    Unk_c32280_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x20];
    Unk_c32280_Self_90* field_90;
    u8 _98[0x8];
    Unk_c32280_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x20];
    Unk_c32280_Self_d0* field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u8 _e8[0x8];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_c32280_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c32280_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c32280_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c32280_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c32280_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c32280_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c32280_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c32280_Self, field_f0, 0xf0);
struct Unk_c32280_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c32280_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_c32280_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_c32280_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c32280_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c32280_Self_58, field_48, 0x48);
struct Unk_23da768_0 {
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
struct Unk_23da768_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23da768_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23da768 : Unk_23da768_0, Unk_23da768_48, Unk_23da768_50 {
    void vf0();
    Unk_23da768() {}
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

// 0x7100c31b50
Unk_23da638::~Unk_23da638() {
    Unk_c31b50_Self_5f0* p0 = field_5f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c31b50_Self_5f0_48*>(&p0->field_48)->vf3();
        field_5f0 = nullptr;
    }
}

// 0x7100c32280
Unk_c32280_Self_58* Unk_c32280(void* a0) {
    Unk_c32280_Self* self = static_cast<Unk_c32280_Self*>(a0);
    new (self) Unk_23da768;
    u64 v0 = self->field_f0;
    if (v0 != 0) {
        u64 v1 = self->field_e0;
        self->field_a0->vf3(v1, v0 << 4, 8);
    }
    Unk_c32280_Self_d0* p0 = self->field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_c32280_Self_d0*>(self->field_b0)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_c32280_Self_90* p1 = self->field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_c32280_Self_90*>(self->field_70)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_c32280_Self_58* p2 = self->field_58;
    new (self) Unk_239a418;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c32280_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c32280_Self_58*>(r0);
    }
    return p2;
}
