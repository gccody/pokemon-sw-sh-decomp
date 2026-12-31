// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb850;
struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_829ba0_S0 {
    u64 _0[0x4];
};
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
u32 Unk_7cb850_getField174(const Unk_7cb850*);
u32 Unk_7cb490(u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7cce80(void*, u8, u8);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);

// 0x7100829ba0
u32 Unk_829ba0(void* a0) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_829ba0_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r0,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        return 1;
    }
    u32 v0 = 1;
    do {
        u32 r1 = Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(
            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
        u32 r2 =
            Unk_7cb490(static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1))));
        u32 v1;
        if (!Unk_7cce80(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)),
                        static_cast<u8>(r1), static_cast<u8>(r2))) {
            u32 r3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(l1), 0x11);
            v1 = v0 < r3 ? r3 : v0;
        } else {
            v1 = v0;
        }
        v0 = v1;
    } while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1));
    return v0;
}
