// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_828da0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_844960_Local60 {
    u16 field_0;
    u8 _2[0x6];
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_844960_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_844960_Local60, field_8, 0x8);
struct Unk_844960_S0 {
    u32 _0[0x1];
};
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7f7690(u32);
u32 Unk_7f7590(u32, u32, u32, u32);
void Unk_80b4a0(Unk_804630_Flow*, const Unk_7ee6b0*, u16*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u8 Unk_8094f0(void*, void*, void*, bool, void*);
void Unk_80fd50(const Unk_811d90_Self*, Unk_7ee6b0*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_832590(void*, void*, void*);
void* Unk_828da0_getField1380(const Unk_828da0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_80b590(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*);

// 0x7100844960
void Unk_844960(void* a0, void* a1, void* a2) {
    u16* p1_ = static_cast<u16*>(a1);
    void** p2_ = static_cast<void**>(a2);
    *p1_ = 0;
    void* p0 = *p2_;
    u32 r0 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(p0), 8);
    u32 r1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(p0), 9);
    u32 r2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(p0), 0x11);
    u32 v0 = 0x64 - Unk_7f7690(0x10);
    u32 v1 = static_cast<u16>(Unk_7f7590(0x28, r0, r2, r1)) * v0 / 100;
    void* p1 = *p2_;
    u16 l1;
    Unk_844960_S0 l2;
    Unk_844960_Local60 l0;
    l0.field_0 = static_cast<u16>(v1) != 0 ? v1 : 1;
    Unk_80b4a0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p1), reinterpret_cast<u16*>(&l0));
    u16 v2 = l0.field_0;
    void* p2 = *p2_;
    l1 = v2;
    u8 r3 =
        Unk_8094f0(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0)), p2, p2, false, &l1);
    u32 v3 = r3;
    Unk_80fd50(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<Unk_7ee6b0*>(*p2_), l1);
    if (v3 != 0) {
        void* p3 = *p2_;
        l0.field_8 = r3;
        *reinterpret_cast<void**>(&l0) = p3;
        Unk_832590(Unk_828da0_getField1380(static_cast<const Unk_828da0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l2, &l0);
    }
    void* r4 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
    void* p4 = *p2_;
    Unk_80b590(static_cast<Unk_804630_Flow*>(r4), static_cast<const Unk_7ee6b0*>(p4),
               static_cast<const Unk_7ee6b0*>(p4));
    *p1_ = l1;
}
