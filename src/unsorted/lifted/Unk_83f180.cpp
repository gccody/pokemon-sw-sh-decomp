// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_82a9e0;
void Unk_83f1f0(void*, void*);
u32 Unk_7f0b30(void*);
void Unk_80f7a0(void*, const Unk_7ee6b0*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x710083f180
void Unk_83f180(void* a0, void*, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    Unk_83f1f0(a0, *p2_);
    void* p0 = *p2_;
    u32 r0 = Unk_7f0b30(p0);
    if (r0 == 0x19) {
        return;
    }
    u32 v0 = r0;
    u32 r1;
    do {
        Unk_80f7a0(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)),
                   static_cast<const Unk_7ee6b0*>(p0), v0);
        r1 = Unk_7f0b30(p0);
        v0 = r1;
    } while (r1 != 0x19);
}
