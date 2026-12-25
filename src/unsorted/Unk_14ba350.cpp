// Scope: common
#include <types.h>
extern const u32 Unk_1f35d10[0x4f];

// 0x71014ba350
bool Unk_14ba350(u64, u32 a1) {
    for (s32 i = 0; i < 0x4f; ++i) {
        if (Unk_1f35d10[i] == a1)
            return true;
    }
    return false;
}
