// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f96e90_Self {
    u16 field_0[6];
};
PKMN_OFFSET_ASSERT(Unk_f96e90_Self, field_0, 0x0);

// 0x7100f96e90
u32 Unk_f96e90(void* a0) {
    Unk_f96e90_Self* self = static_cast<Unk_f96e90_Self*>(a0);
    u32 v1 = 0;
    for (u32 i = 0; i < 6; ++i) {
        if (self->field_0[i] != 0) {
            ++v1;
        }
    }
    return v1;
}
