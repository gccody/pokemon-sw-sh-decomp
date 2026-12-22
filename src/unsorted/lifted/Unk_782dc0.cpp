// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x7100782dc0
u32 Unk_782dc0(u32 a0, u32 a1) {
    return a0 & -256 | static_cast<u8>(a1);
}
