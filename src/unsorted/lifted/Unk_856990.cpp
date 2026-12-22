// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae900;
struct Unk_811d90_Self;
struct Unk_829130;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_856990_Arg;
struct Unk_856990_Local30 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_856990_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_856990_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_856990_Local30, field_8, 0x8);
struct Unk_856990_Arg2 {
    u32 field_0;
    u16 field_4;
    u8 field_6;
    u8 field_7;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_856990_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_856990_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_856990_Arg2, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_856990_Arg2, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_856990_Arg2, field_8, 0x8);
struct Unk_856990_S0 {
    u8 _0[0x8];
};
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_812010(const Unk_811d90_Self*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_829130_getField1ac0(const Unk_829130*);
void Unk_84dbe0(void*, void*, void*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);

// 0x7100856990
void Unk_856990(Unk_23ae900* a0, Unk_23acc98_Result&, const Unk_856990_Arg& a2) {
    u8 v0 = reinterpret_cast<Unk_856990_Arg2*>(const_cast<Unk_856990_Arg*>(&a2))->field_7;
    if (v0 != 0) {
        Unk_812010(static_cast<const Unk_811d90_Self*>(
            Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))));
    }
    u32 v1 = reinterpret_cast<Unk_856990_Arg2*>(const_cast<Unk_856990_Arg*>(&a2))->field_0;
    u8 v2 = reinterpret_cast<Unk_856990_Arg2*>(const_cast<Unk_856990_Arg*>(&a2))->field_6;
    u16 v3 = reinterpret_cast<Unk_856990_Arg2*>(const_cast<Unk_856990_Arg*>(&a2))->field_4;
    Unk_856990_Local30 l0;
    l0.field_0 = v1;
    l0.field_4 = v2;
    l0.field_8 = v3;
    Unk_856990_S0 l1;
    Unk_84dbe0(Unk_829130_getField1ac0(static_cast<const Unk_829130*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_856990_Arg2*>(const_cast<Unk_856990_Arg*>(&a2))->field_8));
}
