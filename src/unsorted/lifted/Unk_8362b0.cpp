// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad478;
struct Unk_7ee6b0;
struct Unk_7f09c0;
struct Unk_7f24b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_828bf0;
struct Unk_82aa80;
struct Unk_838f90_Arg;
struct Unk_840b50_List;
struct Unk_8362b0_Local70 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
    u8 _5[0x3];
    u16 field_8;
    u8 _a[0x2];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_8362b0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8362b0_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8362b0_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8362b0_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8362b0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8362b0_Local70, field_c, 0xc);
struct Unk_8362b0_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8362b0_Local38, field_0, 0x0);
u32 Unk_7f24b0_getField78(const Unk_7f24b0*);
bool Unk_786d90(u16);
u16 Unk_7f09c0_getField76(const Unk_7f09c0*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_838f90(Unk_23ad478*, Unk_23acc98_Result&, const Unk_838f90_Arg&);
void* Unk_828bf0_getFieldfe0(const Unk_828bf0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x71008362b0
bool Unk_8362b0(void* a0, void* a1) {
    u32 r0 = Unk_7f24b0_getField78(static_cast<const Unk_7f24b0*>(a1));
    if (static_cast<u16>(r0) == 0 || !Unk_786d90(static_cast<u16>(r0)) ||
        Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(a1)) != 0) {
        return false;
    }
    u8 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    Unk_8362b0_Local38 l1;
    Unk_8362b0_Local70 l0;
    *reinterpret_cast<u64*>(&l0) = 0x1f000000001f1f;
    l0.field_8 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
    l0.field_0 = r1;
    l0.field_1 = r1;
    l0.field_2 = r0;
    l0.field_4 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_c), 2, 0x3dc);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_c), r1);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_c), static_cast<u16>(r0));
    Unk_838f90(static_cast<Unk_23ad478*>(Unk_828bf0_getFieldfe0(static_cast<const Unk_828bf0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_838f90_Arg*>(&l0));
    return l1.field_0 != 0;
}
