// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae8e0;
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_811d90_Self;
struct Unk_828e00;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82aa60;
struct Unk_82aa80;
struct Unk_82b500;
struct Unk_82b7a0;
struct Unk_8566e0_Arg;
struct Unk_8566e0_Local50 {
    void* field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8566e0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8566e0_Local50, field_8, 0x8);
struct Unk_8566e0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x1];
    u8 field_4[0x24];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8566e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8566e0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8566e0_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8566e0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8566e0_Arg2, field_28, 0x28);
struct Unk_8566e0_Local58 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8566e0_Local58, field_0, 0x0);
void* Unk_82ab10(void*, u8);
bool Unk_856820(void*, u32);
void Unk_810a90(const Unk_811d90_Self*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_84ba40(void*, void*, void*);
void* Unk_828e00_getField1440(const Unk_828e00*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u32 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_84f150(void*, u8);
void* Unk_82aa60_getField50(const Unk_82aa60*);
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_810b00(const Unk_811d90_Self*, const Unk_7ee6b0*);

// 0x71008566e0
void Unk_8566e0(Unk_23ae8e0* a0, Unk_23acc98_Result& a1, const Unk_8566e0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_8566e0_Arg2*>(const_cast<Unk_8566e0_Arg*>(&a2))->field_0);
    if (!Unk_856820(
            a0, reinterpret_cast<Unk_8566e0_Arg2*>(const_cast<Unk_8566e0_Arg*>(&a2))->field_0)) {
        return;
    }
    if (reinterpret_cast<Unk_8566e0_Arg2*>(const_cast<Unk_8566e0_Arg*>(&a2))->field_2 != 0) {
        Unk_810a90(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0));
    }
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_8566e0_Arg2*>(const_cast<Unk_8566e0_Arg*>(&a2))->field_4));
    u8 v0 = reinterpret_cast<Unk_8566e0_Arg2*>(const_cast<Unk_8566e0_Arg*>(&a2))->field_1;
    Unk_8566e0_Local50 l0;
    l0.field_0 = r0;
    l0.field_8 = v0;
    Unk_8566e0_Local58 l1;
    Unk_84ba40(Unk_828e00_getField1440(static_cast<const Unk_828e00*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (l1.field_0 != 0) {
        void* r1 = Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0));
        u32 r2 = Unk_7cb420(
            static_cast<const Unk_7c2d80_Main*>(r1),
            static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(
                Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0))))),
            reinterpret_cast<Unk_8566e0_Arg2*>(const_cast<Unk_8566e0_Arg*>(&a2))->field_0);
        Unk_80dd60(
            Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
            reinterpret_cast<const Unk_23acc98_Message*>(
                reinterpret_cast<Unk_8566e0_Arg2*>(const_cast<Unk_8566e0_Arg*>(&a2))->field_28));
        Unk_84f150(Unk_82aa60_getField50(reinterpret_cast<const Unk_82aa60*>(a0)),
                   static_cast<u8>(r2));
        Unk_82b7a0_setField0(
            static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))),
            1);
        *reinterpret_cast<bool*>(&a1) = true;
    }
    if (reinterpret_cast<Unk_8566e0_Arg2*>(const_cast<Unk_8566e0_Arg*>(&a2))->field_2 == 0) {
        return;
    }
    Unk_810b00(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0));
}
