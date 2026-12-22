// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82ad00;
struct Unk_82ad60;
struct Unk_847320_S0 {
    u64 _0[0x4];
};
struct Unk_8473d0_S0 {
    u64 _0[0x4];
};
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_82ad00_call(const Unk_82ad00*, u32, u32);
void Unk_82e2d0(void*, void*, void*);
bool Unk_82ad60_call(const Unk_82ad60*, void*);
void Unk_82e210(void*, void*, void*);

// 0x7100847320
void Unk_847320(void* a0, void* a1) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_847320_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r0,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    u32 r1;
    do {
        if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
            return;
        }
        r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    } while (Unk_82ad00_call(static_cast<const Unk_82ad00*>(a0), r1,
                             Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1))));
    void* p0 = l1;
    if (p0 == nullptr) {
        return;
    }
    Unk_82e2d0(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), a1, p0);
}

// 0x71008473d0
void Unk_8473d0(void* a0, void* a1) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_8473d0_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r0,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    for (;;) {
        if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
            break;
        }
        if (Unk_82ad60_call(static_cast<const Unk_82ad60*>(a0), l1)) {
            Unk_82e210(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), l1, a1);
        }
    }
}
