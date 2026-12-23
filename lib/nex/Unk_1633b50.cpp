// Scope: common
#include <types.h>

bool Unk_15c8ad0(void* stream, u64 data, u64 size);

// 0x7101633b50
void Unk_1633b50(void* s, u32 flag, u16 value) {
    u8 high = flag == 0 ? 0 : 0x80;
    if (value < 0x7f) {
        u8 b = (value & 0x7f) | high;
        Unk_15c8ad0(s, reinterpret_cast<u64>(&b), 1);
    } else {
        u8 b = 0x7f | high;
        Unk_15c8ad0(s, reinterpret_cast<u64>(&b), 1);
        Unk_15c8ad0(s, reinterpret_cast<u64>(&value), 2);
    }
}
