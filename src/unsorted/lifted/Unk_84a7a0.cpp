// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae080;
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_84a7a0_Arg;
struct Unk_84a7a0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 _5[0x3];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_84a7a0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84a7a0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_84a7a0_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_84a7a0_Arg2, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_84a7a0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_84a7a0_Arg2, field_8, 0x8);
void* Unk_82ab10(void*, u8);
bool Unk_7ef580(Unk_7ee6b0*);
bool Unk_7f0200(const Unk_7ee6b0*, u8, bool);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80ff10(const Unk_811d90_Self*, Unk_7ee6b0*, u8, u8, bool);
void Unk_80dd60(void*, const Unk_23acc98_Message*);

// 0x710084a7a0
void Unk_84a7a0(Unk_23ae080* a0, Unk_23acc98_Result& a1, const Unk_84a7a0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_84a7a0_Arg2*>(const_cast<Unk_84a7a0_Arg*>(&a2))->field_0);
    if (!Unk_7ef580(static_cast<Unk_7ee6b0*>(r0)) &&
        reinterpret_cast<Unk_84a7a0_Arg2*>(const_cast<Unk_84a7a0_Arg*>(&a2))->field_4 == 0) {
        return;
    }
    u8 v0 = reinterpret_cast<Unk_84a7a0_Arg2*>(const_cast<Unk_84a7a0_Arg*>(&a2))->field_3;
    if (Unk_7f0200(static_cast<const Unk_7ee6b0*>(r0),
                   reinterpret_cast<Unk_84a7a0_Arg2*>(const_cast<Unk_84a7a0_Arg*>(&a2))->field_1,
                   v0 == 0)) {
        return;
    }
    Unk_80ff10(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<Unk_7ee6b0*>(r0),
               reinterpret_cast<Unk_84a7a0_Arg2*>(const_cast<Unk_84a7a0_Arg*>(&a2))->field_1,
               reinterpret_cast<Unk_84a7a0_Arg2*>(const_cast<Unk_84a7a0_Arg*>(&a2))->field_2,
               v0 == 0);
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_84a7a0_Arg2*>(const_cast<Unk_84a7a0_Arg*>(&a2))->field_8));
    *reinterpret_cast<bool*>(&a1) = true;
}
