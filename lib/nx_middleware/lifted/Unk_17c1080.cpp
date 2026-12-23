// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_17c10f0(void*, u32, bool, u64, f32);

// 0x71017c1080
void Unk_17c1080(void* a0, u32 a1) {
    if (a1 == 0) {
        return;
    }
    Unk_17c10f0(a0, 0, true, 0, 1.0f);
    if (static_cast<s32>(a1) < 2) {
        return;
    }
    u32 v0 = 0;
    do {
        Unk_17c10f0(a0, 0, true, 0, 1.0f);
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (v0 != a1 - 1);
}
