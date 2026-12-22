// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_dae710_Self {
    u8 _0[0x90];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_dae710_Self, field_90, 0x90);
bool Unk_dae730(void*);

// 0x7100dae710
bool Unk_dae710(void* a0) {
    Unk_dae710_Self* self = static_cast<Unk_dae710_Self*>(a0);
    if (self->field_90 != 0) {
        return true;
    }
    return Unk_dae730(self);
}
