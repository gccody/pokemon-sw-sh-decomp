// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_171af80_Self {
    u32 field_0;
    u32 field_4;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171af80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_171af80_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_171af80_Self, field_8, 0x8);

// 0x710171af80
void Unk_171af80(void* a0, u32 a1, u64 a2) {
    Unk_171af80_Self* self = static_cast<Unk_171af80_Self*>(a0);
    if (static_cast<s32>(a1) < 1) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    self->field_8 = a2;
    self->field_0 = 0;
    self->field_4 = a1;
}
