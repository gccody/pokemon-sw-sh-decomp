// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_813270;
struct Unk_8286f0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_844110_Local50 {
    void* field_0;
    u8 field_8;
    u8 field_9;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_844110_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_844110_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_844110_Local50, field_9, 0x9);
struct Unk_844110_Local58 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_844110_Local58, field_0, 0x0);
u32 Unk_7f0540(const Unk_7ee6b0*, u32);
bool Unk_7ee800_getField273(const Unk_7ee800*);
u8 Unk_809270(Unk_804630_Flow*, const Unk_7ee6b0*, u8, u32, const Unk_813270*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_8388d0(void*, void*, void*);
void* Unk_8286f0_getField5a0(const Unk_8286f0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
bool Unk_82d990_call(u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811900(const Unk_811d90_Self*, u8, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x7100844110
bool Unk_844110(void* a0, void* a1, u32 a2, u32 a3, void* a4) {
    u32 r0 = Unk_7f0540(static_cast<const Unk_7ee6b0*>(a1), a2);
    if (static_cast<u8>(r0) == 4) {
        return false;
    }
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a1))) {
        return true;
    }
    Unk_844110_Local50 l0;
    l0.field_9 = Unk_809270(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(a1), static_cast<u8>(r0), a2,
        static_cast<const Unk_813270*>(a4));
    l0.field_0 = a1;
    l0.field_8 = r0;
    Unk_844110_Local58 l1;
    l1.field_0 = 0;
    Unk_8388d0(Unk_8286f0_getField5a0(static_cast<const Unk_8286f0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (!Unk_82d990_call(a3)) {
        void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_811900(static_cast<const Unk_811d90_Self*>(r1),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))),
                   static_cast<u8>(r0));
    }
    return l1.field_0 != 0;
}
