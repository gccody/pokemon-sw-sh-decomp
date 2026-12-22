// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_3c2040(u32);
void Unk_358530(void*, u64, u32);

// 0x71003333c0
void Unk_3333c0(void*, u32 a1) {
    Unk_3c2040(a1);
}

// 0x7100333480
void Unk_333480(void*, u64 a1, u32 a2, void* a3) {
    Unk_358530(a3, a1, a2);
}
