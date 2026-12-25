// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ace78;
struct Unk_813130;
struct Unk_828550;
struct Unk_828d40;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_82ad30;
struct Unk_82b500;
struct Unk_82b7b0;
struct Unk_82de70_Arg;
struct Unk_830590_Info;
struct Unk_84c140_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84c140_Local48, field_0, 0x0);
struct Unk_84c140_S0 {
    u64 _0[0xa];
};
void Unk_812ec0(Unk_830590_Info*);
void Unk_82de70(Unk_23ace78*, Unk_23acc98_Result&, const Unk_82de70_Arg&);
void* Unk_828d40_getField12a0(const Unk_828d40*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u32 Unk_7eb6b0(u32);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
void Unk_84c250(void*, void*, u32);
bool Unk_82b7b0_check(const Unk_82b7b0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
bool Unk_82ad10(void*);
bool Unk_82ad30_call(const Unk_82ad30*);
void Unk_84d3a0(void*, void*, void*);
void* Unk_828550_getField280(const Unk_828550*);
bool Unk_7ef2b0_call(void*);
void Unk_84c570(void*, void*, u32);
void Unk_84c9f0(void*, void*);
void Unk_84c730(void*, void*);
void Unk_84c650(void*, void*);
void Unk_84c920(void*, void*);
void Unk_84cc20(void*, void*);
void Unk_84cdd0(void*, void*);
void Unk_84cd00(void*, void*);

// 0x710084c140
void Unk_84c140(void* a0, void* a1, void*) {
    u8* p1_ = static_cast<u8*>(a1);
    *p1_ = 0;
    Unk_84c140_Local48 l2;
    Unk_84c140_S0* l1;
    Unk_84c140_S0 l0;
    Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l0));
    l1 = &l0;
    Unk_82de70(static_cast<Unk_23ace78*>(Unk_828d40_getField12a0(static_cast<const Unk_828d40*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_82de70_Arg*>(&l1));
    u32 r0 = Unk_7eb6b0(0);
    u32 v0 = r0;
    u32 v1 = 1;
    while (v0 != 0) {
        Unk_813130_clearField4e(reinterpret_cast<Unk_813130*>(&l0));
        do {
            void* r1 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
            if (r1 == nullptr) {
                break;
            }
            Unk_84c250(a0, r1, v0);
        } while (!Unk_82b7b0_check(
            static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
            static_cast<u8>(5)));
        bool r2 = Unk_82ad10(a0);
        if (r2 && Unk_82ad30_call(static_cast<const Unk_82ad30*>(a0))) {
            break;
        }
        u32 v2 = v1 + 1;
        v0 = Unk_7eb6b0(v1);
        v1 = v2;
    }
    Unk_84d3a0(Unk_828550_getField280(static_cast<const Unk_828550*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l2, &l1);
    *p1_ = l2.field_0;
}

// 0x710084c460
void Unk_84c460(void* a0, void* a1, u32 a2) {
    if (Unk_7ef2b0_call(a1)) {
        return;
    }
    Unk_84c570(a0, a1, a2);
    switch (a2) {
        default:
            return;
        case 8:
            Unk_84c9f0(a0, a1);
            return;
        case 0x12:
            Unk_84c730(a0, a1);
            return;
        case 0x14:
            Unk_84c650(a0, a1);
            return;
        case 0x15:
            Unk_84c920(a0, a1);
            return;
        case 0x24:
            Unk_84cc20(a0, a1);
            return;
        case 0x2b:
            Unk_84cdd0(a0, a1);
            return;
        case 0x17:
            Unk_84cd00(a0, a1);
            return;
    }
}
