// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
struct Unk_836520_Arg;
struct Unk_840b50_List;
struct Unk_84a910_Arg;
struct Unk_874700_Local70 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 _10[0x4];
    u32 field_14;
    u8 field_18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_874700_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_874700_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_874700_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_874700_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_874700_Local70, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_874700_Local70, field_18, 0x18);
struct Unk_876b60_Local40 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_876b60_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_876b60_Local40, field_8, 0x8);
struct Unk_8778d0_Locala0 {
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
PKMN_OFFSET_ASSERT(Unk_8778d0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8778d0_Locala0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8778d0_Locala0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8778d0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8778d0_Locala0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_8778d0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8778d0_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8778d0_Locala0, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_8778d0_Locala0, field_1c, 0x1c);
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_803c60_set(Unk_803c60*);
u64 Unk_7f87a0(u8, u8);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
bool Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);
u8 Unk_81a350(const Unk_819600_Self*, u8);
u64 Unk_8196d0(const Unk_819600_Self*, u8);
u16 Unk_81ab50(const Unk_819600_Self*, const void*);
u16 Unk_819690_call(const Unk_819690*);
bool Unk_819df0(const Unk_819600_Self*, const Unk_84a910_Arg&);

// 0x7100874700
void Unk_874700(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    Unk_874700_Local70 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = a1;
    l0.field_1 = a1;
    l0.field_4 = 0x1f;
    l0.field_8 = Unk_7f87a0(a1, 5);
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_18), 2, 0x378);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_18), r0);
    if (!Unk_819d00(static_cast<const Unk_819600_Self*>(a0),
                    *reinterpret_cast<Unk_836520_Arg*>(&l0))) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100875000
void Unk_875000(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x38,
                    Unk_81a350(static_cast<const Unk_819600_Self*>(a0), a1) == 4 ? 0xaac : 0x800);
}

// 0x7100876b60
void Unk_876b60(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    Unk_876b60_Local40 l0;
    l0.field_0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    l0.field_8 = false;
    u16 r0 =
        Unk_81ab50(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l0));
    l0.field_0 =
        Unk_8196d0(static_cast<const Unk_819600_Self*>(a0),
                   static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 4)));
    l0.field_8 = false;
    u16 r1 =
        Unk_81ab50(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l0));
    s32 v0 = r0 / r1;
    u32 v1;
    if (static_cast<u32>(v0) > 3) {
        v1 = 0x96;
    } else {
        if (v0 == 3) {
            v1 = 0x78;
        } else {
            if (static_cast<u32>(v0) > 1) {
                v1 = 0x50;
            } else {
                v1 = r1 > r0 ? 0x28 : 0x3c;
            }
        }
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x33, v1);
}

// 0x7100877570
void Unk_877570(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x5f,
                    Unk_819690_call(static_cast<const Unk_819690*>(a0)) != 0x2e ? 0x5f : 0x5e);
}

// 0x71008778d0
void Unk_8778d0(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    Unk_8778d0_Locala0 l0;
    l0.field_0 = 0x1f;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_1a = false;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_10 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_1c));
    l0.field_0 = a1;
    l0.field_8 = 2;
    l0.field_c = -1;
    l0.field_1 = 1;
    l0.field_2 = a1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x16) = 0x101;
    bool r1 = Unk_819df0(static_cast<const Unk_819600_Self*>(a0),
                         *reinterpret_cast<Unk_84a910_Arg*>(&l0));
    l0.field_0 = 0x1f;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_1a = false;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_10 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_1c));
    l0.field_0 = a1;
    l0.field_8 = 4;
    l0.field_c = -1;
    l0.field_1 = 1;
    l0.field_2 = a1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x16) = 0x101;
    bool r2 = Unk_819df0(static_cast<const Unk_819600_Self*>(a0),
                         *reinterpret_cast<Unk_84a910_Arg*>(&l0));
    l0.field_0 = 0x1f;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_1a = false;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_10 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_1c));
    l0.field_0 = a1;
    l0.field_8 = 1;
    l0.field_c = 2;
    l0.field_1 = 1;
    l0.field_2 = a1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x16) = 0x101;
    bool r3 = Unk_819df0(static_cast<const Unk_819600_Self*>(a0),
                         *reinterpret_cast<Unk_84a910_Arg*>(&l0));
    l0.field_0 = 0x1f;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_1a = false;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_10 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_1c));
    l0.field_0 = a1;
    l0.field_8 = 3;
    l0.field_c = 2;
    l0.field_1 = 1;
    l0.field_2 = a1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x16) = 0x101;
    bool r4 = Unk_819df0(static_cast<const Unk_819600_Self*>(a0),
                         *reinterpret_cast<Unk_84a910_Arg*>(&l0));
    l0.field_0 = 0x1f;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_1a = false;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_10 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_1c));
    l0.field_0 = a1;
    l0.field_8 = 5;
    l0.field_c = 2;
    l0.field_1 = 1;
    l0.field_2 = a1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x16) = 0x101;
    bool r5 = Unk_819df0(static_cast<const Unk_819600_Self*>(a0),
                         *reinterpret_cast<Unk_84a910_Arg*>(&l0));
    if (!r1 && !r2 && !r3 && !r4 && !r5) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}
