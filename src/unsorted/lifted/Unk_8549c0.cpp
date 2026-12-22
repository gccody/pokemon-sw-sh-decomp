// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae6a0;
struct Unk_7fe250;
struct Unk_811d90_Self;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_8549c0_Arg;
struct Unk_8549c0_Arg2 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 _11[0x3];
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8549c0_Arg2, field_14, 0x14);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);
bool Unk_803560(void*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_810750(const Unk_811d90_Self*, u8, u32, u16);
void Unk_80dd60(void*, const Unk_23acc98_Message*);

// 0x71008549c0
void Unk_8549c0(Unk_23ae6a0* a0, Unk_23acc98_Result& a1, const Unk_8549c0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (!Unk_803560(
            Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))),
            reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_0)) {
        return;
    }
    if (reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_c != 0) {
        Unk_810750(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_0, 8,
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_2);
    }
    if (reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_d != 0) {
        Unk_810750(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_0, 9,
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_4);
    }
    if (reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_e != 0) {
        Unk_810750(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_0,
                   0xa,
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_6);
    }
    if (reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_f != 0) {
        Unk_810750(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_0,
                   0xb,
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_8);
    }
    if (reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_10 != 0) {
        Unk_810750(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_0,
                   0xc,
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_a);
    }
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_8549c0_Arg2*>(const_cast<Unk_8549c0_Arg*>(&a2))->field_14));
    *reinterpret_cast<bool*>(&a1) = true;
}
