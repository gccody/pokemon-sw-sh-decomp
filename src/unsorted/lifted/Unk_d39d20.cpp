// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d39d20_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0xd4];
    f32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_d39d20_Self, field_dc, 0xdc);
struct Unk_d39d60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0xd0];
    u32 field_d8;
    f32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_d39d60_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d39d60_Self, field_dc, 0xdc);

// 0x7100d39d20
void Unk_d39d20(void* a0, f32 a1) {
    Unk_d39d20_Self* self = static_cast<Unk_d39d20_Self*>(a0);
    self->vf6();
    self->field_dc = a1;
}

// 0x7100d39d60
void Unk_d39d60(void* a0, u64 a1, u32 a2, f32 a3) {
    Unk_d39d60_Self* self = static_cast<Unk_d39d60_Self*>(a0);
    self->vf6();
    self->field_d8 = a2;
    self->field_dc = a3;
}
