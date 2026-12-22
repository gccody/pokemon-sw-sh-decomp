// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae0a0;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_828b30;
struct Unk_82aa80;
struct Unk_84a910_Arg;
struct Unk_84a420_Local80 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x5];
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u64 field_10;
    u16 field_18;
    bool field_1a;
    u8 _1b[0x1];
    u8 field_1c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_84a420_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84a420_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_84a420_Local80, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_84a420_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84a420_Local80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_84a420_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_84a420_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_84a420_Local80, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_84a420_Local80, field_1c, 0x1c);
struct Unk_84a420_S0 {
    u64 _0[0x1];
};
u8 Unk_82abb0(void*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7ef2b0_call(void*);
bool Unk_7f0c00(const Unk_7ee6b0*, u32, s32);
void Unk_803c60_set(Unk_803c60*);
void Unk_84a910(Unk_23ae0a0*, Unk_23acc98_Result&, const Unk_84a910_Arg&);
void* Unk_828b30_getFielde60(const Unk_828b30*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710084a420
bool Unk_84a420(void* a0, void* a1, u64, u32 a3, u32 a4) {
    u32 v0 =
        Unk_82abb0(a0, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    if (v0 == 5 || Unk_7ef2b0_call(a1) || !Unk_7f0c00(static_cast<const Unk_7ee6b0*>(a1), a4, a3)) {
        return false;
    }
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    Unk_84a420_S0 l1;
    Unk_84a420_Local80 l0;
    l0.field_0 = 0x1f;
    void* p0 = l0.field_1c;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_1a = false;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_10 = 0;
    Unk_803c60_set(static_cast<Unk_803c60*>(p0));
    l0.field_0 = r0;
    l0.field_1 = 1;
    l0.field_2 = r0;
    l0.field_8 = a4;
    l0.field_c = a3;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x16) = 1;
    Unk_84a910(static_cast<Unk_23ae0a0*>(Unk_828b30_getFielde60(static_cast<const Unk_828b30*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_84a910_Arg*>(&l0));
    return true;
}
