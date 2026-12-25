// Scope: common
#include <types.h>

// Which of five ranges a value is in: below 10, 30, 55 or 75, or the rest.
// 0x710117aea0
u32 Unk_117aea0(s32 value) {
    static const s32 limits[] = {10, 30, 55, 75};
    for (u32 i = 0; i < 4; ++i)
        if (value < limits[i])
            return i;
    return 4;
}
