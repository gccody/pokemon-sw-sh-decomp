// Scope: common
#include <types.h>

u8 Unk_e9ccb0(void*, void*, u32, u32, u32, u32);

// 0x7100e9cec0
u32 Unk_e9cec0(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    const u8 value = Unk_e9ccb0(a0, a1, a2, a3, a4, a5);
    return static_cast<u8>(value < 15 ? value : value - 15);
}
