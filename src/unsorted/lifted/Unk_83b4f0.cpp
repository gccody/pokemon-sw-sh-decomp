// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d10;
struct Unk_804630_Flow;
struct Unk_828410;
struct Unk_828420;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_83b4f0_S0;
struct Unk_83b4f0_Local68 {
    void* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u8 field_20;
    bool field_21;
    u8 _22[0x2];
    u32 field_24;
    Unk_83b4f0_S0* field_28;
    bool field_30;
    u8 _31[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83b4f0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Local68, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Local68, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Local68, field_30, 0x30);
struct Unk_83b4f0_Local70 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83b4f0_Local70, field_0, 0x0);
struct Unk_83b4f0_Arg2 {
    void* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u8 field_20;
    u8 _21[0x3];
    u32 field_24;
    u16 field_28;
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_83b4f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Arg2, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Arg2, field_2a, 0x2a);
struct Unk_83b4f0_S0 {
    u64 _0[0x5];
};
void Unk_803c60_set(Unk_803c60*);
void Unk_80a020(Unk_804630_Flow*, u32, const Unk_7ee6b0*, const Unk_7ee6b0*, void*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_80a0d0(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, u32, void*);
void Unk_836da0(void*, u64*, const void*);
void* Unk_828420_getField20(const Unk_828420*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u32 Unk_803d10_check(const Unk_803d10*);
void Unk_836780(void*, void*, void*);
void* Unk_828410_getField0(const Unk_828410*);

// 0x710083b4f0
void Unk_83b4f0(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_83b4f0_Arg2* p2_ = static_cast<Unk_83b4f0_Arg2*>(a2);
    *p1_ = false;
    Unk_83b4f0_Local68 l2;
    Unk_83b4f0_Local70 l3;
    Unk_83b4f0_S0 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
    Unk_80a020(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        p2_->field_10, static_cast<const Unk_7ee6b0*>(p2_->field_0),
        static_cast<const Unk_7ee6b0*>(p2_->field_8), &l0);
    u64 l1;
    l1 = p2_->field_18;
    Unk_80a0d0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p2_->field_0), static_cast<const Unk_7ee6b0*>(p2_->field_8),
        p2_->field_10, &l1);
    void* p0 = p2_->field_0;
    void* p1 = p2_->field_8;
    u32 v0 = p2_->field_10;
    u8 v1 = p2_->field_20;
    u32 v2 = p2_->field_24;
    u16 v3 = p2_->field_28;
    u8 v4 = p2_->field_2a;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l2) + 0x24) = 0;
    l2.field_0 = p0;
    l2.field_8 = p1;
    l2.field_10 = v0;
    l2.field_20 = v1;
    l2.field_24 = v2;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l2) + 0x29) = v3;
    l2.field_18 = l1;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l2) + 0x2b) = v4;
    Unk_836da0(Unk_828420_getField20(static_cast<const Unk_828420*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               reinterpret_cast<u64*>(&l3), reinterpret_cast<const void*>(&l2));
    if (l3.field_0 != 0) {
        return;
    }
    void* p2 = p2_->field_0;
    void* p3 = p2_->field_8;
    u32 v5 = p2_->field_10;
    l2.field_0 = p2;
    l2.field_8 = p3;
    u64 v6 = l1;
    l2.field_20 = 1;
    l2.field_10 = v5;
    l2.field_18 = v6;
    l2.field_21 = (~Unk_803d10_check(reinterpret_cast<const Unk_803d10*>(&l0)) & 1) != 0;
    l2.field_28 = &l0;
    l2.field_30 = false;
    Unk_836780(Unk_828410_getField0(static_cast<const Unk_828410*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l3, &l2);
    *p1_ = true;
}
