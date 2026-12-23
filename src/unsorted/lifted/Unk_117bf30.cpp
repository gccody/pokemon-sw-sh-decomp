// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_117bf30_Self {
    u64 _0[0xc];
    u64 field_60[7];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_117bf30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_117bf30_Self, field_98, 0x98);

// 0x710117bf30
bool Unk_117bf30(void* a0, u64 a1) {
    Unk_117bf30_Self* self = static_cast<Unk_117bf30_Self*>(a0);
    for (u32 i = 0; i < 7; ++i) {
        if (self->field_60[i] == a1) {
            return true;
        }
    }
    return self->field_98 == a1;
}
