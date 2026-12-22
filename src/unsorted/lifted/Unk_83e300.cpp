// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_82aa10;
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_806df0(Unk_804630_Flow*, u8);

// 0x710083e300
void Unk_83e300(void* a0, void*, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(*p2_));
    Unk_806df0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<u8>(r0));
}
