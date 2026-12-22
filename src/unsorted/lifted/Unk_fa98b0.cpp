// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fa98b0_Self_28_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_fa98b0_Self_28;
struct Unk_fa98b0_Self {
    u8 _0[0x28];
    Unk_fa98b0_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_fa98b0_Self, field_28, 0x28);
struct Unk_fa98b0_Self_28_5d0 {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_fa98b0_Self_28_5d0, field_60, 0x60);
struct Unk_fa98b0_Self_28 {
    u8 _0[0x5d0];
    Unk_fa98b0_Self_28_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_fa98b0_Self_28, field_5d0, 0x5d0);
void Unk_eb8a30(void*, u32);

// 0x7100fa98b0
void Unk_fa98b0(void* a0) {
    Unk_fa98b0_Self* self = static_cast<Unk_fa98b0_Self*>(a0);
    Unk_eb8a30(self->field_28, 1);
    reinterpret_cast<Unk_fa98b0_Self_28_5d0_60*>(&self->field_28->field_5d0->field_60)->vf1(0);
}
