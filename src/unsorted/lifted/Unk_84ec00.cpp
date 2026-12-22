// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad1d8;
struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fe1d0;
struct Unk_829010;
struct Unk_829020;
struct Unk_829130;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_833200_Arg;
struct Unk_84ec00_Local70 {
    u16 field_0;
    u8 field_2;
    u8 _3[0x5];
    u32 field_8;
    bool field_c;
    u8 field_d;
    u8 _e[0x2];
    u64 field_10;
    u8 field_18;
    u8 _19[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84ec00_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84ec00_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_84ec00_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84ec00_Local70, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_84ec00_Local70, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_84ec00_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_84ec00_Local70, field_18, 0x18);
struct Unk_84ec00_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84ec00_Local48, field_0, 0x0);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_833200(Unk_23ad1d8*, Unk_23acc98_Result&, const Unk_833200_Arg&);
void* Unk_829010_getField1880(const Unk_829010*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_84ed40(void*, u8, u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cb420(const Unk_7c2d80_Main*, Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_84dbe0(void*, void*, void*);
void* Unk_829130_getField1ac0(const Unk_829130*);
void Unk_82fe80(void*, void*, void*);
void* Unk_829020_getField18a0(const Unk_829020*);

// 0x710084ec00
bool Unk_84ec00(void* a0, void* a1, u32 a2, u32 a3, u8 a4, bool a5) {
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    if (a3 != 0) {
        Unk_84ec00_Local48 l1;
        Unk_84ec00_Local70 l0;
        *reinterpret_cast<void**>(&l0) = a1;
        l0.field_8 = a3;
        l0.field_c = false;
        Unk_833200(static_cast<Unk_23ad1d8*>(Unk_829010_getField1880(static_cast<const Unk_829010*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                   *reinterpret_cast<Unk_833200_Arg*>(&l0));
        if (l1.field_0 != 0) {
            if (a5 & 1) {
                Unk_84ed40(a0, static_cast<u8>(a2), static_cast<u8>(r0));
            }
            l0.field_0 = 0xe;
            void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
            l0.field_2 = Unk_7cb420(
                static_cast<const Unk_7c2d80_Main*>(r1),
                static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(
                    Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
                static_cast<u8>(r0));
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x3) = 5;
            l0.field_8 = 0;
            Unk_84dbe0(Unk_829130_getField1ac0(static_cast<const Unk_829130*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            *reinterpret_cast<void**>(&l0) = a1;
            l0.field_8 = a3;
            l0.field_d = a4;
            l0.field_c = true;
            l0.field_10 = 0;
            l0.field_18 = 1;
            Unk_82fe80(Unk_829020_getField18a0(static_cast<const Unk_829020*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            return true;
        }
    }
    return false;
}
