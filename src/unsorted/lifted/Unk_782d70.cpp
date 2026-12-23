// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x7100782d70
u32 Unk_782d70(u16 a0, u32 a1) {
    u32 v0 = (a1 & 0x7fff) << 1;
    return static_cast<u16>(static_cast<u16>(3 << v0 & a0) >> v0);
}
