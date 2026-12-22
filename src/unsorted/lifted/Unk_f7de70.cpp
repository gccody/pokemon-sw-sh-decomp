// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f7de70_Self {
    u32 _0[0x1f];
    u8 field_7c;
    u8 _7d[0x3];
    u32 field_80;
    f32 field_84;
    u32 field_88;
    f32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_f7de70_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f7de70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f7de70_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_f7de70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f7de70_Self, field_8c, 0x8c);

// 0x7100f7de70
void Unk_f7de70(void* a0) {
    Unk_f7de70_Self* self = static_cast<Unk_f7de70_Self*>(a0);
    if (self->field_7c == 0) {
        return;
    }
    self->field_88 = 0x42c80000;
    self->field_8c = (1e+02f - self->field_84 + 1e+01f) / 2e+01f;
    self->field_80 = 1;
    self->field_7c = 1;
}
