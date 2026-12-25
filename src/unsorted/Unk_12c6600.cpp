// Scope: common
// The views' texts of a list: as many as there are, the rest none. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_12c6600_Self {
    u8 _0[0x78];
    Unk_239a418* field_78[7];
    bool field_b0;
    Unk_239a418* field_b8[7];
    Unk_239a418* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_12c6600_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12c6600_Self, field_f0, 0xf0);
void Unk_67d450(Unk_239a418* pool, u64* key, Unk_239a418* object);

// 0x71012c6600
void Unk_12c6600(void* a0, void* a1, u32 count) {
    Unk_12c6600_Self* self = static_cast<Unk_12c6600_Self*>(a0);
    u64* keys = static_cast<u64*>(a1);
    self->field_b0 = true;
    for (s32 i = 0; i < 7; ++i) {
        if (i < static_cast<s32>(count)) {
            Unk_67d450(self->field_f0, &keys[i], self->field_b8[i]);
            self->field_78[i] = self->field_b8[i];
        } else {
            self->field_78[i] = nullptr;
        }
    }
}
