// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23837d0;
struct Unk_38a390;
struct Unk_38a3a0;
struct Unk_3be850_Ctx;
struct Unk_3893b0_Self_m18 {
    u8 _0[0x128];
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_3893b0_Self_m18, field_128, 0x128);
struct Unk_3893b0_Self {
};
struct Unk_3894a0_Self {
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
};
struct Unk_3894d0_Self_10_10_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32, void*);
};
struct Unk_3894d0_Self_10;
struct Unk_3894d0_Self {
    u8 _0[0x10];
    Unk_3894d0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3894d0_Self, field_10, 0x10);
struct Unk_3894d0_Self_10_10;
struct Unk_3894d0_Self_10 {
    u8 _0[0x8];
    u8 field_8[0x8];
    Unk_3894d0_Self_10_10* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3894d0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3894d0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3894d0_Self_10, field_18, 0x18);
struct Unk_3894d0_Self_10_10 {
    u8 _0[0x8];
    Unk_3894d0_Self_10_10_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3894d0_Self_10_10, field_8, 0x8);
struct Unk_389a70_Self {
    u32 field_0;
    u8 _4[0x40];
    u32 field_44;
    u32 field_48;
    u8 _4c[0x4];
    f32 field_50;
    f32 field_54;
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_389a70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_389a70_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_389a70_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_389a70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_389a70_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_389a70_Self, field_58, 0x58);
struct Unk_38d2a0_Self {
    u8 _0[0x26a];
    u8 field_26a;
};
PKMN_OFFSET_ASSERT(Unk_38d2a0_Self, field_26a, 0x26a);
struct Unk_38e920_Self_148 {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_38e920_Self_148, field_10, 0x10);
struct Unk_38e920_Self {
    u8 _0[0x148];
    Unk_38e920_Self_148* field_148;
    u8 _150[0x70];
    u32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_38e920_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_38e920_Self, field_1c0, 0x1c0);
struct Unk_393460_Self {
    u8 _0[0xf4];
    u16 field_f4;
    u8 _f6[0x7];
    u8 field_fd;
};
PKMN_OFFSET_ASSERT(Unk_393460_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_393460_Self, field_fd, 0xfd);
void Unk_3a43c0();
void Unk_38b7f0(void*, u32);
void Unk_3bfce0(Unk_3be850_Ctx*, u32, u32, f32);
void Unk_38a390_set(Unk_38a390*, u32);
void Unk_38a3a0_set(Unk_38a3a0*, u32);
bool Unk_388140(Unk_23837d0*, u64);

// 0x71003893b0
void Unk_3893b0(void* a0) {
    Unk_3893b0_Self* self = static_cast<Unk_3893b0_Self*>(a0);
    reinterpret_cast<void (*)(void*, u32)>((*reinterpret_cast<Unk_3893b0_Self_m18**>(reinterpret_cast<u8*>(self) - 0x18))->field_128)(reinterpret_cast<u8*>(self) - 0x18, 1);
}

// 0x71003894a0
void Unk_3894a0(void* a0) {
    Unk_3894a0_Self* self = static_cast<Unk_3894a0_Self*>(a0);
    Unk_3a43c0();
    self->vf10();
}

// 0x71003894d0
void Unk_3894d0(void* a0) {
    Unk_3894d0_Self* self = static_cast<Unk_3894d0_Self*>(a0);
    Unk_3894d0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_18 == 0) {
        return;
    }
    Unk_3894d0_Self_10_10* p1 = p0->field_10;
    Unk_3894d0_Self_10_10* p2 = p1;
    do {
        p2->field_8->vf4(0, p0->field_8);
        p2 = p2 + 1;
    } while (p2 != &p0->field_10[p0->field_18]);
}

// 0x7100389a70
void Unk_389a70(void* a0, u32 a1) {
    Unk_389a70_Self* self = static_cast<Unk_389a70_Self*>(a0);
    u32 v0 = a1 - self->field_58;
    u32 v1 = self->field_44 + v0;
    self->field_44 = v1;
    self->field_48 += v0;
    self->field_0 = 1;
    self->field_54 = -(self->field_50 * static_cast<f32>(v1));
}

// 0x710038bc10
void Unk_38bc10(u64 a0) {
    Unk_38b7f0(reinterpret_cast<void*>(a0 - 0x18), 0);
}

// 0x710038d2a0
void Unk_38d2a0(void* a0, f32 a1) {
    Unk_38d2a0_Self* self = static_cast<Unk_38d2a0_Self*>(a0);
    self->field_26a = self->field_26a & -97 | 0x18;
    Unk_3bfce0(reinterpret_cast<Unk_3be850_Ctx*>(self), 3, 0, a1);
}

// 0x710038e920
void Unk_38e920(void* a0, void* a1) {
    Unk_38e920_Self* self = static_cast<Unk_38e920_Self*>(a0);
    Unk_38a390_set(static_cast<Unk_38a390*>(a1), self->field_148->field_10);
    Unk_38a3a0_set(static_cast<Unk_38a3a0*>(a1), self->field_1c0);
}

// 0x7100393460
bool Unk_393460(void* a0, u64 a1) {
    Unk_393460_Self* self = static_cast<Unk_393460_Self*>(a0);
    if (self->field_fd & 0x40 && self->field_f4 == 0) {
        return true;
    }
    return Unk_388140(reinterpret_cast<Unk_23837d0*>(self), a1);
}
