// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a360_Self;
struct Unk_64d770;
struct Unk_645d50_Local40_18;
struct Unk_645d50_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_645d50_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_645d50_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_645d50_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_645d50_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_645d50_Local40, field_18, 0x18);
struct Unk_645d50_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_645d50_Self {
    u8 _0[0x270];
    void* field_270;
};
PKMN_OFFSET_ASSERT(Unk_645d50_Self, field_270, 0x270);
struct Unk_645d50_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_645d50_Local40_18, field_48, 0x48);
struct Unk_64b100_Self {
    u8 _0[0x188];
    void* field_188;
};
PKMN_OFFSET_ASSERT(Unk_64b100_Self, field_188, 0x188);
struct Unk_64cb30_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u64 vf8();
};
struct Unk_64d420_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64d420_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_64d420_Self, field_30, 0x30);
struct Unk_64d440_Self {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64d440_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_64d440_Self, field_b0, 0xb0);
struct Unk_64ece0_S0 {
    u8 _0[0x1c0];
    u8 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_64ece0_S0, field_1c0, 0x1c0);
struct Unk_64ece0_Self {
    u8 _0[0x3e8];
    u64 field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_64ece0_Self, field_3e8, 0x3e8);
struct Unk_651830_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u64 vf8();
};
struct Unk_658030_Local40_18;
struct Unk_658030_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_658030_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_658030_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_658030_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_658030_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_658030_Local40, field_18, 0x18);
struct Unk_658030_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_658030_Self {
    u8 _0[0x268];
    void* field_268;
    u8 field_270[0x8];
};
PKMN_OFFSET_ASSERT(Unk_658030_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_658030_Self, field_270, 0x270);
struct Unk_658030_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_658030_Local40_18, field_48, 0x48);
void Unk_60e2c0(void*, void*, void*, u32);
void* Unk_64d770_setField270(Unk_64d770*, f32);
void Unk_5e2750(Unk_239a360_Self*);
void Unk_5e2830(Unk_239a360_Self*);
void Unk_699f60(void*, void*);

// 0x7100645d50
Unk_645d50_Local40_18* Unk_645d50(void* a0, void* a1, void* a2) {
    Unk_645d50_Self* self = static_cast<Unk_645d50_Self*>(a0);
    void* p0 = self->field_270;
    Unk_645d50_Local40 l0;
    l0.field_0 = 0xa74a33755f81f190;
    l0.field_8 = reinterpret_cast<u64>("u_Source0");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_60e2c0(p0, &l0, a1, 4);
    Unk_645d50_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_645d50_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p2 = self->field_270;
    l0.field_0 = 0xa74a34755f81f343;
    l0.field_8 = reinterpret_cast<u64>("u_Source1");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_60e2c0(p2, &l0, a2, 4);
    Unk_645d50_Local40_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_645d50_Local40_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_645d50_Local40_18*>(r0);
    }
    return p3;
}

// 0x710064b100
void* Unk_64b100(void* a0, f32 a1) {
    Unk_64b100_Self* self = static_cast<Unk_64b100_Self*>(a0);
    void* p0 = self->field_188;
    if (p0 != nullptr) {
        return Unk_64d770_setField270(static_cast<Unk_64d770*>(p0), a1);
    }
    return p0;
}

// 0x710064cb30
u64 Unk_64cb30(void* a0) {
    Unk_64cb30_Self* self = static_cast<Unk_64cb30_Self*>(a0);
    Unk_5e2750(reinterpret_cast<Unk_239a360_Self*>(self));
    u64 r0 = self->vf8();
    Unk_5e2830(reinterpret_cast<Unk_239a360_Self*>(self));
    return r0 & 0xffffffff;
}

// 0x710064d420
void Unk_64d420(void* a0) {
    Unk_64d420_Self* self = static_cast<Unk_64d420_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_30);
}

// 0x710064d440
void Unk_64d440(void* a0) {
    Unk_64d440_Self* self = static_cast<Unk_64d440_Self*>(a0);
    u64 v0 = self->field_90;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
}

// 0x710064ece0
u8 Unk_64ece0(void* a0, u64 a1) {
    Unk_64ece0_Self* self = static_cast<Unk_64ece0_Self*>(a0);
    u8 v0 = reinterpret_cast<Unk_64ece0_S0*>(self->field_3e8 + a1 * 0x1d0)->field_1c0;
    return v0;
}

// 0x7100651830
u64 Unk_651830(void* a0) {
    Unk_651830_Self* self = static_cast<Unk_651830_Self*>(a0);
    Unk_5e2750(reinterpret_cast<Unk_239a360_Self*>(self));
    u64 r0 = self->vf8();
    Unk_5e2830(reinterpret_cast<Unk_239a360_Self*>(self));
    return r0 & 0xffffffff;
}

// 0x7100658030
Unk_658030_Local40_18* Unk_658030(void* a0, void* a1) {
    Unk_658030_Self* self = static_cast<Unk_658030_Self*>(a0);
    Unk_699f60(self->field_270, a1);
    void* p0 = self->field_268;
    Unk_658030_Local40 l0;
    l0.field_0 = 0xe9c3870c222012aa;
    l0.field_8 = reinterpret_cast<u64>("u_ColorBuffer");
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_60e2c0(p0, &l0, self->field_270, 4);
    Unk_658030_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_658030_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_658030_Local40_18*>(r0);
    }
    return p1;
}
