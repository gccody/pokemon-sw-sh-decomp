// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_91b4b0(void*, u32);

// 0x7100934e40
void Unk_934e40(void* a0, u32 a1) {
    Unk_91b4b0(a0, a1);
}

// 0x71009360c0
void Unk_9360c0(void* a0) {
    operator delete(a0);
}
