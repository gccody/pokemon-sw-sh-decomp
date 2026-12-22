// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_403820_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6(u64, u64, void*);
    virtual u64 vf7(u64, u64, void*);
};
struct Unk_403820_Self {
    u64 _0[0x1];
    u8 field_8[0x40];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_403820_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_403820_Self, field_48, 0x48);

// 0x7100403820
u64 Unk_403820(void* a0, void* a1, u64 a2, u64 a3, bool a4) {
    Unk_403820_Self* self = static_cast<Unk_403820_Self*>(a0);
    Unk_403820_Arg1* p1_ = static_cast<Unk_403820_Arg1*>(a1);
    if (self->field_48 & 2) {
        return 1;
    }
    u64 v0;
    if (a4 & 1) {
        u64 r0 = p1_->vf7(a2, a3, self->field_8);
        v0 = r0;
    } else {
        u64 r1 = p1_->vf6(a2, a3, self->field_8);
        v0 = r1;
    }
    self->field_48 |= 2;
    return v0;
}
