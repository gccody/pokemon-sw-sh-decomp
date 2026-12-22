// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc58;
struct Unk_23acc98_Result;
struct Unk_23acd18;
struct Unk_7caf60;
struct Unk_803c60;
struct Unk_811d90_Self;
struct Unk_828a20;
struct Unk_82a2a0_Arg;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_82b8b0_Arg;
struct Unk_82a2a0_Local78 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u16 field_18;
    u8 _1a[0x2];
    u8 field_1c[0x24];
    u16 field_40;
    u8 _42[0x6];
};
PKMN_OFFSET_ASSERT(Unk_82a2a0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82a2a0_Local78, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_82a2a0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82a2a0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82a2a0_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_82a2a0_Local78, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_82a2a0_Local78, field_40, 0x40);
struct Unk_82a2a0_Arg2 {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_82a2a0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82a2a0_Arg2, field_8, 0x8);
struct Unk_82a2a0_S0 {
    u8 _0[0x8];
};
bool Unk_82a3c0(void*, u32, void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8129d0(const Unk_811d90_Self*, u32);
void Unk_82a460(u64, u32);
void Unk_82a5e0(void*);
void Unk_82a520(void*);
void Unk_803c60_set(Unk_803c60*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7caf60_get(const Unk_7caf60*);
u64 Unk_7f8810(u8);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_828a20_getFieldc20(const Unk_828a20*);
void Unk_82b8b0(Unk_23acd18*, Unk_23acc98_Result&, const Unk_82b8b0_Arg&);

// 0x710082a2a0
void Unk_82a2a0(Unk_23acc58* a0, Unk_23acc98_Result& a1, const Unk_82a2a0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (!Unk_82a3c0(
            a0, reinterpret_cast<Unk_82a2a0_Arg2*>(const_cast<Unk_82a2a0_Arg*>(&a2))->field_0,
            reinterpret_cast<Unk_82a2a0_Arg2*>(const_cast<Unk_82a2a0_Arg*>(&a2))->field_8)) {
        return;
    }
    Unk_8129d0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_82a2a0_Arg2*>(const_cast<Unk_82a2a0_Arg*>(&a2))->field_0);
    Unk_82a460(reinterpret_cast<u64>(a0),
               reinterpret_cast<Unk_82a2a0_Arg2*>(const_cast<Unk_82a2a0_Arg*>(&a2))->field_0);
    u32 v0 = reinterpret_cast<Unk_82a2a0_Arg2*>(const_cast<Unk_82a2a0_Arg*>(&a2))->field_0;
    u32 v1;
    if (v0 != 5) {
        if (v0 != 8) {
            v1 = v0;
            if (v1 == 9) {
                Unk_82a5e0(a0);
            }
            *reinterpret_cast<bool*>(&a1) = true;
            return;
        }
    } else {
        Unk_82a520(a0);
        u32 v2 = reinterpret_cast<Unk_82a2a0_Arg2*>(const_cast<Unk_82a2a0_Arg*>(&a2))->field_0;
        if (v2 != 8) {
            v1 = v2;
            if (v1 == 9) {
                Unk_82a5e0(a0);
            }
            *reinterpret_cast<bool*>(&a1) = true;
            return;
        }
    }
    Unk_82a2a0_Local78 l0;
    l0.field_0 = 0x1f;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_4 = 0xa;
    l0.field_10 = 0;
    l0.field_18 = 0xea;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_1c));
    l0.field_40 = 0;
    l0.field_4 = 8;
    l0.field_8 = Unk_7caf60_get(static_cast<const Unk_7caf60*>(
        Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0))));
    l0.field_10 = Unk_7f8810(0x1f);
    Unk_82a2a0_S0 l1;
    Unk_82b8b0(static_cast<Unk_23acd18*>(Unk_828a20_getFieldc20(static_cast<const Unk_828a20*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82b8b0_Arg*>(&l0));
    if (reinterpret_cast<Unk_82a2a0_Arg2*>(const_cast<Unk_82a2a0_Arg*>(&a2))->field_0 == 9) {
        Unk_82a5e0(a0);
    }
    *reinterpret_cast<bool*>(&a1) = true;
}
