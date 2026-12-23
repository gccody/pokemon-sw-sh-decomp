// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae840;
struct Unk_7caab0;
struct Unk_7ee6b0;
struct Unk_7f09c0;
struct Unk_803d10;
struct Unk_80e1b0;
struct Unk_80e920_Self;
struct Unk_828440;
struct Unk_8284d0;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_856020_Arg;
struct Unk_856020_Local50 {
    void* field_0;
    u16 field_8;
    u8 field_a;
    u8 _b[0x5];
};
PKMN_OFFSET_ASSERT(Unk_856020_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_856020_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_856020_Local50, field_a, 0xa);
struct Unk_856020_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_856020_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_856020_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_856020_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_856020_Arg2, field_4, 0x4);
struct Unk_856020_S0 {
    u64 _0[0x1];
};
void* Unk_82ab10(void*, u8);
u16 Unk_7f09c0_getField76(const Unk_7f09c0*);
void Unk_80f5c0(const Unk_80e920_Self*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_803d10_check(const Unk_803d10*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_8391f0(void*, void*, void*);
void* Unk_8284d0_getField180(const Unk_8284d0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
bool Unk_7caab0_check(const Unk_7caab0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_80e1b0_call(const Unk_80e1b0*, u32, u32);
void Unk_851240(void*, void*, void*);
void* Unk_828440_getField60(const Unk_828440*);

// 0x7100856020
void Unk_856020(Unk_23ae840* a0, Unk_23acc98_Result&, const Unk_856020_Arg& a2) {
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_856020_Arg2*>(const_cast<Unk_856020_Arg*>(&a2))->field_0);
    u16 r1 = Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(r0));
    if (reinterpret_cast<Unk_856020_Arg2*>(const_cast<Unk_856020_Arg*>(&a2))->field_1 == 0) {
        Unk_80f5c0(static_cast<const Unk_80e920_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0));
    }
    if (Unk_803d10_check(reinterpret_cast<const Unk_803d10*>(
            reinterpret_cast<Unk_856020_Arg2*>(const_cast<Unk_856020_Arg*>(&a2))->field_4))) {
        Unk_80dd60(
            Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
            reinterpret_cast<const Unk_23acc98_Message*>(
                reinterpret_cast<Unk_856020_Arg2*>(const_cast<Unk_856020_Arg*>(&a2))->field_4));
    }
    Unk_856020_S0 l1;
    Unk_856020_Local50 l0;
    l0.field_0 = r0;
    l0.field_8 = 0;
    l0.field_a = 1;
    Unk_8391f0(Unk_8284d0_getField180(static_cast<const Unk_8284d0*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (Unk_7caab0_check(static_cast<const Unk_7caab0*>(
            Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0))))) {
        Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(
                            Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                        0x206, r1);
    }
    u8 v0 = reinterpret_cast<Unk_856020_Arg2*>(const_cast<Unk_856020_Arg*>(&a2))->field_2;
    l0.field_0 = r0;
    l0.field_8 = r1;
    l0.field_a = v0 ^ 1;
    Unk_851240(Unk_828440_getField60(static_cast<const Unk_828440*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}
