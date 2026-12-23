// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13a10f0 {
    Unk_13a10f0(u32);
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_13a10f0, field_0, 0x0);

// 0x71013a10f0
Unk_13a10f0::Unk_13a10f0(u32 a0) {
    field_0 = a0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4) = 0;
}
