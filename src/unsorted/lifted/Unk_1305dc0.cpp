// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x7101305dc0
bool Unk_1305dc0(u32 a0, bool a1) {
    u32 v0 = a0 - 0x11 < 0xa;
    return v0 || !a1 ? v0 != 0 : a0 == 0x1b;
}
