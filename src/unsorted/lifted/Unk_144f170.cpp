// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_144f170_Self {
    u32 field_0;
    u16 field_4;
    bool field_6;
    u8 _7[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_144f170_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_144f170_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_144f170_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_144f170_Self, field_8, 0x8);

// 0x710144f170
void Unk_144f170(void* a0) {
    Unk_144f170_Self* self = static_cast<Unk_144f170_Self*>(a0);
    memset(self->field_8, 0, 0x1a);
    self->field_6 = false;
    self->field_4 = 0;
    self->field_0 = 0;
}
