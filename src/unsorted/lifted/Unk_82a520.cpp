// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acd98;
struct Unk_23ace78;
struct Unk_7ee6b0;
struct Unk_813130;
struct Unk_828570;
struct Unk_828d40;
struct Unk_82aa80;
struct Unk_82c210_Arg;
struct Unk_82de70_Arg;
struct Unk_830590_Info;
struct Unk_82a520_Local38 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_82a520_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82a520_Local38, field_1, 0x1);
struct Unk_82a520_S0 {
    u64 _0[0xa];
};
struct Unk_82a520_S1 {
    u64 _0[0x1];
};
void Unk_812ec0(Unk_830590_Info*);
void Unk_82de70(Unk_23ace78*, Unk_23acc98_Result&, const Unk_82de70_Arg&);
void* Unk_828d40_getField12a0(const Unk_828d40*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
bool Unk_7ef580(Unk_7ee6b0*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82c210(Unk_23acd98*, Unk_23acc98_Result&, const Unk_82c210_Arg&);
void* Unk_828570_getField2c0(const Unk_828570*);

// 0x710082a520
void Unk_82a520(void* a0) {
    Unk_82a520_S1 l2;
    Unk_82a520_Local38 l1;
    Unk_82a520_S0 l0;
    Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l0));
    *reinterpret_cast<Unk_82a520_S0**>(&l1) = &l0;
    Unk_82de70(static_cast<Unk_23ace78*>(Unk_828d40_getField12a0(static_cast<const Unk_828d40*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_82de70_Arg*>(&l1));
    Unk_813130_clearField4e(reinterpret_cast<Unk_813130*>(&l0));
    void* r0 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
    if (r0 == nullptr) {
        return;
    }
    void* p0 = r0;
    do {
        if (Unk_7ef580(static_cast<Unk_7ee6b0*>(p0))) {
            l1.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0));
            l1.field_1 = 7;
            Unk_82c210(
                static_cast<Unk_23acd98*>(Unk_828570_getField2c0(static_cast<const Unk_828570*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l2),
                *reinterpret_cast<Unk_82c210_Arg*>(&l1));
        }
        void* r1 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
        p0 = r1;
    } while (p0 != nullptr);
}
