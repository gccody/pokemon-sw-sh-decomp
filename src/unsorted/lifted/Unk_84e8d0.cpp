// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7caf50;
struct Unk_811d90_Self;
struct Unk_8284e0;
struct Unk_8284f0;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_84e8d0_Local38 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84e8d0_Local38, field_0, 0x0);
struct Unk_84e8d0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84e8d0_Local28, field_0, 0x0);
struct Unk_84e8d0_S0 {
    u64 _0[0x1];
};
struct Unk_84e8d0_S1 {
    u64 _0[0x1];
};
void Unk_811550(const Unk_811d90_Self*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811520(const Unk_811d90_Self*);
void Unk_8129d0(const Unk_811d90_Self*, u32);
void Unk_838d10(void*, void*, void*);
void* Unk_8284f0_getField1c0(const Unk_8284f0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u8 Unk_7caf50_get(const Unk_7caf50*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_838a20(void*, void*, void*);
void* Unk_8284e0_getField1a0(const Unk_8284e0*);

// 0x710084e8d0
void Unk_84e8d0(void* a0, u32 a1) {
    Unk_811550(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<u8>(a1));
    Unk_811520(static_cast<const Unk_811d90_Self*>(
        Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
    Unk_8129d0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               0);
    Unk_84e8d0_Local28 l2;
    Unk_84e8d0_S1 l3;
    Unk_84e8d0_Local38 l0;
    l0.field_0 = false;
    Unk_84e8d0_S0 l1;
    Unk_838d10(Unk_8284f0_getField1c0(static_cast<const Unk_8284f0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    u8 r0 = Unk_7caf50_get(
        static_cast<const Unk_7caf50*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
    if (r0 == 0) {
        return;
    }
    l2.field_0 = r0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l2) + 0x1) = 0x1f00ff;
    Unk_838a20(Unk_8284e0_getField1a0(static_cast<const Unk_8284e0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l3, &l2);
}
