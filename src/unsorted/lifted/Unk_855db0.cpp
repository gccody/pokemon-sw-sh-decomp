// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae800;
struct Unk_7ee6b0;
struct Unk_7f2e70;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_855db0_Arg;
struct Unk_855db0_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_855db0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_855db0_Arg2, field_1, 0x1);
void* Unk_82ab10(void*, u8);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_80a660(Unk_804630_Flow*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_810600(const Unk_811d90_Self*, u8, u8);
bool Unk_7f2e70_check(const Unk_7f2e70*);
u32 Unk_82abb0(void*, u8);
void Unk_812000(const Unk_811d90_Self*, u32);

// 0x7100855db0
void Unk_855db0(Unk_23ae800* a0, Unk_23acc98_Result&, const Unk_855db0_Arg& a2) {
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_855db0_Arg2*>(const_cast<Unk_855db0_Arg*>(&a2))->field_0);
    void* r1 = Unk_82ab10(
        a0, reinterpret_cast<Unk_855db0_Arg2*>(const_cast<Unk_855db0_Arg*>(&a2))->field_1);
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r0), 0x10)) {
        Unk_80a660(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r1));
    }
    Unk_810600(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_855db0_Arg2*>(const_cast<Unk_855db0_Arg*>(&a2))->field_0,
               reinterpret_cast<Unk_855db0_Arg2*>(const_cast<Unk_855db0_Arg*>(&a2))->field_1);
    if (!Unk_7f2e70_check(static_cast<const Unk_7f2e70*>(r1))) {
        return;
    }
    u32 r2 = Unk_82abb0(
        a0, reinterpret_cast<Unk_855db0_Arg2*>(const_cast<Unk_855db0_Arg*>(&a2))->field_1);
    Unk_812000(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               r2);
}
