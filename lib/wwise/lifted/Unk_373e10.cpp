// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_373e10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_373e10_Self {
    u64 _0[0x4];
    Unk_GrowArray<Unk_373e10_Arg1*, Unk_PoolDefault, 1> field_20;
};
PKMN_OFFSET_ASSERT(Unk_373e10_Self, field_20, 0x20);

// 0x7100373e10
void Unk_373e10(void* a0, void* a1) {
    Unk_373e10_Self* self = static_cast<Unk_373e10_Self*>(a0);
    Unk_373e10_Arg1* p1_ = static_cast<Unk_373e10_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    u32 v0 = self->field_20.field_8;
    Unk_373e10_Arg1** p0 = self->field_20.field_0;
    Unk_373e10_Arg1** p1 = p0;
    while (p1 != &p0[v0]) {
        Unk_373e10_Arg1** p2 = p1 + 1;
        if (*p1 == p1_) {
            return;
        }
        p1 = p2;
    }
    Unk_373e10_Arg1** r0 = self->field_20.AddLast();
    if (r0 == nullptr) {
        return;
    }
    *r0 = p1_;
    p1_->vf2();
}
