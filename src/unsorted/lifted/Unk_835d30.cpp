// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_23acc98_Result;
struct Unk_23acf38;
struct Unk_7ee6b0;
struct Unk_828f10;
struct Unk_82aa80;
struct Unk_82f210_Arg;
struct Unk_8383b0_Record;
struct Unk_8384b0;
struct Unk_8384c0;
struct Unk_835d30_Local98 {
    u8 field_0;
    u8 _1[0x7];
    void* field_8;
    u32 field_10;
    u32 field_14;
    u8 field_18;
    u8 _19[0x1];
    u16 field_1a;
    u16 field_1c;
    u16 field_1e;
    u16 field_20;
    u8 _22[0x6];
    u64 field_28;
    bool field_30;
    u8 _31[0x7];
    u64 field_38;
    u8 field_40;
    u8 _41[0x7];
};
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_835d30_Local98, field_40, 0x40);
struct Unk_835d30_Locala0 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_835d30_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_835d30_Locala0, field_4, 0x4);
bool Unk_838420(const Unk_8383b0_Record*);
u32 Unk_82ab70(const Unk_23acc98*, const Unk_7ee6b0*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_8384c0_getField10(const Unk_8384c0*);
u32* Unk_8384b0_getField20(const Unk_8384b0*);
void Unk_82f210(Unk_23acf38*, Unk_23acc98_Result&, const Unk_82f210_Arg&);
void* Unk_828f10_getField1680(const Unk_828f10*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8386a0(Unk_8383b0_Record*, u8, s32);

// 0x7100835d30
u8 Unk_835d30(void* a0, void* a1, void* a2, u32 a3, u32 a4) {
    bool r0 = Unk_838420(static_cast<const Unk_8383b0_Record*>(a1));
    u32 r1 = Unk_82ab70(static_cast<const Unk_23acc98*>(a0), static_cast<const Unk_7ee6b0*>(a2));
    Unk_835d30_Local98 l0;
    l0.field_1a = 0;
    l0.field_1c = 0;
    l0.field_1e = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_30 = false;
    l0.field_38 = 0;
    l0.field_40 = 2;
    l0.field_0 = Unk_7ee6b0_getField7d(
        static_cast<const Unk_7ee6b0*>(Unk_8384c0_getField10(static_cast<const Unk_8384c0*>(a1))));
    l0.field_8 = a2;
    l0.field_10 = a3;
    l0.field_14 = a4;
    l0.field_18 = 7;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1c) =
        *Unk_8384b0_getField20(static_cast<const Unk_8384b0*>(a1));
    l0.field_20 = 0x100;
    l0.field_30 = !r0;
    l0.field_40 = r0 ? 2 : 0;
    Unk_835d30_Locala0 l1;
    Unk_82f210(static_cast<Unk_23acf38*>(Unk_828f10_getField1680(static_cast<const Unk_828f10*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82f210_Arg*>(&l0));
    Unk_8386a0(static_cast<Unk_8383b0_Record*>(a1), static_cast<u8>(r1), l1.field_4);
    return l1.field_0;
}
