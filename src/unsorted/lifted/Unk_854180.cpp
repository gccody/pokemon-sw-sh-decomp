// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae620;
struct Unk_7fe250;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_854180_Arg;
struct Unk_854180_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_854180_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_854180_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_854180_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_854180_Arg2, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_854180_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_854180_Arg2, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_854180_Arg2, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_854180_Arg2, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_854180_Arg2, field_8, 0x8);
bool Unk_803560(void*, u8);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_7ef2b0_call(void*);
void* Unk_82ab10(void*, u8);
void Unk_811400(const Unk_811d90_Self*, u8, u8, u8, u8, u8, u8, u8, u8, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x7100854180
void Unk_854180(Unk_23ae620* a0, Unk_23acc98_Result& a1, const Unk_854180_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (!Unk_803560(
            Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))),
            reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_0)) {
        return;
    }
    if (Unk_7ef2b0_call(Unk_82ab10(
            a0, reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_0))) {
        return;
    }
    Unk_811400(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_0,
               reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_1,
               reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_2,
               reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_3,
               reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_4,
               reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_5,
               reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_6,
               reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_7,
               reinterpret_cast<Unk_854180_Arg2*>(const_cast<Unk_854180_Arg*>(&a2))->field_8);
    *reinterpret_cast<bool*>(&a1) = true;
}
