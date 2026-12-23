// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acf58;
struct Unk_7ee6b0;
struct Unk_828f20;
struct Unk_82aa80;
struct Unk_82f450_Arg;
struct Unk_841b20_Local70 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u32 field_10;
    u8 _14[0x1];
    bool field_15;
    u8 _16[0x2];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_841b20_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70, field_18, 0x18);
struct Unk_841b20_Local70_ {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u32 field_10;
    u8 _14[0x1];
    bool field_15;
    u8 _16[0x2];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_841b20_Local70_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70_, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70_, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70_, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70_, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_841b20_Local70_, field_18, 0x18);
struct Unk_841b20_Local78 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_841b20_Local78, field_0, 0x0);
struct Unk_841b20_Local78_ {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_841b20_Local78_, field_0, 0x0);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82f450(Unk_23acf58*, Unk_23acc98_Result&, const Unk_82f450_Arg&);
void* Unk_828f20_getField16a0(const Unk_828f20*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100841b20
bool Unk_841b20(void* a0, u8 a1, u32 a2, u32 a3, u32 a4, u32, u32 a6, void* a7, u64 a8) {
    u32 v1 = 0;
    u32 v0 = a4 & 1;
    if (a2 == 0xa) {
        Unk_841b20_Local70_ l0;
        Unk_841b20_Local78_ l1;
        s32 v7;
        for (u32 i = 1; i < 6; ++i) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xe) = 0;
            l0.field_0 = a1;
            l0.field_1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a7));
            l0.field_4 = i;
            l0.field_8 = a3;
            l0.field_c = false;
            l0.field_10 = a6;
            l0.field_15 = v0 != 0;
            l0.field_18 = a8;
            Unk_82f450(
                static_cast<Unk_23acf58*>(Unk_828f20_getField16a0(static_cast<const Unk_828f20*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                *reinterpret_cast<Unk_82f450_Arg*>(&l0));
            v1 |= l1.field_0;
        }
    } else {
        Unk_841b20_Local70 l2;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l2) + 0xe) = 0;
        l2.field_0 = a1;
        l2.field_1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a7));
        l2.field_4 = a2;
        l2.field_8 = a3;
        l2.field_c = false;
        l2.field_10 = a6;
        l2.field_15 = v0 != 0;
        l2.field_18 = a8;
        Unk_841b20_Local78 l3;
        Unk_82f450(static_cast<Unk_23acf58*>(Unk_828f20_getField16a0(static_cast<const Unk_828f20*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l3),
                   *reinterpret_cast<Unk_82f450_Arg*>(&l2));
        u8 v9 = l3.field_0;
        v1 = v9;
    }
    return v1 != 0;
}
