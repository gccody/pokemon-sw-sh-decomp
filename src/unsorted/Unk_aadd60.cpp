// Scope: common
#include <types.h>

void* Unk_aac6c0(void*, u32, u32, u32);

// The part of a box that holds something: 6 (or 1) columns, how many boxes there are.
// 0x7100aadd60
u32 Unk_aadd60(void* self, u32 arg1, u32 arg2, u32* arg3, u32* arg4, u32* arg5) {
    const u32 columns = arg1 == 0 ? 6 : 1;
    s32 maxX = -1;
    s32 minX = -1;
    u32 count = 0;
    s32 minY = -1;
    s32 maxY = -1;
    const u32 startX = *arg3 % columns;
    const u32 startY = *arg3 / columns;
    u32 index = *arg3;
    for (u32 y = 0; y < *arg5; ++y) {
        for (u32 x = 0; x < *arg4; ++x) {
            if (Unk_aac6c0(self, arg1, arg2, index + x) != nullptr) {
                if (minY == -1)
                    minY = y;
                if (minX == -1 || minX > static_cast<s32>(x))
                    minX = x;
                if (maxX < static_cast<s32>(x))
                    maxX = x;
                maxY = y;
                ++count;
            }
        }
        index += columns;
    }
    if (count != 0) {
        *arg3 = (minY + startY) * columns + (minX + startX);
        *arg4 = 1 - minX + maxX;
        *arg5 = 1 - minY + maxY;
    }
    return count;
}
