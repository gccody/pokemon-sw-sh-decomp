// Scope: common
#include <types.h>

inline u32 Unk_BitCount(u32 v0) {
    v0 = v0 - (v0 >> 1 & 0x55555555);
    v0 = (v0 & 0x33333333) + (v0 >> 2 & 0x33333333);
    v0 = v0 + (v0 >> 4) & 0xf0f0f0f;
    v0 = v0 + (v0 >> 8);
    v0 = v0 + (v0 >> 16);
    return v0 & 0x3f;
}
// 0x710171b0c0
u32 Unk_171b0c0(u32 a0, s32 a1) {
    while (a0 != 0) {
        if (a1 <= 1) {
            return Unk_BitCount((a0 & -a0) - 1);
        }
        a0 &= a0 - 1;
        --a1;
    }
    return static_cast<u32>(-1);
}
