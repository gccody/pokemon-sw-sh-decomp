// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
bool Unk_767950(void*, u32);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
bool Unk_765e60(void*, u32);
void Unk_768270(void*, u32, void*);
void Unk_1301930(void*, u32);
void Unk_13019b0(void*, u32);

// 0x7101301880
void Unk_1301880(u64, void* a1) {
    if (Unk_767950(a1, 2)) {
        return;
    }
    if (Unk_762930_call(static_cast<const Unk_762930*>(a1)) != 0x287) {
        return;
    }
    u32 v0 = Unk_762940_call(static_cast<const Unk_762940*>(a1));
    if (v0 != 1 || Unk_765e60(a1, 0x224)) {
        if (Unk_762940_call(static_cast<const Unk_762940*>(a1)) != 0) {
            return;
        }
        if (!Unk_765e60(a1, 0x224)) {
            return;
        }
        Unk_768270(a1, 1, nullptr);
        return;
    }
    Unk_768270(a1, 0, nullptr);
}

// 0x71013037f0
void Unk_13037f0(void* a0) {
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(a0));
    if (r0 == 0x1ec && Unk_762940_call(static_cast<const Unk_762940*>(a0)) != 0) {
        Unk_768270(a0, 0, nullptr);
    }
    u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(a0));
    if (r1 == 0x2a4 && Unk_762940_call(static_cast<const Unk_762940*>(a0)) != 0) {
        Unk_1301930(a0, 0);
    }
    if (Unk_762930_call(static_cast<const Unk_762930*>(a0)) != 0x2d0) {
        return;
    }
    if (Unk_762940_call(static_cast<const Unk_762940*>(a0)) == 0) {
        return;
    }
    Unk_13019b0(a0, 0);
}
