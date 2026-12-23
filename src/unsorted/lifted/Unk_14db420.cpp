// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>



// 0x71014db420
u32 Unk_14db420(u32 a0, u32 a1) {
    u32 v0 = a0 << 8;
    return !(v0 > (a1 & 0xffffff) << 7) ? v0 > (a1 << 8) / 5 ? 1 : v0 == 0 ? 3 : 2 : 0;
}
