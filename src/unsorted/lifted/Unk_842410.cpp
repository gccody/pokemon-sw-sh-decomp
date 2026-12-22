// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_804630_Flow;
struct Unk_813270;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa10;
struct Unk_842410_S0 {
    u64 _0[0x4];
};
u32 Unk_813270_getField4c(const Unk_813270*);
void* Unk_813110(const Unk_813270*, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_80d2c0(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_812f00_add(Unk_813270*, const Unk_7ee6b0*);

// 0x7100842410
void Unk_842410(void* a0, void* a1, void* a2) {
    if (Unk_813270_getField4c(static_cast<const Unk_813270*>(a2)) == 0) {
        return;
    }
    void* r0 = Unk_813110(static_cast<const Unk_813270*>(a2), 0);
    u8 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    void* r2 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_842410_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r2,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    for (;;) {
        if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
            break;
        }
        u32 v0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1));
        u32 v1 = r1;
        if (v0 != v1 &&
            Unk_80d2c0(static_cast<Unk_804630_Flow*>(
                           Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                       static_cast<const Unk_7ee6b0*>(a1), static_cast<const Unk_7ee6b0*>(r0),
                       static_cast<const Unk_7ee6b0*>(l1))) {
            Unk_812f00_add(static_cast<Unk_813270*>(a2), static_cast<const Unk_7ee6b0*>(l1));
        }
    }
}
