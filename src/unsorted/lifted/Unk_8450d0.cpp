// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e920_Self;
struct Unk_82a9e0;
u32 Unk_7ef6a0(const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e920(void*, void*, u32, u32);
void Unk_80f370(const Unk_80e920_Self*, const Unk_7ee6b0*, u16);
bool Unk_780c60(u32, u32);
void Unk_845720(void*, void*, u32);

// 0x71008450d0
void Unk_8450d0(void* a0, void* a1, void* a2) {
    u32* p2_ = static_cast<u32*>(a2);
    u32 r0 = Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(a1));
    if (r0 != 3) {
        if (r0 != 2) {
            return;
        }
        Unk_80e920(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), a1, *p2_, 2);
        Unk_80f370(static_cast<const Unk_80e920_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(a1), 0x2a);
        return;
    }
    if (!Unk_780c60(*p2_, 0xa)) {
        return;
    }
    Unk_845720(a0, a1, *p2_);
}
