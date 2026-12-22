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
struct Unk_82de70_Arg;
struct Unk_830590_Info;
struct Unk_847a10_S0 {
    u64 _0[0xa];
};
struct Unk_847a10_S1 {
    u64 _0[0x1];
};
struct Unk_847ec0_S0 {
    u64 _0[0xa];
};
struct Unk_847ec0_S1 {
    u64 _0[0x1];
};
void Unk_812ec0(Unk_830590_Info*);
void Unk_82de70(Unk_23ace78*, Unk_23acc98_Result&, const Unk_82de70_Arg&);
void* Unk_828d40_getField12a0(const Unk_828d40*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
void Unk_848180(void*, void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_810950(const Unk_811d90_Self*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x7100847a10
void Unk_847a10(void* a0) {
    Unk_847a10_S0* l1;
    Unk_847a10_S1 l2;
    Unk_847a10_S0 l0;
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
        Unk_848180(a0, p0);
        void* r1 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
        p0 = r1;
    } while (p0 != nullptr);
}

// 0x7100847ec0
void Unk_847ec0(void* a0) {
    Unk_847ec0_S0* l1;
    Unk_847ec0_S1 l2;
    Unk_847ec0_S0 l0;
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
        void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_810950(static_cast<const Unk_811d90_Self*>(r1),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0))));
        void* r2 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
        p0 = r2;
    } while (p0 != nullptr);
}
