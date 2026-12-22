// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11611d0_Self {
    u8 _0[0x1da];
    u8 field_1da;
};
PKMN_OFFSET_ASSERT(Unk_11611d0_Self, field_1da, 0x1da);

// 0x71011611d0
void Unk_11611d0(u64 a0, bool a1) {
    __atomic_store_n(&reinterpret_cast<Unk_11611d0_Self*>(a0)->field_1da, a1, __ATOMIC_RELEASE);
}
