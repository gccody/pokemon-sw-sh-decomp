// Scope: common
#include <types.h>
u32 Unk_763630(void*, u32);

// 0x71012fa2f0
u32 Unk_12fa2f0(void* a0) {
    u32 sum = 0;
    for (u32 i = 0; i < 6; i++) {
        sum += Unk_763630(a0, i);
    }
    if (static_cast<s32>(sum) < 0x5b) {
        return 0;
    }
    if (!(static_cast<s32>(sum) < 0x79)) {
        return static_cast<s32>(sum) < 0x97 ? 2 : 3;
    }
    return 1;
}
