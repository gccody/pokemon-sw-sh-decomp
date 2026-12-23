// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9e0;
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80f370(const Unk_80e920_Self*, const Unk_7ee6b0*, u16);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_812020(const Unk_811d90_Self*, u8, u32);

// 0x710083a400
void Unk_83a400(void* a0, void* a1, void* a2, u32 a3, bool a4) {
    void* p0;
    u32 v0;
    if (a4) {
        void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        p0 = r0;
        v0 = 0xda;
        Unk_80f370(static_cast<const Unk_80e920_Self*>(p0), static_cast<const Unk_7ee6b0*>(a2),
                   static_cast<u16>(v0));
        return;
    }
    if (a3 == 1) {
        void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        p0 = r1;
        v0 = 0xd9;
        Unk_80f370(static_cast<const Unk_80e920_Self*>(p0), static_cast<const Unk_7ee6b0*>(a2),
                   static_cast<u16>(v0));
        return;
    }
    u32 r2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    Unk_80f370(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(a1), 0xdb);
    Unk_812020(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<u8>(r2), 0);
}
