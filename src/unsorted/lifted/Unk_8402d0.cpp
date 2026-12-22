// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_813270;
struct Unk_813330;
struct Unk_8285b0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_8402d0_Local78 {
    void* field_0;
    void* field_8;
    void* field_10;
    u64 field_18;
    u16 field_20;
    bool field_22;
    u8 _23[0x5];
};
PKMN_OFFSET_ASSERT(Unk_8402d0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8402d0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8402d0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8402d0_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8402d0_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8402d0_Local78, field_22, 0x22);
struct Unk_8402d0_Arg2 {
    void* field_0;
    void* field_8;
    u64 field_10;
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_8402d0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8402d0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8402d0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8402d0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8402d0_Arg2, field_20, 0x20);
struct Unk_8402d0_S0 {
    u64 _0[0x1];
};
void Unk_840790(void*, void*, void*);
void* Unk_8285b0_getField340(const Unk_8285b0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
bool Unk_813330_check(const Unk_813330*);
void Unk_808610(Unk_804630_Flow*, const u32*, const Unk_7ee6b0*, const Unk_813270*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_8086f0(Unk_804630_Flow*, const u32*, const Unk_7ee6b0*, const Unk_813270*);
void Unk_840430(void*, void*, void*, u64, void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811190(const Unk_811d90_Self*, u32, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x71008402d0
void Unk_8402d0(void* a0, void*, void* a2) {
    Unk_8402d0_Arg2* p2_ = static_cast<Unk_8402d0_Arg2*>(a2);
    void* p0 = p2_->field_0;
    void* p1 = p2_->field_8;
    u64 v0 = p2_->field_10;
    void* p2 = p2_->field_18;
    Unk_8402d0_S0 l1;
    Unk_8402d0_Local78 l0;
    l0.field_0 = p1;
    l0.field_8 = p0;
    l0.field_10 = p2;
    l0.field_18 = v0;
    l0.field_20 = 0x31;
    l0.field_22 = false;
    Unk_840790(Unk_8285b0_getField340(static_cast<const Unk_8285b0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    bool r0 = Unk_813330_check(static_cast<const Unk_813330*>(p2_->field_18));
    void* p3 = p2_->field_0;
    void* p4 = p2_->field_8;
    u64 v1 = p2_->field_10;
    void* p5 = p2_->field_18;
    Unk_808610(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const u32*>(p4), static_cast<const Unk_7ee6b0*>(p3),
        static_cast<const Unk_813270*>(p5));
    l0.field_0 = p4;
    l0.field_20 = 0x33;
    l0.field_8 = p3;
    l0.field_10 = p5;
    l0.field_22 = false;
    l0.field_18 = v1;
    Unk_840790(Unk_8285b0_getField340(static_cast<const Unk_8285b0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    Unk_8086f0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const u32*>(p4), static_cast<const Unk_7ee6b0*>(p3),
        static_cast<const Unk_813270*>(p5));
    Unk_840430(a0, p2_->field_0, p2_->field_8, p2_->field_10, p2_->field_18);
    void* p6 = p2_->field_0;
    void* p7 = p2_->field_8;
    u64 v2 = p2_->field_10;
    void* p8 = p2_->field_18;
    l0.field_22 = false;
    l0.field_0 = p7;
    l0.field_8 = p6;
    l0.field_10 = p8;
    l0.field_18 = v2;
    l0.field_20 = 0x38;
    Unk_840790(Unk_8285b0_getField340(static_cast<const Unk_8285b0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (r0) {
        return;
    }
    if (!Unk_813330_check(static_cast<const Unk_813330*>(p2_->field_18))) {
        return;
    }
    if (p2_->field_20 == 0) {
        return;
    }
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811190(static_cast<const Unk_811d90_Self*>(r1),
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0)), 4);
}
