// Scope: common
#include <types.h>

// 0x710171e140
void Unk_171e140(void* a0, u32 a1) {
    u32* self = static_cast<u32*>(a0);
    for (u32 i = 0; i < 4; ++i) {
        a1 = (a1 ^ a1 >> 30) * 0x6c078965 + i + 1;
        self[i] = a1;
    }
}
