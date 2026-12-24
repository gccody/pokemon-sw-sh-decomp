// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>



// 0x71003b1560
void Unk_3b1560(void* a0, u32 a1, void* a2) {
    if (a1 == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        static_cast<f32*>(a2)[v0] = static_cast<f32*>(a0)[v0] * 57.295776f;
        v0 = v0 + 1;
    } while (static_cast<u64>(a1) != v0);
}
