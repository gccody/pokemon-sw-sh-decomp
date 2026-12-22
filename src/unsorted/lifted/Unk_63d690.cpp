// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_178f8d0;
struct Unk_178fb40;
struct Unk_178fd20;
struct Unk_63dd50_Local28;
struct Unk_63dd50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_63dd50_Local28 vf2();
    u8 _8[0xa8];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_63dd50_Arg1, field_b0, 0xb0);
struct Unk_63dd50_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63dd50_Self_b0;
struct Unk_63dd50_Self_d8;
struct Unk_63dd50_Self {
    u8 _0[0xb0];
    Unk_63dd50_Self_b0* field_b0;
    u8 _b8[0x20];
    Unk_63dd50_Self_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_63dd50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_63dd50_Self, field_d8, 0xd8);
struct Unk_63dd50_Self_b0 {
    u8 _0[0x634];
    u16 field_634;
    u16 field_636;
};
PKMN_OFFSET_ASSERT(Unk_63dd50_Self_b0, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_63dd50_Self_b0, field_636, 0x636);
struct Unk_63dd50_Local28 {
    Unk_63dd50_Local28() {}
    Unk_63dd50_Local28(const Unk_63dd50_Local28&);
    Unk_63dd50_Self_d8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_63dd50_Local28, field_0, 0x0);
struct Unk_63dd50_Self_d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63dd50_Self_d8, field_48, 0x48);
struct Unk_642b20_Self {
    u8 _0[0x80];
    u8 field_80[0x28];
    u8 field_a8[0x28];
    u8 field_d0[0x28];
    u8 field_f8[0x28];
    u8 field_120[0x1c];
    u8 field_13c[0x1c];
    u8 field_158[0x1c];
    u8 field_174[0x1c];
    u8 field_190[0x30];
    u8 field_1c0[0x30];
    u8 field_1f0[0x30];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_642b20_Self, field_220, 0x220);
void Unk_63d4d0(void*, void*, void*, void*, void*);
u16 Unk_5f8bc0(void*);
u16 Unk_5f8c40(void*);
void Unk_178fb40_set(Unk_178fb40*, u64);
void Unk_178fd20_set(Unk_178fd20*, u64);
void Unk_178f8d0_set(Unk_178f8d0*, u64);
extern u8 Unk_2773708;

// 0x710063d690
void Unk_63d690(void* a0, void* a1, void* a2, void* a3, void* a4) {
    f32* p2_ = static_cast<f32*>(a2);
    f32* p4_ = static_cast<f32*>(a4);
    f32 v0 = *p2_;
    f32 v1 = *p4_;
    f32 l0;
    l0 = v0 + v1;
    f32 l1;
    l1 = -v1;
    Unk_63d4d0(a0, a1, &l0, a3, &l1);
}

// 0x710063dd50
void Unk_63dd50(void* a0, void* a1) {
    Unk_63dd50_Self* self = static_cast<Unk_63dd50_Self*>(a0);
    Unk_63dd50_Arg1* p1_ = static_cast<Unk_63dd50_Arg1*>(a1);
    Unk_63dd50_Local28 l0 = p1_->vf2();
    Unk_63dd50_Self_d8* p0 = self->field_d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_63dd50_Self_d8_48*>(&p0->field_48)->vf3();
        self->field_d8 = nullptr;
    }
    self->field_d8 = l0.field_0;
    u16 r0 = Unk_5f8bc0(p1_->field_b0);
    u16 r1 = Unk_5f8c40(p1_->field_b0);
    Unk_63dd50_Self_b0* p1 = self->field_b0;
    p1->field_634 = r0;
    p1->field_636 = r1;
}

// 0x7100642b20
void Unk_642b20(void* a0) {
    Unk_642b20_Self* self = static_cast<Unk_642b20_Self*>(a0);
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_80),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_a8),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_d0),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_f8),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178fd20_set(reinterpret_cast<Unk_178fd20*>(self->field_120),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178fd20_set(reinterpret_cast<Unk_178fd20*>(self->field_13c),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178fd20_set(reinterpret_cast<Unk_178fd20*>(self->field_158),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178fd20_set(reinterpret_cast<Unk_178fd20*>(self->field_174),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178f8d0_set(reinterpret_cast<Unk_178f8d0*>(self->field_190),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178f8d0_set(reinterpret_cast<Unk_178f8d0*>(self->field_1c0),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178f8d0_set(reinterpret_cast<Unk_178f8d0*>(self->field_1f0),
                    reinterpret_cast<u64>(&Unk_2773708));
    Unk_178f8d0_set(reinterpret_cast<Unk_178f8d0*>(self->field_220),
                    reinterpret_cast<u64>(&Unk_2773708));
}

// 0x71006431d0
void Unk_6431d0(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    reinterpret_cast<void (*)(u64, void*)>(*self)(*p1_, p1_);
}
