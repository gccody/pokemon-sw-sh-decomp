// Scope: common
#include <types.h>
// 0x71003b10f0
u32 Unk_3b10f0(f32* a0, u32 a1, f32* a2, f32* a3) {
    for (u32 i = 0; i < a1; ++i) {
        a2[i] = a0[i] * 0.01745329238474369f;
        if (a2[i] >= 3.1415927410125732f) return 2;
    }
    if (a2[0] >= 1.5707963705062866f) return 2;
    f32 result = a2[0];
    if (a1 >= 2) {
        u32 i;
        for (i = 1; i < a1; ++i) {
            if (a2[i] < a2[i - 1]) return 2;
            f32 d = a2[i] - a2[i - 1];
            if (d == 0.0f || d >= 3.1415927410125732f) return 2;
            result = d < result ? d : result;
        }
        if (i >= 2) {
            f32 d = 6.2831854820251465f - (a2[i - 1] + a2[i - 1]);
            result = d < result ? d : result;
        }
    }
    *a3 = result;
    return 1;
}
