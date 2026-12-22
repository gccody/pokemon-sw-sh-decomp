// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acd18;
struct Unk_7caf60;
struct Unk_803c60;
struct Unk_828a20;
struct Unk_82a9b0;
struct Unk_82aa80;
struct Unk_82b8b0_Arg;
struct Unk_853ba0_Local68 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 field_9;
    u8 _a[0x6];
    u64 field_10;
    u16 field_18;
    u8 _1a[0x2];
    u8 field_1c[0x24];
    u16 field_40;
    u8 _42[0x6];
};
PKMN_OFFSET_ASSERT(Unk_853ba0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_853ba0_Local68, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_853ba0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_853ba0_Local68, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_853ba0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_853ba0_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_853ba0_Local68, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_853ba0_Local68, field_40, 0x40);
struct Unk_853ba0_S0 {
    u8 _0[0x8];
};
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7caf60_get(const Unk_7caf60*);
void Unk_803c60_set(Unk_803c60*);
u64 Unk_7f8810(u8);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_828a20_getFieldc20(const Unk_828a20*);
void Unk_82b8b0(Unk_23acd18*, Unk_23acc98_Result&, const Unk_82b8b0_Arg&);

// 0x7100853ba0
void Unk_853ba0(void* a0) {
    u8 r0 = Unk_7caf60_get(
        static_cast<const Unk_7caf60*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
    if (r0 == 0) {
        return;
    }
    Unk_853ba0_Local68 l0;
    l0.field_0 = 0x1f;
    l0.field_4 = 0xa;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_10 = 0;
    l0.field_18 = 0xea;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_1c));
    l0.field_4 = 8;
    l0.field_40 = 0;
    l0.field_8 = r0;
    l0.field_9 = 1;
    l0.field_10 = Unk_7f8810(0x1f);
    Unk_853ba0_S0 l1;
    Unk_82b8b0(static_cast<Unk_23acd18*>(Unk_828a20_getFieldc20(static_cast<const Unk_828a20*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82b8b0_Arg*>(&l0));
}
