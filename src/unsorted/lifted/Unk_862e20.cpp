// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23b11e0;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_862e20_Arg;
struct Unk_862e20_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10;
    bool field_11;
};
PKMN_OFFSET_ASSERT(Unk_862e20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_862e20_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_862e20_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_862e20_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_862e20_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_862e20_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_862e20_Arg2, field_11, 0x11);
void Unk_810d10(const Unk_811d90_Self*, u8, u8, u16, u8, u8, u8, bool, bool);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x7100862e20
void Unk_862e20(Unk_23b11e0* a0, Unk_23acc98_Result&, const Unk_862e20_Arg& a2) {
    Unk_810d10(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_862e20_Arg2*>(const_cast<Unk_862e20_Arg*>(&a2))->field_0,
               reinterpret_cast<Unk_862e20_Arg2*>(const_cast<Unk_862e20_Arg*>(&a2))->field_1,
               static_cast<u16>(
                   reinterpret_cast<Unk_862e20_Arg2*>(const_cast<Unk_862e20_Arg*>(&a2))->field_4),
               reinterpret_cast<Unk_862e20_Arg2*>(const_cast<Unk_862e20_Arg*>(&a2))->field_8,
               static_cast<u8>(
                   reinterpret_cast<Unk_862e20_Arg2*>(const_cast<Unk_862e20_Arg*>(&a2))->field_c),
               reinterpret_cast<Unk_862e20_Arg2*>(const_cast<Unk_862e20_Arg*>(&a2))->field_10,
               reinterpret_cast<Unk_862e20_Arg2*>(const_cast<Unk_862e20_Arg*>(&a2))->field_11,
               false);
}
