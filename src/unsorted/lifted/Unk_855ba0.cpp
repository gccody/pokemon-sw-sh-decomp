// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae7c0;
struct Unk_7ee6b0;
struct Unk_82a9e0;
struct Unk_855ba0_Arg;
struct Unk_855ba0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_855ba0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_855ba0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_855ba0_Arg2, field_2, 0x2);
void* Unk_82ab10(void*, u8);
void Unk_80f880(void*, const Unk_7ee6b0*, u32, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x7100855ba0
void Unk_855ba0(Unk_23ae7c0* a0, Unk_23acc98_Result&, const Unk_855ba0_Arg& a2) {
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_855ba0_Arg2*>(const_cast<Unk_855ba0_Arg*>(&a2))->field_0);
    Unk_80f880(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               static_cast<const Unk_7ee6b0*>(r0),
               reinterpret_cast<Unk_855ba0_Arg2*>(const_cast<Unk_855ba0_Arg*>(&a2))->field_1,
               reinterpret_cast<Unk_855ba0_Arg2*>(const_cast<Unk_855ba0_Arg*>(&a2))->field_2);
}
