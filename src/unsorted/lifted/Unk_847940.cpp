// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_7ee810;
struct Unk_7f3770;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_82ac50;
u32 Unk_82ac50_call(const Unk_82ac50*);
void* Unk_82aae0(const Unk_23acc98*, u8);
void* Unk_7ee810_getField278(const Unk_7ee810*);
u8 Unk_7f3770_getField24(const Unk_7f3770*);
u32 Unk_82ae40(void*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_811a20(const Unk_811d90_Self*, u8);
u32 Unk_7f7690(u32);
void Unk_811aa0(const Unk_811d90_Self*, u8, u8);

// 0x7100847940
void Unk_847940(void* a0) {
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return;
    }
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    u8 r1 = Unk_7f3770_getField24(
        static_cast<const Unk_7f3770*>(Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(r0))));
    u32 v0 = r1;
    if (r1 == 0) {
        return;
    }
    u32 r2 = Unk_82ae40(a0, 0);
    if (r2 - r2 / v0 * v0 != 0) {
        void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_811a20(static_cast<const Unk_811d90_Self*>(r3),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
        return;
    }
    u32 r4 = Unk_7f7690(v0);
    void* r5 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811aa0(static_cast<const Unk_811d90_Self*>(r5),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))),
               static_cast<u8>(r4));
}
