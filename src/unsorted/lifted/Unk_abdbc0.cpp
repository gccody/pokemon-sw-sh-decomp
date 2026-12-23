// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_abdbc0_Self_8 {
    virtual Unk_abdbc0_Self_8* vf0(u64);
    virtual Unk_abdbc0_Self_8* vf1(u64);
    virtual Unk_abdbc0_Self_8* vf2(u64);
};
struct Unk_abdbc0_Self {
    u64 _0[0x1];
    Unk_abdbc0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_abdbc0_Self, field_8, 0x8);
struct Unk_abdbc0_Arg1 {
    u64 _0[0x3];
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_abdbc0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_abdbc0_Arg1, field_20, 0x20);

// 0x7100abdbc0
Unk_abdbc0_Self_8* Unk_abdbc0(void* a0, void* a1) {
    Unk_abdbc0_Self* self = static_cast<Unk_abdbc0_Self*>(a0);
    Unk_abdbc0_Arg1* p1_ = static_cast<Unk_abdbc0_Arg1*>(a1);
    Unk_abdbc0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        switch (p1_->field_18 / 1000) {
            case 0x74:
                return p0->vf0(p1_->field_20);
            default:
                return p0;
            case 0x76:
                return p0->vf2(p1_->field_20);
            case 0x75:
                return p0->vf1(p1_->field_20);
        }
    }
    return p0;
}
