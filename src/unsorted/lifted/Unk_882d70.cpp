// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819660;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_84a910_Arg;
struct Unk_887310_Local68 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_887310_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_887310_Local68, field_4, 0x4);
struct Unk_889ca0_Local70 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x5];
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u64 field_10;
    u16 field_18;
    bool field_1a;
    u8 _1b[0x1];
    u8 field_1c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_889ca0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_889ca0_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_889ca0_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_889ca0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_889ca0_Local70, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_889ca0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_889ca0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_889ca0_Local70, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_889ca0_Local70, field_1c, 0x1c);
u64 Unk_7f78c0(u32, u8);
void Unk_882dc0(void*, u32, u32, void*, u32);
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_819a80(const Unk_819600_Self*, u8);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
void Unk_819ac0(const Unk_819600_Self*, u8);
u8 Unk_81a310(const Unk_819600_Self*);
void Unk_819660_call(const Unk_819660*, u32, u32);
void Unk_819df0(const Unk_819600_Self*, const Unk_84a910_Arg&);

// 0x7100882d70
void Unk_882d70(void* a0, u32 a1) {
    u64 l0;
    l0 = Unk_7f78c0(5, static_cast<u8>(a1));
    Unk_882dc0(a0, a1, 5, &l0, 0x1e);
}

// 0x7100882ec0
void Unk_882ec0(void* a0, u32 a1) {
    u64 l0;
    l0 = Unk_7f78c0(1, static_cast<u8>(a1));
    Unk_882dc0(a0, a1, 1, &l0, 0x1e);
}

// 0x7100882f30
void Unk_882f30(void* a0, u32 a1) {
    u64 l0;
    l0 = Unk_7f78c0(4, static_cast<u8>(a1));
    Unk_882dc0(a0, a1, 4, &l0, 0x1e);
}

// 0x7100887310
void Unk_887310(void* a0, u32 a1, u32 a2) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    if (r0 != static_cast<u8>(a1)) {
        return;
    }
    Unk_819a80(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1));
    Unk_887310_Local68 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    l0.field_0 = a1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, static_cast<u16>(a2));
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), r0);
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_840b50_Arg*>(&l0));
    Unk_819ac0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1));
}

// 0x71008893f0
void Unk_8893f0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    if (Unk_81a310(static_cast<const Unk_819600_Self*>(a0)) == 4) {
        switch (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x16))) {
            case 4:
            case 5:
            case 8:
                Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x34, 0x14cd);
                return;
            default:
                return;
        }
    }
}

// 0x7100889ca0
void Unk_889ca0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) == 0) {
        switch (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x16))) {
            case 6:
            case 7:
            case 0x10: {
                Unk_889ca0_Local70 l0;
                l0.field_0 = 0x1f;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
                l0.field_10 = 0;
                void* p0 = l0.field_1c;
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
                l0.field_1a = false;
                l0.field_18 = 0;
                Unk_803c60_set(static_cast<Unk_803c60*>(p0));
                l0.field_0 = a1;
                l0.field_1 = 1;
                l0.field_2 = a1;
                l0.field_8 = 5;
                l0.field_c = 1;
                *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x14) = 1;
                Unk_819df0(static_cast<const Unk_819600_Self*>(a0),
                           *reinterpret_cast<Unk_84a910_Arg*>(&l0));
                return;
            }
            default:
                return;
        }
    }
}
