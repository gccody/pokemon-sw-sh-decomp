// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_14534b0_S0 {
    u8 _0[0xb0];
};
struct Unk_14544e0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14544e0_Self_90;
struct Unk_14544e0_Self_98;
struct Unk_14544e0_Self {
    u8 _0[0x90];
    Unk_14544e0_Self_90* field_90;
    Unk_14544e0_Self_98* field_98;
    u16 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_14544e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14544e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14544e0_Self, field_a0, 0xa0);
struct Unk_14544e0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_14544e0_Self_98* vf3();
};
struct Unk_14544e0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14544e0_Self_90, field_48, 0x48);
struct Unk_14544e0_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14544e0_Self_98, field_48, 0x48);
void Unk_14532b0(void*, void*, u32);

// 0x71014534b0
u64 Unk_14534b0(s32 a0, u8 a1, Unk_239a418_Allocator* a2) {
    Unk_14534b0_S0 l0;
    Unk_14532b0(&l0, a2, a0);
    u64 v0 = reinterpret_cast<u64*>(&l0)[static_cast<u8>(static_cast<u64>(a1))];
    return v0 == 0xcbf29ce484222645 ? 0 : v0;
}

// 0x7101453cf0
bool Unk_1453cf0(u32 a0) {
    return a0 - 3 < 3;
}

// 0x71014544e0
Unk_14544e0_Self_98* Unk_14544e0(void* a0, void* a1, void* a2, u16 a3) {
    Unk_14544e0_Self* self = static_cast<Unk_14544e0_Self*>(a0);
    Unk_14544e0_Self_90** p1_ = static_cast<Unk_14544e0_Self_90**>(a1);
    Unk_14544e0_Self_98** p2_ = static_cast<Unk_14544e0_Self_98**>(a2);
    Unk_14544e0_Self_90* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14544e0_Self_90_48*>(&p0->field_48)->vf2();
    }
    Unk_14544e0_Self_90* p1 = self->field_90;
    self->field_90 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14544e0_Self_90_48*>(&p1->field_48)->vf3();
    }
    Unk_14544e0_Self_98* p2 = *p2_;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14544e0_Self_98_48*>(&p2->field_48)->vf2();
    }
    Unk_14544e0_Self_98* p3 = self->field_98;
    self->field_98 = p2;
    Unk_14544e0_Self_98* p4;
    if (p3 != nullptr) {
        Unk_14544e0_Self_98* r0 = reinterpret_cast<Unk_14544e0_Self_98_48*>(&p3->field_48)->vf3();
        p4 = r0;
    } else {
        p4 = p3;
    }
    self->field_a0 = a3;
    return p4;
}
