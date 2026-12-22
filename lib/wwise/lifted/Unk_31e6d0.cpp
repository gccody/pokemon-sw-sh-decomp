// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_31e6d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_31e6d0_Self {
    virtual void vf0();
    u8 _8[0xa8];
    u64 field_b0;
    u8 _b8[0xa8];
    u64 field_160;
    u8 _168[0xa8];
    u64 field_210;
};
PKMN_OFFSET_ASSERT(Unk_31e6d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_31e6d0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_31e6d0_Self, field_210, 0x210);

// 0x710031e6d0
bool Unk_31e6d0(void* a0, void* a1) {
    Unk_31e6d0_Self* self = static_cast<Unk_31e6d0_Self*>(a0);
    Unk_31e6d0_Arg1* p1_ = static_cast<Unk_31e6d0_Arg1*>(a1);
    u64 v0 = self->field_b0;
    if (v0 != 0) {
        p1_->vf3(v0);
        self->field_b0 = 0;
    }
    u64 v1 = self->field_160;
    if (v1 != 0) {
        p1_->vf3(v1);
        self->field_160 = 0;
    }
    u64 v2 = self->field_210;
    if (v2 != 0) {
        p1_->vf3(v2);
        self->field_210 = 0;
    }
    self->vf0();
    p1_->vf3(reinterpret_cast<u64>(self));
    return true;
}
