// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x71007f75d0
u64 Unk_7f75d0(u32 a0, s32 a1) {
    switch (a1) {
        case 1:
            return a0 >> 6;
        case 0:
            return a1;
        case 2:
            return a0 >> 5;
        case 3:
            return a0 >> 4;
        case 4:
            return a0 >> 3;
        case 5:
            return a0 >> 2;
        case 6:
            return a0 >> 1;
        case 8:
            return a0 << 1;
        case 9:
            return a0 << 2;
        case 0xa:
            return a0 << 3;
        case 0xb:
            return a0 << 4;
        case 0xc:
            return a0 << 5;
        case 0xd:
            return a0 << 6;
        case 7:
            return a0;
        default:
            return a0;
    }
}
