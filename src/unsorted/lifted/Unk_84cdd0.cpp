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
struct Unk_84cdd0_Local80 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x5];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u16 field_18;
    bool field_1a;
    u8 _1b[0x1];
    u8 field_1c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_84cdd0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84cdd0_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_84cdd0_Local80, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_84cdd0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84cdd0_Local80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_84cdd0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_84cdd0_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_84cdd0_Local80, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_84cdd0_Local80, field_1c, 0x1c);
struct Unk_84cdd0_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84cdd0_Local38, field_0, 0x0);
bool Unk_7ef2b0_call(void*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
s32 Unk_7f0d40(const Unk_7ee6b0*, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_84a910(Unk_23ae0a0*, Unk_23acc98_Result&, const Unk_84a910_Arg&);
void* Unk_828b30_getFielde60(const Unk_828b30*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710084cdd0
void Unk_84cdd0(void* a0, void* a1) {
    if (Unk_7ef2b0_call(a1)) {
        return;
    }
    u8 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    u64 r1 = Unk_7ef750(static_cast<const Unk_7ee6b0*>(a1), 0x2b);
    Unk_84cdd0_Local38 l1;
    Unk_84cdd0_Local80 l0;
    if (Unk_7f0d40(static_cast<const Unk_7ee6b0*>(a1), 2) >= 1) {
        l0.field_0 = 0x1f;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
        l0.field_10 = 0;
        void* p0 = l0.field_1c;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
        l0.field_1a = false;
        l0.field_18 = 0;
        Unk_803c60_set(static_cast<Unk_803c60*>(p0));
        l0.field_0 = static_cast<u32>(r1) >> 3 & 0x1f;
        l0.field_1 = 1;
        l0.field_2 = r0;
        l0.field_8 = 2;
        l0.field_c = 0xaff;
        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x19) = 1;
        Unk_84a910(static_cast<Unk_23ae0a0*>(Unk_828b30_getFielde60(static_cast<const Unk_828b30*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                   *reinterpret_cast<Unk_84a910_Arg*>(&l0));
    }
    if (Unk_7f0d40(static_cast<const Unk_7ee6b0*>(a1), 4) < 1) {
        return;
    }
    l0.field_0 = 0x1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_10 = 0;
    void* p1 = l0.field_1c;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_1a = false;
    l0.field_18 = 0;
    Unk_803c60_set(static_cast<Unk_803c60*>(p1));
    l0.field_0 = static_cast<u32>(r1) >> 3 & 0x1f;
    l0.field_1 = 1;
    l0.field_c = 0xaff;
    u8 v0 = l1.field_0;
    l0.field_2 = r0;
    l0.field_8 = 4;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x19) = v0 ^ 1;
    Unk_84a910(static_cast<Unk_23ae0a0*>(Unk_828b30_getFielde60(static_cast<const Unk_828b30*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_84a910_Arg*>(&l0));
}
