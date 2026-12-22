// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x7100850520
void Unk_850520(void* a0, u8 a1) {
    u64* self = static_cast<u64*>(a0);
    *self = *self & -512 & -497 | (static_cast<u64>(a1) & 0x1f & 0x1f) << 4 | 4;
}

// 0x7100850570
void Unk_850570(void* a0, u8 a1) {
    u64* self = static_cast<u64*>(a0);
    *self = *self & -512 & -497 | (static_cast<u64>(a1) & 0x1f & 0x1f) << 4 | 5;
}
