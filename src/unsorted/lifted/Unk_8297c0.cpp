// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7fc430_Party;
struct Unk_802660_Self;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82b510;
void Unk_802870(Unk_802660_Self*, u8);
void Unk_82a9b0_getField8(const Unk_82a9b0*);
u32 Unk_7cb490(u8);
void* Unk_82ac20(const Unk_23acc98*, u8);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void* Unk_82b510_getField48(const Unk_82b510*);
void Unk_829d70(u64, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80f9c0(const Unk_811d90_Self*, u8, u8);

// 0x71008297c0
void Unk_8297c0(void* a0, void* a1, u32 a2) {
    Unk_802870(static_cast<Unk_802660_Self*>(a1), static_cast<u8>(a2));
    Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u32 r0 = Unk_7cb490(static_cast<u8>(a2));
    if (Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
            Unk_82ac20(static_cast<const Unk_23acc98*>(a0), static_cast<u8>(r0)))) == 0) {
        Unk_829d70(reinterpret_cast<u64>(Unk_82b510_getField48(static_cast<const Unk_82b510*>(
                       Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
                   static_cast<u8>(r0));
    }
    Unk_80f9c0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<u8>(a2), 1);
}
