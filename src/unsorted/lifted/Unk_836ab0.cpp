// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_829080;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_836ab0_S0 {
    u64 _0[0x1];
};
bool Unk_7f7c40(s32);
void Unk_80a470(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, u32, u64);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
bool Unk_7ef4e0(const Unk_7ee6b0*);
void Unk_82bf50(void*, void*, void*);
void* Unk_829080_getField1960(const Unk_829080*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_80a530(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, u32);

// 0x7100836ab0
void Unk_836ab0(void* a0, void* a1, void* a2, u32 a3, void* a4) {
    u64* p4_ = static_cast<u64*>(a4);
    if (Unk_7f7c40(a3)) {
        Unk_80a470(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(a2), static_cast<const Unk_7ee6b0*>(a1), a3,
                   *p4_);
        return;
    }
    if (a3 == 0x10) {
        u32 r0 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a2), 0x12);
        if (r0 != 0x100 && Unk_7ef4e0(static_cast<const Unk_7ee6b0*>(a2))) {
            return;
        }
        Unk_836ab0_S0 l1;
        void* l0;
        l0 = a2;
        Unk_82bf50(Unk_829080_getField1960(static_cast<const Unk_829080*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        return;
    }
    Unk_80a530(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(a2), static_cast<const Unk_7ee6b0*>(a1), a3);
}
