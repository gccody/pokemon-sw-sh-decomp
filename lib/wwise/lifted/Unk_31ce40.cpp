// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_308970(void*, u64, u64, u32);

// 0x710031ce40
void Unk_31ce40(void* a0, u64 a1, u64 a2, bool a3) {
    Unk_308970(a0, a1, a2, a3 & 1);
}
