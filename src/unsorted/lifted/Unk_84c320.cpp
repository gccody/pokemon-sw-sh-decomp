// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acd98;
struct Unk_23adad8;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_828570;
struct Unk_828ae0;
struct Unk_82aa80;
struct Unk_82c210_Arg;
struct Unk_840b50_Arg;
struct Unk_84c320_Local90 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_84c320_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84c320_Local90, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_84c320_Local90, field_4, 0x4);
struct Unk_84c320_S0 {
    u8 _0[0x28];
};
struct Unk_84c320_S1 {
    u8 _0[0x8];
};
void Unk_803c60_set(Unk_803c60*);
bool Unk_803a90(u32, const u64*, const Unk_7ee6b0*, u16, void*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_803cb0(void*, void*);
void Unk_840b50(Unk_23adad8*, Unk_23acc98_Result&, const Unk_840b50_Arg&);
void* Unk_828ae0_getFielddc0(const Unk_828ae0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_84d100(void*, void*, void*);
void Unk_82c210(Unk_23acd98*, Unk_23acc98_Result&, const Unk_82c210_Arg&);
void* Unk_828570_getField2c0(const Unk_828570*);
void Unk_84d1e0(void*, void*, void*);

// 0x710084c320
void Unk_84c320(void* a0, void* a1, u32 a2, void* a3) {
    Unk_84c320_S0 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
    Unk_84c320_Local90 l1;
    Unk_84c320_S1 l2;
    if (Unk_803a90(a2, static_cast<const u64*>(a3), static_cast<const Unk_7ee6b0*>(a1), 0, &l0)) {
        *reinterpret_cast<u16*>(&l1) = 0x1f;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_4));
        l1.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
        Unk_803cb0(l1.field_4, &l0);
        Unk_840b50(static_cast<Unk_23adad8*>(Unk_828ae0_getFielddc0(static_cast<const Unk_828ae0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l2),
                   *reinterpret_cast<Unk_840b50_Arg*>(&l1));
    }
    u32 v0;
    switch (a2) {
        case 0xe:
            Unk_84d100(a0, a1, a3);
            break;
        case 0xf: {
            l1.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
            v0 = 1;
            l1.field_1 = v0;
            Unk_82c210(
                static_cast<Unk_23acd98*>(Unk_828570_getField2c0(static_cast<const Unk_828570*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l2),
                *reinterpret_cast<Unk_82c210_Arg*>(&l1));
            break;
        }
        case 0x13: {
            l1.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
            v0 = 7;
            l1.field_1 = v0;
            Unk_82c210(
                static_cast<Unk_23acd98*>(Unk_828570_getField2c0(static_cast<const Unk_828570*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l2),
                *reinterpret_cast<Unk_82c210_Arg*>(&l1));
            break;
        }
        case 0x14:
            Unk_84d1e0(a0, a1, a3);
            break;
    }
}
