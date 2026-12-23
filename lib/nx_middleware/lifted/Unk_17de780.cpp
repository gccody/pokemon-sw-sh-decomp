// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_17de540(void*, void*, u64, u64, u64, u32, u64, u32);

// 0x71017de780
void Unk_17de780(void* a0, void* a1, u64 a2, u64 a3, u64 a4, u64 a5, u32 a6) {
    Unk_17de540(a0, a1, a2, a3, a4, 0, a5, a6 & 1);
}
