// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_23acc98_Result;
struct Unk_23ae0a0;
struct Unk_828b30;
struct Unk_82aa80;
struct Unk_84a420_S0 {
    u64 _0[0x1];
};
u8 Unk_82abb0(void*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7ef2b0_call(void*);
bool Unk_7f0c00(const Unk_7ee6b0*, u32, s32);
void Unk_84a910(Unk_23ae0a0*, Unk_23acc98_Result&, const Unk_84a910_Arg&);
void* Unk_828b30_getFielde60(const Unk_828b30*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710084a420
bool Unk_84a420(void* a0, void* a1, u64, u32 a3, u32 a4) {
    u32 v0 =
        Unk_82abb0(a0, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    if (v0 == 5 || Unk_7ef2b0_call(a1) || !Unk_7f0c00(static_cast<const Unk_7ee6b0*>(a1), a4, a3)) {
        return false;
    }
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    Unk_84a420_S0 l1;
    Unk_84a910_Arg l0;
    l0.field_0 = r0;
    l0.field_1 = 1;
    l0.field_2 = r0;
    l0.field_8 = a4;
    l0.field_c = a3;
    l0.field_16 = 1;
    Unk_84a910(static_cast<Unk_23ae0a0*>(Unk_828b30_getFielde60(static_cast<const Unk_828b30*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1), l0);
    return true;
}
