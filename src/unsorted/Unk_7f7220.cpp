// Scope: common
// The types that hit `type` with result 0 or 6 of 0x7100787000. Placeholder names.
#include <types.h>

u32 Unk_787000(u8 a, u8 b, bool flag);
extern bool Unk_27ced04 __attribute__((visibility("hidden")));

// 0x71007f7220
u8 Unk_7f7220(u32 type, u8* out) {
    u8 count = 0;
    for (u8 i = 0; i < 18; ++i) {
        u32 result = Unk_787000(type, i, Unk_27ced04);
        if (result == 6 || result == 0)
            out[count++] = i;
    }
    return count;
}
