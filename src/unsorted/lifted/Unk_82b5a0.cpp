// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82b5a0_Self {
    u64 _0[0x19];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_82b5a0_Self, field_c8, 0xc8);

// 0x710082b5a0
bool Unk_82b5a0(void* a0, u64 a1) {
    Unk_82b5a0_Self* self = static_cast<Unk_82b5a0_Self*>(a0);
    return (static_cast<u64>(1) << a1 & self->field_c8) != 0;
}
