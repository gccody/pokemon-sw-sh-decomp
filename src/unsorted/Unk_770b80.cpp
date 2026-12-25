// Scope: common
#include <types.h>
// 0x7100770b80
void Unk_770b80(void* a0, u32 a1, u32 a2) {
    u16* data = static_cast<u16*>(a0);

    for (u32 i = 0; i < a1 / 2; ++i) {
        a2 = a2 * 0x41c64e6d + 0x6073;
        data[i] ^= a2 >> 16;
    }
}
