// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae720;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_8551b0_Arg;
struct Unk_8551b0_Arg2 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8551b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8551b0_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8551b0_Arg2, field_4, 0x4);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8107a0(const Unk_811d90_Self*, u8, u16);
void Unk_80dd60(void*, const Unk_23acc98_Message*);

// 0x71008551b0
void Unk_8551b0(Unk_23ae720* a0, Unk_23acc98_Result&, const Unk_8551b0_Arg& a2) {
    Unk_8107a0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_8551b0_Arg2*>(const_cast<Unk_8551b0_Arg*>(&a2))->field_0,
               reinterpret_cast<Unk_8551b0_Arg2*>(const_cast<Unk_8551b0_Arg*>(&a2))->field_2);
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_8551b0_Arg2*>(const_cast<Unk_8551b0_Arg*>(&a2))->field_4));
}
