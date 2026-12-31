// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f2550;
struct Unk_7f88c0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819680;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_8197f0;
struct Unk_82d670;
struct Unk_836520_Arg;
struct Unk_840b50_List;
struct Unk_84a910_Arg;
struct Unk_863ec0_Arg;
struct Unk_882c40_Local80 {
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
PKMN_OFFSET_ASSERT(Unk_882c40_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_882c40_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_882c40_Local80, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_882c40_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_882c40_Local80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_882c40_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_882c40_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_882c40_Local80, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_882c40_Local80, field_1c, 0x1c);
struct Unk_883770_Local90 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 _10[0x2];
    u16 field_12;
    u32 field_14;
    u8 field_18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_883770_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_883770_Local90, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_883770_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_883770_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_883770_Local90, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_883770_Local90, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_883770_Local90, field_18, 0x18);
struct Unk_889ec0_Local60 {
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
PKMN_OFFSET_ASSERT(Unk_889ec0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_889ec0_Local60, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_889ec0_Local60, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_889ec0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_889ec0_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_889ec0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_889ec0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_889ec0_Local60, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_889ec0_Local60, field_1c, 0x1c);
struct Unk_88ec20_Local80 {
    u32 _0[0x1];
    u32 field_4;
    u8 field_8;
    u8 _9[0x3];
    u8 field_c[0x24];
    u8 field_30;
    u8 _31[0x3];
    u32 field_34;
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_88ec20_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_88ec20_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_88ec20_Local80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_88ec20_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_88ec20_Local80, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_88ec20_Local80, field_38, 0x38);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7f0c80(const Unk_7ee6b0*, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_819df0(const Unk_819600_Self*, const Unk_84a910_Arg&);
bool Unk_7f0670(const Unk_7ee6b0*, u32);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u16 Unk_81c060(const Unk_819600_Self*, u8);
u32 Unk_7f7690(u32);
u64 Unk_7f78c0(u32, u8);
void Unk_882dc0(void*, u32, u32, void*, u8);
u64* Unk_819680_call(const Unk_819680*, u32);
bool Unk_7f88c0_check(const Unk_7f88c0*);
void Unk_7f7770(u32, void*, void*);
void Unk_7f8b80(void*, u8);
void Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
bool Unk_8197f0_call(const Unk_8197f0*, u8, u8);
u8 Unk_81bf40(const Unk_819600_Self*, u8);
u32 Unk_7f2550_getField34a(const Unk_7f2550*);
void Unk_82d670_set(Unk_82d670*);
void Unk_81ab10(const Unk_819600_Self*, const Unk_863ec0_Arg&);
u32 Unk_819860(const Unk_819600_Self*, u8);

// 0x7100882c40
void Unk_882c40(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d);
    if (r1 != 0) {
        return;
    }
    u32 r2 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4c);
    if (r2 == 0) {
        return;
    }
    void* r3 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    s32 r4 = Unk_7f0c80(static_cast<const Unk_7ee6b0*>(r3), 1);
    if (r4 < 1) {
        return;
    }
    Unk_882c40_Local80 l0;
    l0.field_0 = 0x1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_10 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_1a = false;
    l0.field_18 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_1c));
    l0.field_0 = a1;
    l0.field_8 = 1;
    u32 r5 = Unk_7f0c80(static_cast<const Unk_7ee6b0*>(r3), 1);
    l0.field_c = r5;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x16) = 1;
    l0.field_1 = 1;
    l0.field_2 = a1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x14) = 0x101;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_1c), 2, 0x28a);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_1c), r0);
    Unk_819df0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_84a910_Arg*>(&l0));
}

