// Scope: common
#include <types.h>

// 0x71007c2b90
// The mode that Unk_7c22f0 takes for a setting's value.
u8 Unk_7c2b90(u32 a0) {
    switch (a0) {
        case 0:
        case 1:
            return 1;
        case 2:
        default:
            return 2;
        case 3:
            return 3;
        case 4:
            return 4;
        case 5:
            return 5;
        case 6:
            return 7;
        case 7:
            return 8;
        case 8:
            return 9;
        case 9:
            return 10;
    }
}
