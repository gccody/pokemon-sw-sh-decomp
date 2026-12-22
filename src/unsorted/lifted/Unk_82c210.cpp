// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acd98;
struct Unk_7ee6b0;
struct Unk_7f09c0;
struct Unk_804630_Flow;
struct Unk_82aa10;
struct Unk_82c210_Arg;
struct Unk_82c210_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_82c210_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82c210_Arg2, field_1, 0x1);
void* Unk_82ab10(void*, u8);
u16 Unk_7f09c0_getField76(const Unk_7f09c0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_809750(Unk_804630_Flow*, const Unk_7ee6b0*, u8);

// 0x710082c210
void Unk_82c210(Unk_23acd98* a0, Unk_23acc98_Result&, const Unk_82c210_Arg& a2) {
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_82c210_Arg2*>(const_cast<Unk_82c210_Arg*>(&a2))->field_0);
    if (Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(r0)) == 0) {
        return;
    }
    Unk_809750(static_cast<Unk_804630_Flow*>(
                   Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0),
               reinterpret_cast<Unk_82c210_Arg2*>(const_cast<Unk_82c210_Arg*>(&a2))->field_1);
}
