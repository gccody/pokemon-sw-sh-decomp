// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_115f4d0_Self {
    u8 field_0;
    u8 _1[0x3];
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_115f4d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_115f4d0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_115f4d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_115f4d0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_115f4d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_115f4d0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_115f4d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_115f4d0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_115f4d0_Self, field_20, 0x20);

// 0x710115f4d0
void Unk_115f4d0(void* a0) {
    Unk_115f4d0_Self* self = static_cast<Unk_115f4d0_Self*>(a0);
    if (self->field_0 == 0) {
        return;
    }
    f32 v0 = self->field_4;
    f32 v1 = self->field_18;
    f32 v2 = v0 * self->field_8 - self->field_10 * (v1 - self->field_14);
    f32 v3 = self->field_c * (v2 / v0);
    f32 v4 = self->field_20 * (self->field_1c + v3);
    self->field_18 = v1 + v4;
    self->field_1c = v4;
    if (!(__builtin_fabsf(v4) < 0.001f)) {
        return;
    }
    self->field_0 = 0;
    memset(&self->field_4, 0, 0x20);
}
