// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x71007f8a70
bool Unk_7f8a70(void* a0) {
    u64* self = static_cast<u64*>(a0);
    u64 v0 = *self;
    switch (static_cast<u32>(v0) & 7) {
        case 1:
            return (v0 >> 0x1e & 1) != 0;
        case 2:
            return (v0 >> 0x1e & 1) != 0;
        case 3:
            return (v0 >> 0x1e & 1) != 0;
        default:
            return false;
        case 4:
            return (v0 >> 0x24 & 1) != 0;
    }
}
