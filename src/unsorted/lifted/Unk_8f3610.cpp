// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8f3610_Self {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_8f3610_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8f3610_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8f3610_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8f3610_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_8f3610_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8f3610_Self, field_14, 0x14);

// 0x71008f3610
f32 Unk_8f3610(void* a0) {
    Unk_8f3610_Self* self = static_cast<Unk_8f3610_Self*>(a0);
    f32 v0 = self->field_4;
    f32 v1 = self->field_8 - v0;
    f32 v2 = self->field_14;
    return 1.0f > self->field_0 / (1.0f > __builtin_fabsf(v1) ? 1.0f : __builtin_fabsf(v1)) *
                       __builtin_fabsf(self->field_10 - self->field_c) /
                       (v2 < 1.1920929e-07f ? 1.0f : v2)
               ? 1.0f
               : self->field_0 / (1.0f > __builtin_fabsf(v1) ? 1.0f : __builtin_fabsf(v1)) *
                     __builtin_fabsf(self->field_10 - self->field_c) /
                     (v2 < 1.1920929e-07f ? 1.0f : v2);
}
