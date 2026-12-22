// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc78;
struct Unk_23acc98_Result;
struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_804630_Flow;
struct Unk_813130;
struct Unk_813270;
struct Unk_829030;
struct Unk_82a790_Arg;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_830590_Info;
struct Unk_82a5e0_S0 {
    u64 _0[0xa];
};
struct Unk_82a5e0_S1 {
    u64 _0[0x4];
};
struct Unk_82a5e0_S2 {
    u64 _0[0x1];
};
void Unk_812ec0(Unk_830590_Info*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
void Unk_812f00_add(Unk_813270*, const Unk_7ee6b0*);
void Unk_82a790(Unk_23acc78*, Unk_23acc98_Result&, const Unk_82a790_Arg&);
void* Unk_829030_getField18c0(const Unk_829030*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_806df0(Unk_804630_Flow*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x710082a5e0
void Unk_82a5e0(void* a0) {
    void* l2;
    Unk_82a5e0_S0 l0;
    Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l0));
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    Unk_82a5e0_S1 l1;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l1), r0,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    if (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l1), &l2)) {
        do {
            Unk_812f00_add(reinterpret_cast<Unk_813270*>(&l0), static_cast<const Unk_7ee6b0*>(l2));
        } while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l1), &l2));
    }
    Unk_82a5e0_S2 l4;
    Unk_82a5e0_S0* l3;
    l3 = &l0;
    Unk_82a790(static_cast<Unk_23acc78*>(Unk_829030_getField18c0(static_cast<const Unk_829030*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l4),
               *reinterpret_cast<Unk_82a790_Arg*>(&l3));
    Unk_813130_clearField4e(reinterpret_cast<Unk_813130*>(&l0));
    void* r1 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
    l2 = r1;
    if (r1 == nullptr) {
        return;
    }
    void* r3;
    do {
        void* r2 = Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0));
        Unk_806df0(static_cast<Unk_804630_Flow*>(r2),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l2))));
        r3 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
        l2 = r3;
    } while (r3 != nullptr);
}
