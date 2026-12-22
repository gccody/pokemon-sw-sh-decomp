// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_32ab90_Self {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_32ab90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_32ab90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32ab90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_32ab90_Self, field_14, 0x14);
struct Unk_32ab90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64);
};

// 0x710032ab90
u32 Unk_32ab90(void* a0, void* a1, u32 a2, f32 a3) {
    Unk_32ab90_Self* self = static_cast<Unk_32ab90_Self*>(a0);
    Unk_32ab90_Arg1* p1_ = static_cast<Unk_32ab90_Arg1*>(a1);
    u32 v0 = a2 != 0 ? a2 : 1;
    self->field_0 = v0;
    u64 r0 = p1_->vf2(static_cast<u64>(v0) << 3);
    self->field_8 = r0;
    if (r0 == 0) {
        return 0x34;
    }
    self->field_10 = 0;
    self->field_14 = a3;
    return 1;
}
