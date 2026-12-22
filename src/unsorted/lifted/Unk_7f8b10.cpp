// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x71007f8b10
void Unk_7f8b10(void* a0, u8 a1) {
    u64* self = static_cast<u64*>(a0);
    u64 v0 = *self;
    u64 v1;
    if ((v0 & 0x3807) != 2) {
        v1 = v0;
    } else {
        u64 v2 = v0 & 0xffffffffffffc0ff | (static_cast<u64>(a1) & 0x3f & 0x3f) << 8;
        *self = v2;
        v1 = v2;
    }
    if ((v1 & 0x3807) != 4) {
        return;
    }
    *self = v1 & 0xffffffffffffc0ff | (static_cast<u64>(a1) & 0x3f & 0x3f) << 8;
}
