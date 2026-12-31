// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ca9f0;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_82a9b0;
struct Unk_82aa10;
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7ca9f0_get(const Unk_7ca9f0*);
u32 Unk_7f7690(u32);
bool Unk_7ef5d0(Unk_7ee6b0*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
bool Unk_807990(Unk_804630_Flow*, const Unk_7ee6b0*);

// 0x7100845610
u32 Unk_845610(void* a0, void* a1) {
    u32 r0 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a1), 0x11);
    void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u8 r2 = Unk_7ca9f0_get(static_cast<const Unk_7ca9f0*>(r1));
    u32 v0 = static_cast<u16>(r0);
    u32 v1 = r2;
    u32 v2 = v0 - v1;
    if (v0 <= v1) {
        return 0;
    }
    u32 r3 = Unk_7f7690(v0 + v1 + 1);
    if (static_cast<u16>(r3) < v1) {
        return 0;
    }
    bool r4 = Unk_7ef5d0(static_cast<Unk_7ee6b0*>(a1), 0);
    if (r4) {
        return 4;
    }
    u32 r5 = Unk_7f7690(0x100);
    if (static_cast<u16>(r5) < static_cast<s32>(v2)) {
        void* r6 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
        bool r7 = Unk_807990(static_cast<Unk_804630_Flow*>(r6), static_cast<const Unk_7ee6b0*>(a1));
        if (r7) {
            return static_cast<u16>(r5 - v2) >= static_cast<s32>(v2) ? 4 : 3;
        }
        return 2;
    }
    return static_cast<u16>(r5 - v2) >= static_cast<s32>(v2) ? 4 : 3;
}
