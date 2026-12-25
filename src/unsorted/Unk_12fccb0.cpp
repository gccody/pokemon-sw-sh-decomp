// Scope: common

// A choice among the entries of a list that are set. Placeholder names: rename once the class is
// known.
#include "gflib3/Unk_Random128.h"

namespace {
struct Unk_12fccb0_Set {
    u32 field_0;
    u32 field_4;
    u32 field_8[22];
};
PKMN_OFFSET_ASSERT(Unk_12fccb0_Set, field_8, 0x8);
}  // namespace

// The number (from 1) of one entry that isn't 0, taken by chance.
// 0x71012fccb0
u32 Unk_12fccb0(void* set) {
    const Unk_12fccb0_Set* self = static_cast<const Unk_12fccb0_Set*>(set);
    u32 numbers[24] = {};
    u32 count = 0;
    if (self->field_0 != 0)
        numbers[count++] = 1;
    if (self->field_4 != 0)
        numbers[count++] = 2;
    for (u32 i = 0; i < 22; ++i) {
        if (self->field_8[i] != 0)
            numbers[count++] = 3 + i;
    }
    const s32 index = Unk_RandomBelow(count);
    return numbers[index];
}
