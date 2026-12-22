// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7eef40;
struct Unk_7ef220;
struct Unk_803d20;
struct Unk_819600_Self;
struct Unk_8908e0_Self;
struct Unk_8196d0_Result {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_8196d0_Result, field_33d, 0x33d);
Unk_8196d0_Result* Unk_8196d0(const Unk_819600_Self*, u8);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
bool Unk_7ef220_get(const Unk_7ef220*);
u32 Unk_8908e0(Unk_8908e0_Self*);
bool Unk_76c010(u16);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_81aa70(const Unk_819600_Self*, const Unk_8557b0_Arg&);

// 0x710088df70
void Unk_88df70(void* a0, u32 a1) {
    Unk_8196d0_Result* r0 =
        Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1));
    if (Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(r0)) != 0x306) {
        return;
    }
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(r0))) {
        return;
    }
    u8 v0 = r0->field_33d;
    u32 r1 = Unk_8908e0(reinterpret_cast<Unk_8908e0_Self*>(r0));
    if (static_cast<u16>(r1) == v0) {
        return;
    }
    u16 v1 = !Unk_76c010(static_cast<u16>(r1)) ? 0x169 : 0x168;
    Unk_8557b0_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = r1;
    l0.field_4 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_8), 1, v1);
    Unk_81aa70(static_cast<const Unk_819600_Self*>(a0), l0);
}
