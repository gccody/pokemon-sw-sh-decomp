// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad2b8;
struct Unk_7ee6b0;
struct Unk_7f8b70;
struct Unk_803c60;
struct Unk_8288f0;
struct Unk_82aa80;
struct Unk_836520_Arg;
struct Unk_84d100_Local80 {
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
PKMN_OFFSET_ASSERT(Unk_84d100_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84d100_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_84d100_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_84d100_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84d100_Local80, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_84d100_Local80, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_84d100_Local80, field_18, 0x18);
struct Unk_84d100_S0 {
    u8 _0[0x8];
};
s32 Unk_7f76c0(u32, u32);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
u32 Unk_7f8b70_get(const Unk_7f8b70*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_803c60_set(Unk_803c60*);
u64 Unk_7f87a0(u8, u8);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_8288f0_getField9a0(const Unk_8288f0*);
void Unk_836520(Unk_23ad2b8*, Unk_23acc98_Result&, const Unk_836520_Arg&);

// 0x710084d100
void Unk_84d100(void* a0, void* a1, void* a2) {
    s32 r0 = Unk_7f76c0(2, 4);
    if (r0 < 1) {
        return;
    }
    if (Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(a1)) != 0) {
        return;
    }
    u32 r1 = Unk_7f8b70_get(static_cast<const Unk_7f8b70*>(a2));
    u8 r2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    Unk_84d100_Local80 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = r2;
    l0.field_1 = r2;
    l0.field_13 = 1;
    l0.field_4 = 2;
    l0.field_8 = Unk_7f87a0(static_cast<u8>(r1), static_cast<u8>(r0));
    Unk_84d100_S0 l1;
    Unk_836520(static_cast<Unk_23ad2b8*>(Unk_8288f0_getField9a0(static_cast<const Unk_8288f0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_836520_Arg*>(&l0));
}
