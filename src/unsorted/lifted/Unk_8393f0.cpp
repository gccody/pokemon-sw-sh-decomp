// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8393f0_Self {
    u8 field_0[43];
    u8 field_2b;
};
PKMN_OFFSET_ASSERT(Unk_8393f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8393f0_Self, field_2b, 0x2b);

// 0x71008393f0
u8 Unk_8393f0(void* a0) {
    Unk_8393f0_Self* self = static_cast<Unk_8393f0_Self*>(a0);
    for (u32 i = 0; i < 43; ++i) {
        if (self->field_0[i] != 0) {
            return 1;
        }
    }
    return self->field_2b;
}
