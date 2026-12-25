// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_811d90_Self;
struct Unk_828550;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_84e850_Local30 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84e850_Local30, field_0, 0x0);
struct Unk_84e850_S0 {
    u64 _0[0x1];
};
u32 Unk_811560(const Unk_811d90_Self*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_84e8d0(void*, u32);
void Unk_84e980(void*);
void Unk_84d3a0(void*, void*, void*);
void* Unk_828550_getField280(const Unk_828550*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710084e850
void Unk_84e850(void* a0, void* a1, void*) {
    u8* p1_ = static_cast<u8*>(a1);
    *p1_ = 0;
    u32 r0 = Unk_811560(static_cast<const Unk_811d90_Self*>(
        Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
    if (static_cast<u8>(r0) != 0) {
        Unk_84e8d0(a0, r0);
        return;
    }
    Unk_84e980(a0);
    Unk_84e850_S0 l1;
    Unk_84e850_Local30 l0;
    Unk_84d3a0(Unk_828550_getField280(static_cast<const Unk_828550*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l0, &l1);
    *p1_ = l0.field_0;
}
