// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>



// 0x7101718780
u32 Unk_1718780(u32 a0, u32 a1) {
    return static_cast<s32>(a0 - a1) >= 0 ? 1 : -1;
}
