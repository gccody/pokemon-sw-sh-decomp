// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u64* Unk_66b7d0(void*, void*);

// 0x71013a3250
void Unk_13a3250(void* a0, u32 a1) {
    u64* r0 = Unk_66b7d0(a0, const_cast<char*>("g_mode"));
    if (r0 == nullptr) {
        return;
    }
    *r0 = static_cast<u64>(a1);
}
