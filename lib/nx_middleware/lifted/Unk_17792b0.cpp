// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17792b0_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
    virtual s32 vf5(f32);
};
struct Unk_17792b0_Self {
    u32 _0[0x3];
    f32 field_c;
    f32 field_10;
    u8 _14[0x14];
    Unk_17792b0_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17792b0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17792b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17792b0_Self, field_28, 0x28);

// 0x71017792b0
f32 Unk_17792b0(void* a0, f32 a1, f32 a2) {
    Unk_17792b0_Self* self = static_cast<Unk_17792b0_Self*>(a0);
    f32 v0 = static_cast<f32>(self->field_28->vf4());
    f32 v1 = a1 / v0;
    s32 r0 = self->field_28->vf5(v0);
    self->field_c = v1;
    self->field_10 = a2 / static_cast<f32>(r0);
    return a2 / static_cast<f32>(r0);
}
