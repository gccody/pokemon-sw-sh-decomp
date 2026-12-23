// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x71007f9e00
u32 Unk_7f9e00(u32 a0, u8 a1, u32 a2) {
    return a0 == 2 ? (a1 == 1 ? 4 : a2) : a1 & 1 | (a2 & 0x7fffffff) << 1;
}
