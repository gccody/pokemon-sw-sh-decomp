// Scope: common
//
// Two square tables of bytes.
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_16bfb90_Self {
    u64 _0;
    u8* field_8;
    u8 _10[0x3c - 0x10];
    u32 field_3c;  // both tables' rows and columns
    u8 _40[0x50 - 0x40];
    u8* field_50;
};
PKMN_OFFSET_ASSERT(Unk_16bfb90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16bfb90_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16bfb90_Self, field_50, 0x50);

// 0x71016bfb90
Unk_165e060 Unk_16bfb90(const Unk_16bfb90_Self* self, u8 row, u8 column, u8* out) {
    if (row < self->field_3c && column < self->field_3c) {
        if (out == nullptr) {
            return Unk_165e060Value<0x10c07>();
        }
        *out = self->field_8[self->field_3c * row + column];
        return Unk_165e060Value<0>();
    }
    return Unk_165e060Value<0x10c07>();
}

// 0x71016c02a0
Unk_165e060 Unk_16c02a0(const Unk_16bfb90_Self* self, u8 row, u8 column, u8* out) {
    if (row < self->field_3c && column < self->field_3c) {
        if (out == nullptr) {
            return Unk_165e060Value<0x10c07>();
        }
        *out = self->field_50[self->field_3c * row + column];
        return Unk_165e060Value<0>();
    }
    return Unk_165e060Value<0x10c07>();
}
