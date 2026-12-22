// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc78;
struct Unk_23acc98_Result;
struct Unk_7ee6b0_Field;
struct Unk_7fe1e0;
struct Unk_813130;
struct Unk_829030;
struct Unk_829080;
struct Unk_82a790_Arg;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_830590_Info;
struct Unk_82bbc0_S0 {
    u64 _0[0xa];
};
struct Unk_82bbc0_S1 {
    u64 _0[0x1];
};
u64 Unk_800240(const Unk_7ee6b0_Field*, u32);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_812ec0(Unk_830590_Info*);
u64 Unk_82bc70(void*, void*);
void Unk_82a790(Unk_23acc78*, Unk_23acc98_Result&, const Unk_82a790_Arg&);
void* Unk_829030_getField18c0(const Unk_829030*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_813130_clearField4e(Unk_813130*);
Unk_82bbc0_S0* Unk_813140(Unk_813130*);
void Unk_82bf50(void*, void*, void*);
void* Unk_829080_getField1960(const Unk_829080*);

// 0x710082bbc0
u64 Unk_82bbc0(void* a0) {
    u64 r0 = Unk_800240(
        static_cast<const Unk_7ee6b0_Field*>(Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(
            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
        9);
    u64 v0;
    if (static_cast<u32>(r0) == 1) {
        Unk_82bbc0_S0* l1;
        Unk_82bbc0_S1 l2;
        Unk_82bbc0_S0 l0;
        Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l0));
        u64 r1 = Unk_82bc70(a0, &l0);
        if (static_cast<u32>(r1) & 1) {
            l1 = &l0;
            Unk_82a790(
                static_cast<Unk_23acc78*>(Unk_829030_getField18c0(static_cast<const Unk_829030*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l2),
                *reinterpret_cast<Unk_82a790_Arg*>(&l1));
            Unk_813130_clearField4e(reinterpret_cast<Unk_813130*>(&l0));
            for (;;) {
                Unk_82bbc0_S0* r2 = Unk_813140(reinterpret_cast<Unk_813130*>(&l0));
                if (r2 == nullptr) {
                    break;
                }
                l1 = r2;
                Unk_82bf50(Unk_829080_getField1960(static_cast<const Unk_829080*>(
                               Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                           &l2, &l1);
            }
            v0 = 0;
        } else {
            v0 = r1;
        }
    } else {
        v0 = r0;
    }
    return v0;
}
