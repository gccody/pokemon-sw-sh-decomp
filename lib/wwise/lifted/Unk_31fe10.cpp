// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_31fe10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_31fe10_Self {
    virtual void vf0();
    u8 _8[0x40];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_31fe10_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_31fe10_Self, field_50, 0x50);

// 0x710031fe10
bool Unk_31fe10(void* a0, void* a1) {
    Unk_31fe10_Self* self = static_cast<Unk_31fe10_Self*>(a0);
    Unk_31fe10_Arg1* p1_ = static_cast<Unk_31fe10_Arg1*>(a1);
    u64 v0 = self->field_50;
    if (v0 != 0) {
        p1_->vf3(v0);
    }
    u64 v1 = self->field_48;
    if (v1 != 0) {
        p1_->vf3(v1);
    }
    self->vf0();
    p1_->vf3(reinterpret_cast<u64>(self));
    return true;
}
