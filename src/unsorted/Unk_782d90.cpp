// Scope: common
#include <types.h>

// 0x7100782d90
u32 Unk_782d90(u32 value, u32 index, u16 bits) {
    const u16 shift = index * 2;
    return (bits << shift) | (value & ~(3 << shift));
}