// 0x71008830c0
void Unk_8830c0(void* a0, u32 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != static_cast<u8>(a1)) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    if (Unk_7f0670(static_cast<const Unk_7ee6b0*>(r1), 0xb)) {
        return;
    }
    if (Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0x13) == 0x8e) {
        return;
    }
    if (Unk_81c060(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0)) == 0x28a) {
        return;
    }
    u32 r2 = Unk_7f7690(0x1e);
    u32 v0 = r2;
    s32 v1 = r2 > 0x14 ? 5 : v0 > 0xa ? 1 : 2;
    u64 l0;
    l0 = Unk_7f78c0(v1, static_cast<u8>(a1));
    Unk_882dc0(a0, a1, v1, &l0, 0x1e);
}

// 0x7100883770
void Unk_883770(void* a0, u32 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    if (r0 != static_cast<u8>(a1)) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x1e);
    switch (r1) {
        case 1:
        case 4:
        case 5: {
            u32 r2 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
            u32 v0 = static_cast<u8>(r2);
            if (v0 == 0x1f) {
                return;
            }
            if (v0 == r0) {
                return;
            }
            void* r3 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1));
            u64* r4 = Unk_819680_call(static_cast<const Unk_819680*>(a0), 0x1f);
            Unk_883770_Local90 l0;
            *reinterpret_cast<u16*>(&l0) = 0x1f1f;
            memset(&l0.field_4, 0, 0x10);
            l0.field_14 = 1;
            Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
            l0.field_0 = a1;
            l0.field_1 = r2;
            l0.field_4 = r1;
            if (r1 != 5 || !Unk_7f88c0_check(reinterpret_cast<const Unk_7f88c0*>(r4))) {
                Unk_7f7770(r1, r3, &l0.field_8);
            } else {
                void* p0 = &l0.field_8;
                l0.field_8 = *r4;
                Unk_7f8b80(p0, a1);
            }
            l0.field_12 = 0x101;
            Unk_819d00(static_cast<const Unk_819600_Self*>(a0),
                       *reinterpret_cast<Unk_836520_Arg*>(&l0));
            return;
        }
        default:
            return;
    }
}

// 0x7100889ec0
void Unk_889ec0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0) {
        return;
    }
    if (static_cast<u32>(
            static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x16)) - 9) > 1) {
        return;
    }
    Unk_889ec0_Local60 l0;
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
    l0.field_8 = 5;
    l0.field_2 = a1;
    l0.field_c = 6;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x14) = 1;
    Unk_819df0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_84a910_Arg*>(&l0));
}

// 0x710088ec20
void Unk_88ec20(void* a0, u8 a1) {
    Unk_88ec20_Local80 l0;
    u32 r0;
    void* r1;
    u32 v0;
    u32 r2;
    u32 v1;
    void* p0;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 2, 0);
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0) != 1) {
        return;
    }
    r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    if (Unk_8197f0_call(static_cast<const Unk_8197f0*>(a0), a1, static_cast<u8>(r0))) {
        r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
        v0 = Unk_81bf40(static_cast<const Unk_819600_Self*>(a0), a1);
        r2 = Unk_7f2550_getField34a(static_cast<const Unk_7f2550*>(r1));
        if (v0 != static_cast<u8>(r2)) {
            v1 = r2;
        label0:;
            if (static_cast<u8>(v1) != 5) {
                p0 = l0.field_c;
                memset(&l0, 0, 0x30);
                Unk_803c60_set(static_cast<Unk_803c60*>(p0));
                l0.field_30 = 0x1f;
                l0.field_34 = 0;
                l0.field_38 = 5;
                Unk_82d670_set(reinterpret_cast<Unk_82d670*>(&l0));
                l0.field_30 = a1;
                l0.field_34 = Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 1);
                l0.field_38 = v1;
                l0.field_8 = 1;
                l0.field_4 |= 8;
                Unk_81ab10(static_cast<const Unk_819600_Self*>(a0),
                           *reinterpret_cast<Unk_863ec0_Arg*>(&l0));
            }
            Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, 0);
            return;
        }
    }
    v1 = Unk_819860(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    goto label0;
}
