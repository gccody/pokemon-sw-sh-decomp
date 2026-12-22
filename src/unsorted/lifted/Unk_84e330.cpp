// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ace78;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_813130;
struct Unk_828550;
struct Unk_828600;
struct Unk_828d40;
struct Unk_82aa10;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_82ad10;
struct Unk_82ad30;
struct Unk_82b500;
struct Unk_82b7b0;
struct Unk_82de70_Arg;
struct Unk_830590_Info;
struct Unk_84e330_S1;
struct Unk_84e330_Local68 {
    Unk_84e330_S1* field_0;
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_84e330_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84e330_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84e330_Local68, field_10, 0x10);
struct Unk_84e330_Local68_ {
    u8 field_0;
    u8 _1[0x17];
};
PKMN_OFFSET_ASSERT(Unk_84e330_Local68_, field_0, 0x0);
struct Unk_84e330_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84e330_Local48, field_0, 0x0);
struct Unk_84e330_S0 {
    u64 _0[0xa];
};
struct Unk_84e330_S1 {
    u64 _0[0xa];
};
void Unk_80af10(Unk_804630_Flow*, u8, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
bool Unk_82ad10_call(const Unk_82ad10*);
bool Unk_82ad30_call(const Unk_82ad30*);
void Unk_84d3a0(void*, void*, void*);
void* Unk_828550_getField280(const Unk_828550*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_812ec0(Unk_830590_Info*);
void Unk_82de70(Unk_23ace78*, Unk_23acc98_Result&, const Unk_82de70_Arg&);
void* Unk_828d40_getField12a0(const Unk_828d40*);
void Unk_813130_clearField4e(Unk_813130*);
Unk_84e330_S1* Unk_813140(Unk_813130*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_8294b0(void*, void*, void*);
void* Unk_828600_getField3e0(const Unk_828600*);
bool Unk_82b7b0_check(const Unk_82b7b0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);

// 0x710084e330
void Unk_84e330(void* a0, void* a1, void* a2) {
    u8* p1_ = static_cast<u8*>(a1);
    u16* p2_ = static_cast<u16*>(a2);
    Unk_80af10(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        0x1f, *p2_);
    bool r0 = Unk_82ad10_call(static_cast<const Unk_82ad10*>(a0));
    Unk_84e330_Local48 l4;
    Unk_84e330_Local68 l3;
    u32 v1;
    if (r0 && Unk_82ad30_call(static_cast<const Unk_82ad30*>(a0))) {
        Unk_84e330_Local68_ l0;
        Unk_84e330_S0 l1;
        Unk_84d3a0(Unk_828550_getField280(static_cast<const Unk_828550*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l0, &l1);
        u8 v0 = l0.field_0;
        v1 = v0;
    } else {
        Unk_84e330_S1 l2;
        Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l2));
        l3.field_0 = &l2;
        Unk_82de70(static_cast<Unk_23ace78*>(Unk_828d40_getField12a0(static_cast<const Unk_828d40*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l4),
                   *reinterpret_cast<Unk_82de70_Arg*>(&l3));
        Unk_813130_clearField4e(reinterpret_cast<Unk_813130*>(&l2));
        Unk_84e330_S1* r1 = Unk_813140(reinterpret_cast<Unk_813130*>(&l2));
        Unk_84e330_S1* p0 = r1;
        while (p0 != nullptr) {
            void* r2 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
            Unk_80af10(
                static_cast<Unk_804630_Flow*>(r2),
                static_cast<u8>(Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(p0))),
                *p2_);
            l3.field_0 = p0;
            l3.field_8 = 1 != 0;
            l3.field_10 = 0;
            Unk_8294b0(Unk_828600_getField3e0(static_cast<const Unk_828600*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l4, &l3);
            bool r3 = Unk_82b7b0_check(
                static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                    Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
                static_cast<u8>(5));
            if (r3 || (Unk_82ad10_call(static_cast<const Unk_82ad10*>(a0)) &&
                       Unk_82ad30_call(static_cast<const Unk_82ad30*>(a0)))) {
                break;
            }
            Unk_84e330_S1* r4 = Unk_813140(reinterpret_cast<Unk_813130*>(&l2));
            p0 = r4;
        }
        Unk_84d3a0(Unk_828550_getField280(static_cast<const Unk_828550*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l4, &l3);
        u8 v2 = l4.field_0;
        v1 = v2;
    }
    *p1_ = v1;
}
