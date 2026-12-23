// Scope: common
#include <types.h>

// 0x71014db470
u32 Unk_14db470(u32 a0, u32 a1) {
    u32 v = a0 << 8;
    u32 w = a1 << 8;
    if (v > w >> 1)
        return 0;
    if (v > w >> 2)
        return 1;
    return v == 0 ? 3 : 2;
}
