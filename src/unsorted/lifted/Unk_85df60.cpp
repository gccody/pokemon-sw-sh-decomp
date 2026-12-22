// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819690;
struct Unk_836520_Arg;
struct Unk_840b50_List;
struct Unk_85df60_Local80 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 _10[0x3];
    u8 field_13;
    u32 field_14;
    u8 field_18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_85df60_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_85df60_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_85df60_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_85df60_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_85df60_Local80, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_85df60_Local80, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_85df60_Local80, field_18, 0x18);
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_803c60_set(Unk_803c60*);
u64 Unk_7f87f0(u8, u8);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
u16 Unk_819690_call(const Unk_819690*);
void Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);

// 0x710085df60
void Unk_85df60(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x1e) != 7) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    u32 v0 = static_cast<u8>(r0);
    if (v0 == 0x1f) {
        return;
    }
    Unk_85df60_Local80 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    memset(&l0.field_4, 0, 0x10);
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = a1;
    l0.field_1 = r0;
    l0.field_4 = 7;
    l0.field_8 = Unk_7f87f0(a1, a1);
    l0.field_13 = 1;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x15) = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_18), 2, 0x1c0);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_18), v0);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_18),
               Unk_819690_call(static_cast<const Unk_819690*>(a0)));
    Unk_819d00(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_836520_Arg*>(&l0));
}
