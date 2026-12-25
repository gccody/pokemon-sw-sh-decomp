// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ace78;
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_813130;
struct Unk_828d40;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_82ad50;
struct Unk_82de70_Arg;
struct Unk_830590_Info;
struct Unk_84ee90_S0 {
    u64 _0[0xa];
};
struct Unk_84ee90_S1 {
    u64 _0[0x1];
};
void Unk_812ec0(Unk_830590_Info*);
void Unk_82de70(Unk_23ace78*, Unk_23acc98_Result&, const Unk_82de70_Arg&);
void* Unk_828d40_getField12a0(const Unk_828d40*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
u8 Unk_82ad50_call(const Unk_82ad50*, void*);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
u32 Unk_7f7ff0(u32);
void Unk_84ef80(void*, void*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_812020(const Unk_811d90_Self*, u8, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x710084ee90
void Unk_84ee90(void* a0, void*, void*) {
    Unk_84ee90_S0* l1;
    Unk_84ee90_S1 l2;
    Unk_84ee90_S0 l0;
    Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l0));
    l1 = &l0;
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
        if (Unk_82ad50_call(static_cast<const Unk_82ad50*>(a0), p0) >= 0xdc) {
            u32 r1 = Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(p0));
            if (r1 != 0 && Unk_7f7ff0(0x14) != 0) {
                Unk_84ef80(a0, p0, r1);
                void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
                Unk_812020(
                    static_cast<const Unk_811d90_Self*>(r2),
                    static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0))), 0);
            }
        }
        void* r3 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
        p0 = r3;
    } while (p0 != nullptr);
}
