// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc78;
struct Unk_23acc98_Result;
struct Unk_23ad7f8;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_813130;
struct Unk_829030;
struct Unk_82a790_Arg;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_830590_Info;
struct Unk_83d280_Arg;
struct Unk_83d280_S0 {
    u64 _0[0xa];
};
struct Unk_83d280_S1 {
    u64 _0[0x1];
};
void Unk_812ec0(Unk_830590_Info*);
void Unk_83d380(void*, void*, void*);
void Unk_82a790(Unk_23acc78*, Unk_23acc98_Result&, const Unk_82a790_Arg&);
void* Unk_829030_getField18c0(const Unk_829030*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
void Unk_807bd0(Unk_804630_Flow*, const Unk_7ee6b0*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_83d410(void*, void*);

// 0x710083d280
void Unk_83d280(Unk_23ad7f8* a0, Unk_23acc98_Result&, const Unk_83d280_Arg& a2) {
    Unk_83d280_S0* l1;
    Unk_83d280_S1 l2;
    Unk_83d280_S0 l0;
    Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l0));
    Unk_83d380(a0, &l0, *reinterpret_cast<void**>(const_cast<Unk_83d280_Arg*>(&a2)));
    l1 = &l0;
    Unk_82a790(static_cast<Unk_23acc78*>(Unk_829030_getField18c0(static_cast<const Unk_829030*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_82a790_Arg*>(&l1));
    Unk_813130_clearField4e(reinterpret_cast<Unk_813130*>(&l0));
    void* r0 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
    void* p0 = r0;
    while (p0 != nullptr) {
        Unk_807bd0(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p0), 0x6a);
        void* r1 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
        p0 = r1;
    }
    Unk_813130_clearField4e(reinterpret_cast<Unk_813130*>(&l0));
    void* r2 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
    void* p1 = r2;
    while (p1 != nullptr) {
        Unk_807bd0(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p1), 0x6b);
        void* r3 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
        p1 = r3;
    }
    Unk_83d410(a0, &l0);
}
