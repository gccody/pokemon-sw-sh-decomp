// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c735f0_Self_608;
struct Unk_23dc940 {
    void vf18();
    u8 _0[0x608];
    Unk_c735f0_Self_608* field_608;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_608, 0x608);
struct Unk_c735f0_Self_608 {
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
    virtual Unk_c735f0_Self_608* vf11();
};
struct Unk_c73750_Self {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    u8 _8[0x3c0];
    u64 field_3c8;
    u8 _3d0[0x100];
    u8 field_4d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c73750_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_c73750_Self, field_4d0, 0x4d0);
struct Unk_c73800_Self {
    u8 _0[0x600];
    u32 field_600;
};
PKMN_OFFSET_ASSERT(Unk_c73800_Self, field_600, 0x600);
struct Unk_c73830_Self {
    u8 _0[0x3ac];
    f32 field_3ac;
    f32 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_c73830_Self, field_3ac, 0x3ac);
PKMN_OFFSET_ASSERT(Unk_c73830_Self, field_3b0, 0x3b0);
struct Unk_c73f30_Self_608;
struct Unk_c73f30_Self {
    u8 _0[0x608];
    Unk_c73f30_Self_608* field_608;
};
PKMN_OFFSET_ASSERT(Unk_c73f30_Self, field_608, 0x608);
struct Unk_c73f30_Self_608 {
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
    virtual Unk_c73f30_Self_608* vf10();
};
struct Unk_c74330_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c74330_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c74330_Self, field_30, 0x30);
struct Unk_c74350_Self {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c74350_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c74350_Self, field_b0, 0xb0);
s32 Unk_5c8bf0(void*, u64, u64, u32, u64, u64);

// 0x7100c735f0
Unk_c735f0_Self_608* Unk_c735f0(void* a0) {
    static_cast<Unk_23dc940*>(a0)->vf18();
    Unk_c735f0_Self_608* p0 = static_cast<Unk_23dc940*>(a0)->field_608;
    if (p0 != nullptr) {
        return p0->vf11();
    }
    return p0;
}

// 0x7100c73750
bool Unk_c73750(void* a0, u64 a1, u64 a2) {
    Unk_c73750_Self* self = static_cast<Unk_c73750_Self*>(a0);
    if (!self->vf14()) {
        return false;
    }
    if (self->field_3c8 != 0) {
        return Unk_5c8bf0(self->field_4d0, a1, a2, static_cast<u32>(-1), 0, 0) > 0;
    }
    return true;
}

// 0x7100c73800
bool Unk_c73800(void* a0) {
    Unk_c73800_Self* self = static_cast<Unk_c73800_Self*>(a0);
    u32 v0 = self->field_600 - 1;
    if (v0 <= 5) {
        return (0x3b >> v0 & 1) != 0;
    }
    return false;
}

// 0x7100c73830
f32 Unk_c73830(void* a0, f32 a1) {
    Unk_c73830_Self* self = static_cast<Unk_c73830_Self*>(a0);
    self->field_3ac = a1;
    self->field_3b0 = a1 + 7.5e+02f;
    return a1 + 7.5e+02f;
}

// 0x7100c73f30
Unk_c73f30_Self_608* Unk_c73f30(void* a0) {
    Unk_c73f30_Self* self = static_cast<Unk_c73f30_Self*>(a0);
    Unk_c73f30_Self_608* p0 = self->field_608;
    if (p0 != nullptr) {
        return p0->vf10();
    }
    return p0;
}

// 0x7100c74330
void Unk_c74330(void* a0) {
    Unk_c74330_Self* self = static_cast<Unk_c74330_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_30);
}

// 0x7100c74350
void Unk_c74350(void* a0) {
    Unk_c74350_Self* self = static_cast<Unk_c74350_Self*>(a0);
    u64 v0 = self->field_90;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
}
