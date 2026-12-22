// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae7a0;
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_828730;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_82b500;
struct Unk_82b7a0;
struct Unk_8559c0_Arg;
struct Unk_8559c0_Local50 {
    void* field_0;
    u8 field_8;
    u8 field_9;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_8559c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8559c0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8559c0_Local50, field_9, 0x9);
struct Unk_8559c0_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8559c0_Local38, field_0, 0x0);
struct Unk_8559c0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_8559c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8559c0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8559c0_Arg2, field_2, 0x2);
void* Unk_82ab10(void*, u8);
bool Unk_855b30(const Unk_7ee6b0*);
void Unk_810a90(const Unk_811d90_Self*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_846500(void*, void*, void*);
void* Unk_828730_getField620(const Unk_828730*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_810b00(const Unk_811d90_Self*, const Unk_7ee6b0*);

// 0x71008559c0
void Unk_8559c0(Unk_23ae7a0* a0, Unk_23acc98_Result& a1, const Unk_8559c0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_8559c0_Arg2*>(const_cast<Unk_8559c0_Arg*>(&a2))->field_0);
    if (Unk_855b30(static_cast<const Unk_7ee6b0*>(r0))) {
        return;
    }
    if (reinterpret_cast<Unk_8559c0_Arg2*>(const_cast<Unk_8559c0_Arg*>(&a2))->field_2 != 0) {
        Unk_810a90(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0));
    }
    u8 v0 = reinterpret_cast<Unk_8559c0_Arg2*>(const_cast<Unk_8559c0_Arg*>(&a2))->field_1;
    Unk_8559c0_Local38 l1;
    Unk_8559c0_Local50 l0;
    l0.field_0 = r0;
    l1.field_0 = 0;
    l0.field_9 = v0;
    l0.field_8 = 1;
    Unk_846500(Unk_828730_getField620(static_cast<const Unk_828730*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (l1.field_0 != 0) {
        Unk_82b7a0_setField0(
            static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))),
            5);
        *reinterpret_cast<bool*>(&a1) = true;
    }
    if (reinterpret_cast<Unk_8559c0_Arg2*>(const_cast<Unk_8559c0_Arg*>(&a2))->field_2 == 0) {
        return;
    }
    Unk_810b00(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0));
}
