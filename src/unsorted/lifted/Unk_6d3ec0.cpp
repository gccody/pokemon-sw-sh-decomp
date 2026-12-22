// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6d3ec0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_6d3ec0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d3ec0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d3ec0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6d3ec0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6d3ec0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6d3ec0_Self, field_28, 0x28);

// 0x71006d3ec0
void Unk_6d3ec0(void* a0, u64 a1) {
    Unk_6d3ec0_Self* self = static_cast<Unk_6d3ec0_Self*>(a0);
    self->field_0 = 0;
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_18 = a1;
    self->field_20 = 0;
    self->field_28 = 0;
}
