// Scope: common
#include <types.h>
// 0x7100770a50
u16 Unk_770a50(const void* a0, u32 a1) {
    const u16* data = static_cast<const u16*>(a0);
    u16 sum = 0;
    for (u32 i = 0; i < a1 / 2; ++i) {
        sum += data[i];
    }
    return sum;
}
