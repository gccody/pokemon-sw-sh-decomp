// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u32 Unk_76c5e0(void*, u32);

// 0x710076c9a0
bool Unk_76c9a0(u64 a0, u32 a1) {
    s32 v0 = 1 << a1;
    return (Unk_76c5e0(reinterpret_cast<void*>(a0), (a1 >> 5) + 0x23) & v0) != 0;
}

// 0x710076c9e0
bool Unk_76c9e0(u64 a0, u32 a1) {
    s32 v0 = 1 << a1;
    return (Unk_76c5e0(reinterpret_cast<void*>(a0), (a1 >> 5) + 0x28) & v0) != 0;
}
