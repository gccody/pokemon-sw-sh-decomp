// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_78edb0_Self {
    virtual void vf0();
};
struct Unk_78edb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_791560_Self {
    u8 _0[0x8];
    s32 field_8;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 _f[0x1];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_791560_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_791560_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_791560_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_791560_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_791560_Self, field_10, 0x10);

// 0x710078edb0
bool Unk_78edb0(void* a0, void* a1) {
    Unk_78edb0_Self* self = static_cast<Unk_78edb0_Self*>(a0);
    Unk_78edb0_Arg1* p1_ = static_cast<Unk_78edb0_Arg1*>(a1);
    if (self == nullptr) {
        return true;
    }
    self->vf0();
    p1_->vf3(self);
    return true;
}

// 0x7100791560
bool Unk_791560(void* a0) {
    Unk_791560_Self* self = static_cast<Unk_791560_Self*>(a0);
    if (self->field_c != 0) {
        if (self->field_d != 0) {
            s32 v0 = self->field_10;
            if (v0 >= 1) {
                self->field_10 = v0 - 1;
                return false;
            }
        }
        if (self->field_e != 0) {
            s32 v1 = self->field_10;
            if (v1 >= 1) {
                self->field_10 = v1 - 1;
                return true;
            }
        }
    }
    return self->field_8 > 0;
}
