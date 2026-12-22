// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_14e8030(void*, u32);

// 0x71014e8170
void Unk_14e8170(u64 a0, u32 a1) {
    Unk_14e8030(reinterpret_cast<void*>(a0 - 0xa0), a1);
}
