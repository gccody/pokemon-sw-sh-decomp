// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acf78;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_828c80;
struct Unk_82a9b0;
struct Unk_82aa80;
struct Unk_82ac10;
struct Unk_82fa10_Arg;
struct Unk_8384c0;
struct Unk_8384d0;
struct Unk_840b50_List;
struct Unk_8351d0_Local90 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u64 field_8;
    u8 field_10;
    u8 _11[0x1];
    u16 field_12;
    u8 field_14[0x24];
    bool field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8351d0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8351d0_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8351d0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8351d0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8351d0_Local90, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_8351d0_Local90, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_8351d0_Local90, field_38, 0x38);
struct Unk_8351d0_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8351d0_Local48, field_0, 0x0);
struct Unk_8351d0_S0 {
    u64 _0[0x5];
};
struct Unk_835450_Local90 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u64 field_8;
    u8 field_10;
    u8 _11[0x1];
    u16 field_12;
    u8 field_14[0x24];
    bool field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_835450_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_835450_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_835450_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_835450_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_835450_Local90, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_835450_Local90, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_835450_Local90, field_38, 0x38);
struct Unk_835450_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_835450_Local48, field_0, 0x0);
struct Unk_835450_S0 {
    u64 _0[0x5];
};
struct Unk_835570_Local90 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u64 field_8;
    u8 field_10;
    u8 _11[0x1];
    u16 field_12;
    u8 field_14[0x24];
    bool field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_835570_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_835570_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_835570_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_835570_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_835570_Local90, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_835570_Local90, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_835570_Local90, field_38, 0x38);
struct Unk_835570_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_835570_Local48, field_0, 0x0);
struct Unk_835570_S0 {
    u64 _0[0x5];
};
void* Unk_8384c0_getField10(const Unk_8384c0*);
void* Unk_8384d0_getField18(const Unk_8384d0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_82ac10_call(const Unk_82ac10*, u32);
u64 Unk_7f87a0(u8, u8);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_803cb0(void*, void*);
void Unk_82fa10(Unk_23acf78*, Unk_23acc98_Result&, const Unk_82fa10_Arg&);
void* Unk_828c80_getField1100(const Unk_828c80*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u8 Unk_7cc030(void*, u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u64 Unk_7f8810(u8);

// 0x71008351d0
u8 Unk_8351d0(void* a0, void* a1) {
    void* r0 = Unk_8384c0_getField10(static_cast<const Unk_8384c0*>(a1));
    void* r1 = Unk_8384d0_getField18(static_cast<const Unk_8384d0*>(a1));
    u32 r2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    u8 r3 = Unk_82ac10_call(static_cast<const Unk_82ac10*>(a0),
                            Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1)));
    u64 r4 = Unk_7f87a0(static_cast<u8>(r2), 4);
    Unk_8351d0_Local48 l2;
    Unk_8351d0_Local90 l1;
    Unk_8351d0_S0 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0x1cf);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l0), r3);
    l1.field_0 = 0x1f;
    l1.field_4 = 0x16;
    l1.field_8 = 0;
    l1.field_10 = 2;
    l1.field_12 = 0xea;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_14));
    l1.field_38 = false;
    l1.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    l1.field_4 = 0x14;
    l1.field_10 = r3;
    l1.field_8 = r4;
    l1.field_38 = true;
    l1.field_12 = 0xea;
    Unk_803cb0(l1.field_14, &l0);
    Unk_82fa10(static_cast<Unk_23acf78*>(Unk_828c80_getField1100(static_cast<const Unk_828c80*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_82fa10_Arg*>(&l1));
    return l2.field_0;
}

// 0x7100835450
u8 Unk_835450(void* a0, void* a1) {
    void* r0 = Unk_8384c0_getField10(static_cast<const Unk_8384c0*>(a1));
    u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    u8 r2 =
        Unk_7cc030(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), static_cast<u8>(r1));
    u64 r3 = Unk_7f8810(static_cast<u8>(r1));
    Unk_835450_Local48 l2;
    Unk_835450_Local90 l1;
    Unk_835450_S0 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0xb1);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l0), r2);
    l1.field_0 = 0x1f;
    l1.field_4 = 0x16;
    l1.field_8 = 0;
    l1.field_10 = 2;
    l1.field_12 = 0xea;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_14));
    l1.field_38 = false;
    l1.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    l1.field_4 = 8;
    l1.field_10 = r2;
    l1.field_8 = r3;
    l1.field_38 = true;
    l1.field_12 = 0xea;
    Unk_803cb0(l1.field_14, &l0);
    Unk_82fa10(static_cast<Unk_23acf78*>(Unk_828c80_getField1100(static_cast<const Unk_828c80*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_82fa10_Arg*>(&l1));
    return l2.field_0;
}

// 0x7100835570
u8 Unk_835570(void* a0, void* a1) {
    void* r0 = Unk_8384c0_getField10(static_cast<const Unk_8384c0*>(a1));
    u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    u8 r2 =
        Unk_7cc030(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), static_cast<u8>(r1));
    u64 r3 = Unk_7f8810(static_cast<u8>(r1));
    Unk_835570_Local48 l2;
    Unk_835570_Local90 l1;
    Unk_835570_S0 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 1, 0x1cb);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l0), r2);
    l1.field_0 = 0x1f;
    l1.field_4 = 0x16;
    l1.field_8 = 0;
    l1.field_10 = 2;
    l1.field_12 = 0xea;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_14));
    l1.field_38 = false;
    l1.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    l1.field_4 = 0x13;
    l1.field_10 = r2;
    l1.field_8 = r3;
    l1.field_38 = true;
    l1.field_12 = 0xea;
    Unk_803cb0(l1.field_14, &l0);
    Unk_82fa10(static_cast<Unk_23acf78*>(Unk_828c80_getField1100(static_cast<const Unk_828c80*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_82fa10_Arg*>(&l1));
    return l2.field_0;
}
