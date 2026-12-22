// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u32 Unk_1100af0(void*, u32, u64);

// 0x7101100aa0
bool Unk_1100aa0(void* a0, u32 a1) {
    return Unk_1100af0(a0, 0xd, static_cast<u64>(a1)) == 0;
}
