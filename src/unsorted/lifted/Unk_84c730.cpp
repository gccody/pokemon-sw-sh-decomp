// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae180;
struct Unk_23ae1c0;
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7f8b70;
struct Unk_7fe1d0;
struct Unk_7fe250;
struct Unk_803c60;
struct Unk_803c70;
struct Unk_803d20;
struct Unk_8289b0;
struct Unk_8289c0;
struct Unk_828a00;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_82ac50;
struct Unk_840b50_List;
struct Unk_84d950_Arg;
struct Unk_84dde0_Arg;
struct Unk_84c730_Local98 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 _6[0x2];
    u8 field_8[0x1];
    u8 field_9;
    u16 field_a;
    u8 field_c;
    u8 field_d;
    u8 _e[0x2];
    u8 field_10[0x28];
};
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_84c730_Local98, field_10, 0x10);
struct Unk_84c730_Local60 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84c730_Local60, field_0, 0x0);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
u32 Unk_7f89e0(const u64*);
u8 Unk_803790(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
u32 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7f8b70_get(const Unk_7f8b70*);
void Unk_803c60_set(Unk_803c60*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
u32 Unk_82ac50_call(const Unk_82ac50*);
void Unk_803c70_set(Unk_803c70*);
void Unk_84d950(Unk_23ae180*, Unk_23acc98_Result&, const Unk_84d950_Arg&);
void* Unk_8289b0_getFieldb40(const Unk_8289b0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_84dde0(Unk_23ae1c0*, Unk_23acc98_Result&, const Unk_84dde0_Arg&);
void* Unk_828a00_getFieldbe0(const Unk_828a00*);
void Unk_84df90(void*, void*, void*);
void* Unk_8289c0_getFieldb60(const Unk_8289c0*);

// 0x710084c730
void Unk_84c730(void* a0, void* a1) {
    u64 l0;
    l0 = Unk_7ef750(static_cast<const Unk_7ee6b0*>(a1), 0x12);
    u32 r0 = Unk_7f89e0(reinterpret_cast<const u64*>(&l0));
    u8 r1 = Unk_803790(Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                           Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                       static_cast<u8>(r0));
    if (r1 == 0x1f) {
        return;
    }
    u32 r2 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(a1), 8, true);
    u32 r3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a1), 0xd);
    u32 v0 = static_cast<u16>(r3) >= static_cast<u16>(r2) ? r2 : r3;
    u32 r4 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    u8 r5 = Unk_7f8b70_get(reinterpret_cast<const Unk_7f8b70*>(&l0));
    Unk_84c730_Local60 l2;
    Unk_84c730_Local98 l1;
    *reinterpret_cast<u32*>(&l1) = 0x1f1f;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x4) = 0x1f00;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x6) = 0x505000000000000;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_10));
    l1.field_4 = 0x26;
    l1.field_0 = r5;
    l1.field_1 = r4;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x2) = v0;
    l1.field_5 = r5;
    l1.field_9 = 1;
    l1.field_a = 0x45;
    l1.field_c = r0;
    void* r6 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    l1.field_d =
        Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(r6),
                   static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(
                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
                   static_cast<u8>(r4));
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l1.field_10), 2, 0x336);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l1.field_10), static_cast<u8>(r4));
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) == 2) {
        Unk_803c70_set(reinterpret_cast<Unk_803c70*>(l1.field_10));
    }
    Unk_84d950(static_cast<Unk_23ae180*>(Unk_8289b0_getFieldb40(static_cast<const Unk_8289b0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_84d950_Arg*>(&l1));
    if (l2.field_0 == 0) {
        return;
    }
    l1.field_4 = 0;
    *reinterpret_cast<u32*>(&l1) = 0x1f1f0000;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_8));
    l1.field_2 = r1;
    l1.field_3 = r4;
    *reinterpret_cast<u16*>(&l1) = v0;
    Unk_84dde0(static_cast<Unk_23ae1c0*>(Unk_828a00_getFieldbe0(static_cast<const Unk_828a00*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_84dde0_Arg*>(&l1));
    l2.field_0 = r1;
    Unk_84df90(Unk_8289c0_getFieldb60(static_cast<const Unk_8289c0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l2);
}
