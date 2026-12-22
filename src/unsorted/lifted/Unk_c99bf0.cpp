// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c99bf0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6c];
    u8 field_d0;
    u8 field_d1;
    u8 _d2[0x2];
    f32 field_d4;
    u8 _d8[0x8];
    f32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_c99bf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c99bf0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c99bf0_Self, field_d1, 0xd1);
PKMN_OFFSET_ASSERT(Unk_c99bf0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_c99bf0_Self, field_e0, 0xe0);

// 0x7100c99bf0
void Unk_c99bf0(void* a0, bool a1, f32 a2) {
    Unk_c99bf0_Self* self = static_cast<Unk_c99bf0_Self*>(a0);
    if (self->field_60 != 3) {
        return;
    }
    if (self->field_d0 == 0) {
        return;
    }
    f32 v0 = self->field_e0;
    f32 v1 = self->field_d4;
    f32 v2;
    if (v0 >= v1) {
        self->field_e0 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    f32 v3 = v2 - a2;
    self->field_e0 = (v3 < 0.0f & a1) != 0 ? 0.0f : v3;
    self->field_d1 = 1;
}
