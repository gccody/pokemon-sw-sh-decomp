// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_828830;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_83b390_Local68 {
    void* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    bool field_20;
    u8 _21[0x3];
    u32 field_24;
    u16 field_28;
    bool field_2a;
    u8 _2b[0x5];
};
PKMN_OFFSET_ASSERT(Unk_83b390_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83b390_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83b390_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83b390_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83b390_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83b390_Local68, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_83b390_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_83b390_Local68, field_2a, 0x2a);
struct Unk_83b390_S0 {
    u8 _0[0x8];
};
void* Unk_82aa10_getField38(const Unk_82aa10*);
u32 Unk_809dc0(Unk_804630_Flow*, u32, const Unk_7ee6b0*, const Unk_7ee6b0*, u64*);
bool Unk_7ef2b0_call(void*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_828830_getField820(const Unk_828830*);
void Unk_83b4f0(void*, void*, void*);

// 0x710083b390
void Unk_83b390(void* a0, void* a1, void* a2, void* a3) {
    u32* p1_ = static_cast<u32*>(a1);
    u64 l0;
    u32 r0 = Unk_809dc0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        *p1_, static_cast<const Unk_7ee6b0*>(a2), static_cast<const Unk_7ee6b0*>(a3), &l0);
    if (r0 == 0) {
        return;
    }
    if (Unk_7ef2b0_call(a3)) {
        return;
    }
    u64 v0 = l0;
    Unk_83b390_Local68 l1;
    l1.field_10 = r0;
    l1.field_0 = a2;
    l1.field_8 = a3;
    l1.field_20 = false;
    l1.field_2a = false;
    l1.field_28 = 0;
    l1.field_18 = v0;
    l1.field_24 = 0;
    Unk_83b390_S0 l2;
    Unk_83b4f0(Unk_828830_getField820(static_cast<const Unk_828830*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l2, &l1);
}
