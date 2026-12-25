// Scope: common
// Slot 77 of Unk_23ec020 (src/unsorted/Unk_d17c20.h).
#include "unsorted/Unk_d17c20.h"

struct Unk_d5a2b0_This : Unk_d17c20_Self {
    u8 _43d[0xbd0 - 0x43d];
    f32 field_bd0;
};
PKMN_OFFSET_ASSERT(Unk_d5a2b0_This, field_bd0, 0xbd0);

// 0x7100d5a2b0
void Unk_d5a2b0(Unk_d5a2b0_This* self) {
    Unk_SetRunWalkRate(self, self->field_bd0);
}
