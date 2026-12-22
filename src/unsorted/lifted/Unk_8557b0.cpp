// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae780;
struct Unk_7ef220;
struct Unk_8557b0_Arg;
struct Unk_8557b0_Arg2 {
    u8 field_0;
    u8 _1[0x2];
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_8557b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8557b0_Arg2, field_3, 0x3);
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
bool Unk_7ef220_get(const Unk_7ef220*);
void Unk_855820(void*, void*);

// 0x71008557b0
void Unk_8557b0(Unk_23ae780* a0, Unk_23acc98_Result& a1, const Unk_8557b0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_8557b0_Arg2*>(const_cast<Unk_8557b0_Arg*>(&a2))->field_0);
    u8 v0 = reinterpret_cast<Unk_8557b0_Arg2*>(const_cast<Unk_8557b0_Arg*>(&a2))->field_3;
    if (v0 == 0 && Unk_7ef2b0_call(r0)) {
        return;
    }
    if (Unk_7ef220_get(static_cast<const Unk_7ef220*>(r0))) {
        return;
    }
    Unk_855820(a0, const_cast<Unk_8557b0_Arg*>(&a2));
    *reinterpret_cast<bool*>(&a1) = true;
}
