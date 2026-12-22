// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae8a0;
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_8564b0_Arg;
struct Unk_8564b0_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_8564b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8564b0_Arg2, field_4, 0x4);
void* Unk_82ab10(void*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80f810(const Unk_811d90_Self*, const Unk_7ee6b0*, u32);

// 0x71008564b0
void Unk_8564b0(Unk_23ae8a0* a0, Unk_23acc98_Result&, const Unk_8564b0_Arg& a2) {
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_8564b0_Arg2*>(const_cast<Unk_8564b0_Arg*>(&a2))->field_0);
    Unk_80f810(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0),
               reinterpret_cast<Unk_8564b0_Arg2*>(const_cast<Unk_8564b0_Arg*>(&a2))->field_4);
}
