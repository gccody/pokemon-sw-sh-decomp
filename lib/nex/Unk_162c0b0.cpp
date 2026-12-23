// Scope: common
#include <types.h>

// 0x710162c0b0
u32 Unk_162c0b0(u32 a0) {
    return static_cast<u32>(__builtin_bswap16(a0)) << 16 | __builtin_bswap16(a0 >> 16);
}
