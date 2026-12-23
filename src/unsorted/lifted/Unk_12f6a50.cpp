// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d70;
struct Unk_763000;
struct Unk_767720;
bool Unk_767950(void*, u32);
s32 Unk_767720_call(const Unk_767720*);
u32 Unk_763000_call(const Unk_763000*);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_767730(void*, u32);
extern s8 Unk_1f32819 __attribute__((visibility("hidden")));

// 0x71012f6a50
void Unk_12f6a50(void* a0) {
    if (Unk_767950(a0, 2)) {
        return;
    }
    s32 r0 = Unk_767720_call(static_cast<const Unk_767720*>(a0));
    s8* p0 = r0 > 0x63 ? &Unk_1f32819 + 1 : &Unk_1f32819;
    s8 v0 = *(r0 > 0x9f ? p0 + 1 : p0);
    s32 v2;
    if (v0 >= 1) {
        s32 v1 = Unk_763000_call(static_cast<const Unk_763000*>(a0)) == 0xb ? v0 + 1 : v0;
        if (Unk_762d70_call(static_cast<const Unk_762d70*>(a0)) == 0xda) {
            v2 = v1 * 0x96 / 100;
        } else {
            v2 = v1;
        }
    } else {
        v2 = v0;
    }
    s32 v3 = v2 + r0;
    s32 v4 = v3 & ~(v3 >> 0x1f);
    Unk_767730(a0, v4 < 0xff ? v4 : 0xff);
}
