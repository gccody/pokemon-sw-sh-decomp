// Scope: common
//
// Where the number-th of a side's goes, by the battle scene's mode (+0x21a0).
#include <types.h>

struct Unk_a6d130_Self {
    u8 _0[0x21a0];
    u32 field_21a0;
};
PKMN_OFFSET_ASSERT(Unk_a6d130_Self, field_21a0, 0x21a0);

// 0x7100a6d130
s32 Unk_a6d130(const Unk_a6d130_Self* self, s32 number) {
    switch (self->field_21a0) {
        default:
            return number % 2;
        case 1:
            return number;
        case 2:
            return number == 1 ? 4 : number / 2;
    }
}
