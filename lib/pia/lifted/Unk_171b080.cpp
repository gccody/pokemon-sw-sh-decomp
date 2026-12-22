// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>



// 0x710171b080
u32 Unk_171b080(u32 a0) {
    u32 v0 = a0 - (a0 >> 1 & 0x55555555);
    u32 v1 = (v0 & 0x33333333) + (v0 >> 2 & 0x33333333);
    u32 v2 = v1 + (v1 >> 4) & 0xf0f0f0f;
    u32 v3 = v2 + (v2 >> 8);
    return v3 + (v3 >> 0x10) & 0x3f;
}
