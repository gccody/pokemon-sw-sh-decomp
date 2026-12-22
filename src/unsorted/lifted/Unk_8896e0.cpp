// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7eef40;
struct Unk_7ef220;
struct Unk_803c60;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_8557b0_Arg;
struct Unk_8896e0_Local60 {
    u8 field_0;
    bool field_1;
    u8 _2[0x3];
    u8 field_5;
    u8 _6[0x2];
    u8 field_8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_8896e0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8896e0_Local60, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8896e0_Local60, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_8896e0_Local60, field_8, 0x8);
struct Unk_8196d0_Result {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_8196d0_Result, field_33d, 0x33d);
u32 Unk_819600_call(const Unk_819600*, u32);
Unk_8196d0_Result* Unk_8196d0(const Unk_819600_Self*, u8);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
bool Unk_7ef220_get(const Unk_7ef220*);
void Unk_803c60_set(Unk_803c60*);
void Unk_81aa70(const Unk_819600_Self*, const Unk_8557b0_Arg&);

// 0x71008896e0
void Unk_8896e0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    Unk_8196d0_Result* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(r0)) != 0x36d) {
        return;
    }
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(r0))) {
        return;
    }
    u8 v0 = r0->field_33d;
    Unk_8896e0_Local60 l0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    u32 v1 = v0 == 0;
    l0.field_0 = 0x1f;
    l0.field_5 = 1;
    void* p0 = l0.field_8;
    Unk_803c60_set(static_cast<Unk_803c60*>(p0));
    l0.field_0 = a1;
    l0.field_1 = v1 != 0;
    Unk_81aa70(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_8557b0_Arg*>(&l0));
}
