// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1052de0_Return {
    Unk_1052de0_Return() {}
    Unk_1052de0_Return(const Unk_1052de0_Return&);
};
struct Unk_1052de0_Self {
    u64 _0[0x6d];
    u8 field_368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1052de0_Self, field_368, 0x368);
Unk_1052de0_Return Unk_1077060(void*, u64);

// 0x7101052de0
Unk_1052de0_Return Unk_1052de0(void* a0, u64 a1) {
    Unk_1052de0_Self* self = static_cast<Unk_1052de0_Self*>(a0);
    return Unk_1077060(self->field_368, a1);
}
