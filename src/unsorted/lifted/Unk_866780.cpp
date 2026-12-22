// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_8196a0;
struct Unk_8197a0;
struct Unk_840b50_List;
struct Unk_84d950_Arg;
struct Unk_856990_Arg;
struct Unk_866780_Local88 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 _6[0x2];
    u8 field_8[0x8];
    u8 field_10[0x28];
};
PKMN_OFFSET_ASSERT(Unk_866780_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_866780_Local88, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_866780_Local88, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_866780_Local88, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_866780_Local88, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_866780_Local88, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_866780_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_866780_Local88, field_10, 0x10);
struct Unk_866780_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_866780_Local48, field_0, 0x0);
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_819a30(const Unk_819600_Self*, u8);
bool Unk_81be40(const Unk_819600_Self*);
u8 Unk_8197a0_call(const Unk_8197a0*, u8);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7f0670(const Unk_7ee6b0*, u32);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_8198c0(const Unk_819600_Self*, u8);
void Unk_81aa40(const Unk_819600_Self*, const Unk_856990_Arg&);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_7f8bc0(u64*, u32, u32);
u16 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_819b80(const Unk_819600_Self*, const Unk_84d950_Arg&);

// 0x7100866780
void Unk_866780(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    u32 v0 = static_cast<u8>(r0);
    if (v0 == 0x1f) {
        return;
    }
    if (!Unk_819a30(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))) {
        return;
    }
    if (Unk_81be40(static_cast<const Unk_819600_Self*>(a0))) {
        return;
    }
    if (Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), static_cast<u8>(r0)) != a1) {
        return;
    }
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    if (Unk_7f0670(static_cast<const Unk_7ee6b0*>(r1), 5)) {
        return;
    }
    Unk_866780_Local48 l1;
    Unk_866780_Local88 l0;
    *reinterpret_cast<u64*>(&l0) = 0x5050000;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_8));
    *reinterpret_cast<u16*>(&l0) = 0x98;
    l0.field_2 = Unk_8198c0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    l0.field_3 = 5;
    Unk_81aa40(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_856990_Arg*>(&l0));
    u32 r2 = Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6);
    Unk_7f8bc0(reinterpret_cast<u64*>(&l1), r2,
               Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 5));
    *reinterpret_cast<u32*>(&l0) = 0x1f1f;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0x1f00;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x6) = 0x505000000000000;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_10));
    l0.field_0 = 0x1f;
    l0.field_1 = r0;
    u16 r3 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(r1), 6, true);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x2) = r3;
    l0.field_4 = 0x25;
    l0.field_5 = l1.field_0 >> 3;
    u8 v1 = l1.field_0;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_10), 2, 0x7c6);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_10), v0);
    Unk_819b80(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_84d950_Arg*>(&l0));
}
