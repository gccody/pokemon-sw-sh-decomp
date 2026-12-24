// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x71014bdcd0
u32 Unk_14bdcd0(u8 a0, u32 a1) {
    switch (a0) {
        case 2:
            return 2;
        case 1:
            return static_cast<bool>(static_cast<u8>(a1));
        case 3:
            return 3;
        case 4:
            return 4;
        case 5:
            return 5;
        case 7:
            return 6;
        case 8:
            return 7;
        case 9:
            return 8;
        case 0xa:
            return 9;
        default:
            return 0;
    }
}
