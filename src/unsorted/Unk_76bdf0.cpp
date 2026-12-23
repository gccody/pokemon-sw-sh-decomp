// Scope: common
#include <types.h>
#include <algorithm>
void Unk_76e820(u64, u32);
extern u64 Unk_2779be8 __attribute__((visibility("hidden")));

// 0x710076bdf0
void Unk_76bdf0(u8 a0) {
    u8 v0 = std::min<u8>(0x64, a0);
    Unk_76e820(Unk_2779be8, v0);
}
