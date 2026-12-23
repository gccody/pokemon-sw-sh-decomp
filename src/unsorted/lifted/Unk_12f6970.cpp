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
extern u8 Unk_1f32810 __attribute__((visibility("hidden")));

// 0x71012f6970
void Unk_12f6970(void* a0, s32 a1) {
    u8* v0 = static_cast<u8*>(reinterpret_cast<void*>(static_cast<s64>(a1))) +
             (static_cast<s64>(a1) << 1);
    if (Unk_767950(a0, 2)) {
        return;
    }
    u8* v1 = &Unk_1f32810;
    s8* p0 = reinterpret_cast<s8*>(v1 + reinterpret_cast<u64>(v0));
    s32 r0 = Unk_767720_call(static_cast<const Unk_767720*>(a0));
    s8* p1 = r0 > 0x63 ? p0 + 1 : p0;
    s8 v2 = *(r0 > 0x9f ? p1 + 1 : p1);
    s32 v4;
    if (v2 >= 1) {
        s32 v3 = Unk_763000_call(static_cast<const Unk_763000*>(a0)) == 0xb ? v2 + 1 : v2;
        if (Unk_762d70_call(static_cast<const Unk_762d70*>(a0)) == 0xda) {
            v4 = v3 * 0x96 / 100;
        } else {
            v4 = v3;
        }
    } else {
        v4 = v2;
    }
    s32 v5 = v4 + r0;
    s32 v6 = v5 & ~(v5 >> 0x1f);
    Unk_767730(a0, v6 < 0xff ? v6 : 0xff);
}
