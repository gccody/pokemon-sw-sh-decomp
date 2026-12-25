// Scope: common
#include <types.h>

u32 Unk_787000(u8, u8, bool);
u32 Unk_7870a0(s32, s32);
extern bool Unk_27ced04 __attribute__((visibility("hidden")));
static inline u8 Unk_7f7150_One(u16 v) {
    return v & 0x1f;
}
static inline u8 Unk_7f7150_Two(u16 v) {
    return v >> 5 & 0x1f;
}
static inline u8 Unk_7f7150_Three(u16 v) {
    return v >> 10 & 0x1f;
}
// 0x71007f7150
u32 Unk_7f7150(u32 a0, u16 a1) {
    u32 t1 = Unk_7f7150_One(a1);
    u32 t2 = Unk_7f7150_Two(a1);
    u32 t3 = Unk_7f7150_Three(a1);
    u32 r = Unk_787000(a0, t1, Unk_27ced04);
    if (t2 != 0x12 && t2 != t1) {
        r = Unk_7870a0(r, Unk_787000(a0, t2, Unk_27ced04));
    }
    if (t3 != t1 && t3 != 0x12 && t3 != t2) {
        r = Unk_7870a0(r, Unk_787000(a0, t3, Unk_27ced04));
    }
    return r;
}
