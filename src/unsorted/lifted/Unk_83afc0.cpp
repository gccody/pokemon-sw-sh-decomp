// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acf38;
struct Unk_828f10;
struct Unk_82aa80;
struct Unk_82f210_Arg;
struct Unk_83afc0_Locala8 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u32 field_10;
    u32 field_14;
    bool field_18;
    u8 _19[0x3];
    u32 field_1c;
    bool field_20;
    bool field_21;
    u8 _22[0x6];
    u64 field_28;
    u8 field_30;
    u8 _31[0x7];
    u64 field_38;
    bool field_40;
    u8 _41[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8, field_40, 0x40);
struct Unk_83afc0_Locala8_ {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u32 field_10;
    u32 field_14;
    bool field_18;
    u8 _19[0x3];
    u32 field_1c;
    bool field_20;
    bool field_21;
    u8 _22[0x6];
    u64 field_28;
    u8 field_30;
    u8 _31[0x7];
    u64 field_38;
    bool field_40;
    u8 _41[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_83afc0_Locala8_, field_40, 0x40);
struct Unk_83afc0_Localb0 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83afc0_Localb0, field_0, 0x0);
struct Unk_83afc0_Localb0_ {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83afc0_Localb0_, field_0, 0x0);
void Unk_82f210(Unk_23acf38*, Unk_23acc98_Result&, const Unk_82f210_Arg&);
void* Unk_828f10_getField1680(const Unk_828f10*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710083afc0
bool Unk_83afc0(void* a0, u8 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u64 a7, u64 a8) {
    u32 v2 = 0;
    u32 v0 = a4 & 1;
    u32 v1 = a5 & 1;
    if (a2 == 0xa) {
        Unk_83afc0_Locala8_ l0;
        Unk_83afc0_Localb0_ l1;
        s32 v8;
        for (u32 i = 1; i < 6; ++i) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1a) = 0;
            l0.field_0 = a1;
            l0.field_8 = a7;
            l0.field_10 = i;
            l0.field_14 = a3;
            l0.field_18 = false;
            l0.field_1c = a6;
            l0.field_20 = v1 != 0;
            l0.field_21 = v0 != 0;
            l0.field_28 = a8;
            l0.field_30 = 1;
            l0.field_38 = 0;
            l0.field_40 = false;
            Unk_82f210(
                static_cast<Unk_23acf38*>(Unk_828f10_getField1680(static_cast<const Unk_828f10*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                *reinterpret_cast<Unk_82f210_Arg*>(&l0));
            v2 |= l1.field_0;
        }
    } else {
        Unk_83afc0_Locala8 l2;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l2) + 0x1a) = 0;
        l2.field_0 = a1;
        l2.field_8 = a7;
        l2.field_10 = a2;
        l2.field_14 = a3;
        l2.field_18 = false;
        l2.field_1c = a6;
        l2.field_20 = v1 != 0;
        l2.field_21 = v0 != 0;
        l2.field_28 = a8;
        l2.field_30 = 1;
        l2.field_38 = 0;
        l2.field_40 = false;
        Unk_83afc0_Localb0 l3;
        Unk_82f210(static_cast<Unk_23acf38*>(Unk_828f10_getField1680(static_cast<const Unk_828f10*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l3),
                   *reinterpret_cast<Unk_82f210_Arg*>(&l2));
        u8 v10 = l3.field_0;
        v2 = v10;
    }
    return v2 != 0;
}
