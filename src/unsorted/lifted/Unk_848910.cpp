// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82ad50;
struct Unk_848910_S0 {
    u64 _0[0x4];
};
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
u8 Unk_7cb490(u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_82ad50_call(const Unk_82ad50*, void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_812020(const Unk_811d90_Self*, u8, u32);

// 0x7100848910
void Unk_848910(void* a0, u8 a1) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_848910_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r0,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    for (;;) {
        if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
            break;
        }
        u32 v0 =
            Unk_7cb490(static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1))));
        u32 v1 = a1;
        if (v0 == v1 &&
            static_cast<u8>(~Unk_82ad50_call(static_cast<const Unk_82ad50*>(a0), l1)) == 0) {
            void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
            Unk_812020(static_cast<const Unk_811d90_Self*>(r1),
                       static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1))),
                       1);
        }
    }
}
