// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_85cfe0_Arg;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_819c80_Out;
struct Unk_8289a0;
struct Unk_82aa80;
struct Unk_845180_Local70 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    bool field_9;
    bool field_a;
    bool field_b;
    bool field_c;
    bool field_d;
    bool field_e;
    bool field_f;
    u64 field_10;
    u64 field_18;
    bool field_20;
    bool field_21;
    bool field_22;
    bool field_23;
    bool field_24;
    bool field_25;
    bool field_26;
    u8 _27[0x1];
    bool field_28;
    bool field_29;
    bool field_2a;
    bool field_2b;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_23, 0x23);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_25, 0x25);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_29, 0x29);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_845180_Local70, field_2c, 0x2c);
struct Unk_845180_S0 {
    u64 _0[0x2];
};
u32 Unk_7ef6a0(const Unk_7ee6b0*);
bool Unk_7f1710(void*);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82c6b0(void*, Unk_819c80_Out*, const Unk_85cfe0_Arg*);
void* Unk_8289a0_getFieldb20(const Unk_8289a0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100845180
void Unk_845180(void* a0, void* a1) {
    if (Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(a1)) != 2) {
        return;
    }
    if (!Unk_7f1710(a1)) {
        return;
    }
    Unk_845180_Local70 l0;
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    l0.field_28 = false;
    l0.field_29 = false;
    l0.field_2a = false;
    l0.field_2b = false;
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(&l0) + 0x1f) = false;
    l0.field_20 = false;
    l0.field_21 = false;
    l0.field_22 = false;
    l0.field_23 = false;
    l0.field_24 = false;
    l0.field_25 = false;
    l0.field_26 = false;
    l0.field_8 = 0;
    l0.field_9 = false;
    l0.field_a = false;
    l0.field_b = false;
    l0.field_c = false;
    l0.field_d = false;
    l0.field_e = false;
    l0.field_f = false;
    l0.field_10 = 0;
    l0.field_18 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    l0.field_4 = 2;
    l0.field_8 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    l0.field_26 = true;
    l0.field_2b = false;
    Unk_845180_S0 l1;
    Unk_82c6b0(Unk_8289a0_getFieldb20(static_cast<const Unk_8289a0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               reinterpret_cast<Unk_819c80_Out*>(&l1),
               reinterpret_cast<const Unk_85cfe0_Arg*>(&l0));
}
