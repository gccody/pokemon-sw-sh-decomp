// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x710080d910
bool Unk_80d910(u32 a0) {
    switch (static_cast<u8>(a0)) {
        case 0:
        case 4:
        case 5:
        case 6:
            return true;
        default:
            return false;
    }
}
