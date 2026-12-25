// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad0d8;
struct Unk_23ad1f8;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_807e00_Move;
struct Unk_812cc0;
struct Unk_812eb0;
struct Unk_813270;
struct Unk_828840;
struct Unk_828870;
struct Unk_8288c0;
struct Unk_828ed0;
struct Unk_82a9f0;
struct Unk_82aa10;
struct Unk_82aa30;
struct Unk_82aa80;
struct Unk_830590_Info;
struct Unk_831020;
struct Unk_831030;
struct Unk_831b40_Arg;
struct Unk_833310_Arg;
struct Unk_831690_Arg2 {
    void* field_0;
    u32* field_8;
    void* field_10;
    u8 _18[0x8];
    void* field_20;
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_831690_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_831690_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_831690_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_831690_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_831690_Arg2, field_28, 0x28);
struct Unk_831690_Localc8 {
    void* field_0;
    u32* field_8;
    void* field_10;
    u8 _18[0x38];
};
PKMN_OFFSET_ASSERT(Unk_831690_Localc8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_831690_Localc8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_831690_Localc8, field_10, 0x10);
struct Unk_831690_Locald8 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_831690_Locald8, field_0, 0x0);
struct Unk_831690_Local68 {
    void* field_0;
    u32* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_831690_Localc8* field_18;
    bool field_20;
    u8 _21[0x7];
};
PKMN_OFFSET_ASSERT(Unk_831690_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_831690_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_831690_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_831690_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_831690_Local68, field_20, 0x20);
struct Unk_82aa30_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_10, 0x10);
struct Unk_831690_S0 {
    u64 _0[0x2];
};
struct Unk_831690_S1 {
    u64 _0[0x1];
};
struct Unk_831690_S2 {
    u64 _0[0x1];
};
void Unk_8097c0(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_807e00_Move*, const Unk_813270*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_80c300(void*, void*, u32, void*, bool);
void Unk_833310(Unk_23ad1f8*, Unk_23acc98_Result&, const Unk_833310_Arg&);
void* Unk_828840_getField840(const Unk_828840*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_812ec0(Unk_830590_Info*);
void Unk_831020_set(Unk_831020*);
u32 Unk_831830(void*, void*, void*, u64, void*, void*);
void Unk_832fa0(void*, void*, void*);
void* Unk_8288c0_getField940(const Unk_8288c0*);
void Unk_831b40(Unk_23ad0d8*, Unk_23acc98_Result&, const Unk_831b40_Arg&);
void* Unk_828870_getField8a0(const Unk_828870*);
bool Unk_831030_check(const Unk_831030*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);
void Unk_812df0(Unk_812cc0*);
void Unk_812eb0_set(Unk_812eb0*);
void Unk_830fa0(void*, void*, void*, void*);
void* Unk_82a9f0_getField28(const Unk_82a9f0*);
void Unk_82fc10(void*, void*, void*);
void* Unk_828ed0_getField15e0(const Unk_828ed0*);
void Unk_8319c0(void*, void*);

// 0x7100831690
void Unk_831690(void* a0, void*, void* a2) {
    Unk_831690_Arg2* p2_ = static_cast<Unk_831690_Arg2*>(a2);
    void* p0 = p2_->field_0;
    u32* p1 = p2_->field_8;
    void* p2 = p2_->field_20;
    Unk_8097c0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p0), reinterpret_cast<const Unk_807e00_Move*>(p1),
        static_cast<const Unk_813270*>(p2));
    void* p3 = p2_->field_0;
    u32* p4 = p2_->field_8;
    bool v0 = p2_->field_28;
    Unk_831690_S2 l5;
    Unk_831690_Local68 l2;
    Unk_831690_S0 l0;
    Unk_80c300(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0)), p3, *p4, &l0, v0);
    void* p5 = p2_->field_0;
    u32* p6 = p2_->field_8;
    void* p7 = p2_->field_20;
    Unk_831690_Localc8 l1;
    l1.field_0 = p5;
    l1.field_8 = p6;
    l1.field_10 = p7;
    Unk_833310(static_cast<Unk_23ad1f8*>(Unk_828840_getField840(static_cast<const Unk_828840*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_833310_Arg*>(&l1));
    Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l1));
    Unk_831690_S1 l3;
    Unk_831020_set(reinterpret_cast<Unk_831020*>(&l3));
    Unk_831690_Locald8 l4;
    *reinterpret_cast<u16*>(&l4) = 0;
    u32 r0 = Unk_831830(a0, p2_, &l0, reinterpret_cast<u64>(&l1), &l3, &l4);
    void* p8 = p2_->field_0;
    u32* p9 = p2_->field_8;
    l2.field_10 = r0;
    l2.field_0 = p8;
    l2.field_8 = p9;
    Unk_832fa0(Unk_8288c0_getField940(static_cast<const Unk_8288c0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l5, &l2);
    void* p10 = p2_->field_10;
    u32* p11 = p2_->field_8;
    void* p12 = p2_->field_0;
    l2.field_20 = p2_->field_28;
    l2.field_0 = p10;
    l2.field_8 = p11;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l2) + 0x10) = p12;
    l2.field_18 = &l1;
    Unk_831b40(static_cast<Unk_23ad0d8*>(Unk_828870_getField8a0(static_cast<const Unk_828870*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l5),
               *reinterpret_cast<Unk_831b40_Arg*>(&l2));
    u32* p13 = p2_->field_8;
    if (Unk_831030_check(reinterpret_cast<const Unk_831030*>(&l3))) {
        Unk_82aa30_Result* r1 = Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0));
        Unk_812df0(reinterpret_cast<Unk_812cc0*>(r1->field_10));
        Unk_812eb0_set(reinterpret_cast<Unk_812eb0*>(r1->field_10));
        Unk_830fa0(Unk_82a9f0_getField28(static_cast<const Unk_82a9f0*>(a0)), p13, r1->field_10,
                   &l3);
    }
    if (l4.field_0 != 0) {
        Unk_82fc10(Unk_828ed0_getField15e0(static_cast<const Unk_828ed0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l2, &l5);
    }
    if (r0 == 0) {
        return;
    }
    Unk_8319c0(a0, &l1);
}
