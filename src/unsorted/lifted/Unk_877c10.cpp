// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7f2580;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_840b50_List;
struct Unk_8551b0_Arg;
struct Unk_856390_Arg;
struct Unk_877c10_Local68 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_877c10_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_877c10_Local68, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_877c10_Local68, field_4, 0x4);
struct Unk_877c10_Local70 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_877c10_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_877c10_Local70, field_4, 0x4);
u32 Unk_819600_call(const Unk_819600*, u32);
u64 Unk_7f2580_getField33a(const Unk_7f2580*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a810(const Unk_819600_Self*, const Unk_8551b0_Arg&);
void Unk_81a0e0(const Unk_819600_Self*, const Unk_856390_Arg&);

// 0x7100877c10
void Unk_877c10(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_7f2580_getField33a(
        static_cast<const Unk_7f2580*>(Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1)));
    u32 v0 = static_cast<u16>(r1);
    if (v0 < 2) {
        return;
    }
    Unk_877c10_Local68 l0;
    l0.field_2 = 0;
    l0.field_0 = 0x1f;
    u32 v1 = r1;
    u32 v2 = v1 - 0x3e8;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    u32 v3 = v0 > 0x3e9 ? v2 : 1;
    l0.field_0 = a1;
    l0.field_2 = v3;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, 0x5d6);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), r0);
    Unk_81a810(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_8551b0_Arg*>(&l0));
    Unk_877c10_Local70 l1;
    l1.field_0 = a1;
    l1.field_4 = 0x16;
    Unk_81a0e0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_856390_Arg*>(&l1));
}
