// Scope: common
// Slot 77 of Unk_23e8958 (src/unsorted/Unk_d17c20.h).
#include "unsorted/Unk_d17c20.h"

struct Unk_d17c20_This : Unk_d17c20_Self {
    u8 _43d[0x7d0 - 0x43d];
    f32 field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_d17c20_This, field_7d0, 0x7d0);

// 0x7100d17c20
void Unk_d17c20(Unk_d17c20_This* self) {
    Unk_SetRunWalkRate(self, self->field_7d0);
}
