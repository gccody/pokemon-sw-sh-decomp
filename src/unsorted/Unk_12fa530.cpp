// Scope: common
#include <types.h>
extern const u16 Unk_1f32826[0x37c] __attribute__((visibility("hidden")));

// 0x71012fa530
u32 Unk_12fa530(u32 a0) {
    for (u64 i = 0; i < 0x37c; ++i) {
        if (Unk_1f32826[i] == a0)
            return i;
    }
    return 0;
}
