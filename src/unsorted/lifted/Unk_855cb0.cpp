// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae7e0;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_855cb0_Arg;
struct Unk_855cb0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u8 field_8;
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_855cb0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_855cb0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_855cb0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_855cb0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_855cb0_Arg2, field_9, 0x9);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8117f0(const Unk_811d90_Self*, u8, u8, u32, u8, u8);

// 0x7100855cb0
void Unk_855cb0(Unk_23ae7e0* a0, Unk_23acc98_Result&, const Unk_855cb0_Arg& a2) {
    Unk_8117f0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_855cb0_Arg2*>(const_cast<Unk_855cb0_Arg*>(&a2))->field_0,
               reinterpret_cast<Unk_855cb0_Arg2*>(const_cast<Unk_855cb0_Arg*>(&a2))->field_1,
               reinterpret_cast<Unk_855cb0_Arg2*>(const_cast<Unk_855cb0_Arg*>(&a2))->field_4,
               reinterpret_cast<Unk_855cb0_Arg2*>(const_cast<Unk_855cb0_Arg*>(&a2))->field_8,
               reinterpret_cast<Unk_855cb0_Arg2*>(const_cast<Unk_855cb0_Arg*>(&a2))->field_9);
}
