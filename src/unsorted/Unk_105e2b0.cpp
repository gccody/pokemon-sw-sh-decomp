// Scope: common
#include <types.h>

// 0x710105e2b0
u16 Unk_105e2b0(void*, u8 rank) {
    switch (rank) {
        case 0:
            return 0;
        case 1:
            return 10000;
        case 2:
            return 20000;
        case 3:
            return 30000;
        case 4:
            return 40000;
        case 5:
            return 50000;
        default:
            return 0;
    }
}
