// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11b2e00_Self_a0;
struct Unk_11b2e00_Self {
    u64 _0[0x12];
    u64 field_90;
    u64 field_98;
    Unk_11b2e00_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_11b2e00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11b2e00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11b2e00_Self, field_a0, 0xa0);
struct Unk_11b2e00_Self_a0_58_60 {
    virtual u64 vf0();
};
struct Unk_11b2e00_Self_a0_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_11b2e00_Self_a0_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11b2e00_Self_a0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11b2e00_Self_a0_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11b2e00_Self_a0_58, field_60, 0x60);
struct Unk_11b2e00_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_11b2e00_Self_a0* vf3();
    u8 _8[0x50];
    Unk_11b2e00_Self_a0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11b2e00_Self_a0, field_58, 0x58);
struct Unk_11b2e00_Arg2 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11b2e00_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11b2e00_Arg2, field_8, 0x8);

// 0x71011b2e00
Unk_11b2e00_Self_a0* Unk_11b2e00(void* a0, void* a1, void* a2) {
    Unk_11b2e00_Self* self = static_cast<Unk_11b2e00_Self*>(a0);
    Unk_11b2e00_Self_a0** p1_ = static_cast<Unk_11b2e00_Self_a0**>(a1);
    Unk_11b2e00_Arg2* p2_ = static_cast<Unk_11b2e00_Arg2*>(a2);
    self->field_98 = p2_->field_8;
    self->field_90 = p2_->field_0;
    Unk_11b2e00_Self_a0* p0 = *p1_;
    if (p0 != nullptr) {
        Unk_11b2e00_Self_a0_58* p1 = p0->field_58;
        if (p1->field_58 == 0) {
            p1->field_58 = p1->field_60->vf0();
        }
        __atomic_fetch_add(&p1->field_54, 1, __ATOMIC_ACQ_REL);
    }
    Unk_11b2e00_Self_a0* p2 = self->field_a0;
    self->field_a0 = p0;
    if (p2 != nullptr) {
        Unk_11b2e00_Self_a0_58* p3 = p2->field_58;
        if (__atomic_fetch_sub(&p3->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p3->field_60 = nullptr;
            return p2->vf3();
        }
        return p2;
    }
    return p2;
}
