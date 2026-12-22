// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7eef40;
struct Unk_7ef220;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_8197f0;
struct Unk_840b50_List;
struct Unk_8557b0_Arg;
struct Unk_8643c0_Arg;
struct Unk_8786a0_Local70 {
    u8 field_0;
    bool field_1;
    u8 _2[0x3];
    u8 field_5;
    u8 _6[0x2];
    u8 field_8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_8786a0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8786a0_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8786a0_Local70, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_8786a0_Local70, field_8, 0x8);
struct Unk_8196d0_Result {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_8196d0_Result, field_33d, 0x33d);
struct Unk_87a960_Local28 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_87a960_Local28, field_0, 0x0);
Unk_8196d0_Result* Unk_8196d0(const Unk_819600_Self*, u8);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
bool Unk_7ef220_get(const Unk_7ef220*);
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81aa70(const Unk_819600_Self*, const Unk_8557b0_Arg&);
bool Unk_8197f0_call(const Unk_8197f0*, u8, u8);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
bool Unk_819640_call(const Unk_819640*, u32, u32);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_81aab0(const Unk_819600_Self*, const Unk_8643c0_Arg&);

// 0x71008786a0
void Unk_8786a0(void* a0, u8 a1) {
    Unk_8196d0_Result* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(r0)) != 0x288) {
        return;
    }
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(r0))) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r1 != a1) {
        return;
    }
    u8 v0 = r0->field_33d;
    u32 v1 = v0 == 0;
    Unk_8786a0_Local70 l0;
    l0.field_0 = 0x1f;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_5 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_8));
    l0.field_0 = a1;
    l0.field_1 = v1 != 0;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_8), 2, 0x130);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_8), r1);
    Unk_81aa70(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_8557b0_Arg*>(&l0));
}

// 0x710087a960
void Unk_87a960(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    if (Unk_8197f0_call(static_cast<const Unk_8197f0*>(a0), a1,
                        static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 4)))) {
        Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0,
                        Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x59, 1));
    }
    Unk_87a960_Local28 l0;
    l0.field_0 = Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0) != 0;
    Unk_81aab0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_8643c0_Arg*>(&l0));
}
