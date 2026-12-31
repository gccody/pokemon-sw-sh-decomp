// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_828d90;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_82bf50_S0 {
    u8 _0[0x8];
};
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_80a660(Unk_804630_Flow*, const Unk_7ee6b0*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_828d90_getField1360(const Unk_828d90*);
void Unk_82c080(void*, void*, void*);

// 0x710082bf50
void Unk_82bf50(void* a0, void*, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    void* p0 = *p2_;
    Unk_80a660(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p0));
    if (Unk_7eef50(static_cast<const Unk_7ee6b0*>(p0), 0x12) != 0x7f) {
        return;
    }
    void* l0;
    l0 = p0;
    Unk_82bf50_S0 l1;
    Unk_82c080(Unk_828d90_getField1360(static_cast<const Unk_828d90*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}
