// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_812bf0;
struct Unk_813270;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_83d380_S0 {
    u64 _0[0x4];
};
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_812c10_contains(const Unk_812bf0*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_812f00_add(Unk_813270*, const Unk_7ee6b0*);

// 0x710083d380
void Unk_83d380(void* a0, void* a1, void* a2) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_83d380_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r0,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    for (;;) {
        if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
            break;
        }
        if (Unk_812c10_contains(
                static_cast<const Unk_812bf0*>(a2),
                static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1))))) {
            Unk_812f00_add(static_cast<Unk_813270*>(a1), static_cast<const Unk_7ee6b0*>(l1));
        }
    }
}
