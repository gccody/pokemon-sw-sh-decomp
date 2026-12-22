// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819630;
struct Unk_819640;
struct Unk_8196b0;
struct Unk_8197a0;
struct Unk_8197f0;
struct Unk_839560_Arg;
struct Unk_863990_Arg;
struct Unk_873dc0_Local80 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u8 field_4;
    bool field_5;
    bool field_6;
    bool field_7;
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
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_23, 0x23);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_25, 0x25);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_873dc0_Local80, field_2c, 0x2c);
struct Unk_876ab0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_876ab0_Local28, field_0, 0x0);
struct Unk_876ab0_Local30 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_876ab0_Local30, field_0, 0x0);
struct Unk_87be20_Local70 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_87be20_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87be20_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_87be20_Local70, field_8, 0x8);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_819c80(const Unk_819600_Self*, const void*);
u8 Unk_8197a0_call(const Unk_8197a0*, u8);
void Unk_81a1d0(const Unk_819600_Self*, const Unk_839560_Arg&);
s32 Unk_81ac10(const Unk_819600_Self*, const void*);
void Unk_819640_call(const Unk_819640*, u32, u32);
u32 Unk_819630_call(const Unk_819630*);
bool Unk_8197f0_call(const Unk_8197f0*, u8, u8);
void Unk_81a880(const Unk_819600_Self*, const Unk_863990_Arg&);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);

// 0x7100873dc0
void Unk_873dc0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    Unk_873dc0_Local80 l0;
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r0), 0x12)) {
        l0.field_0 = 0x1f;
        l0.field_4 = 0x2d;
        l0.field_5 = false;
        l0.field_6 = false;
        l0.field_7 = false;
        l0.field_28 = 0;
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
        l0.field_0 = a1;
        l0.field_26 = true;
        l0.field_8 = a1;
        l0.field_4 = 0x12;
        l0.field_5 = false;
        l0.field_6 = false;
        l0.field_7 = false;
        Unk_819c80(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l0));
    }
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r0), 8)) {
        l0.field_0 = 0x1f;
        l0.field_4 = 0x2d;
        l0.field_5 = false;
        l0.field_6 = false;
        l0.field_7 = false;
        l0.field_28 = 0;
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
        l0.field_0 = a1;
        l0.field_26 = true;
        l0.field_8 = a1;
        l0.field_4 = 8;
        l0.field_5 = false;
        l0.field_6 = false;
        l0.field_7 = false;
        Unk_819c80(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l0));
    }
    l0.field_6 = false;
    l0.field_0 = a1;
    l0.field_1 = Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), a1);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x2) = 0x841c004;
    Unk_81a1d0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_839560_Arg*>(&l0));
}

// 0x7100876ab0
void Unk_876ab0(void* a0, u8 a1) {
    Unk_876ab0_Local28 l0;
    Unk_876ab0_Local30 l1;
    s32 r0;
    s32 v0;
    u32 v1;
    s32 v2;
label0:;
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) == a1) {
    label1:;
        l0.field_0 = a1;
        r0 =
            Unk_81ac10(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l0));
        l1.field_0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
        v0 = r0 / Unk_81ac10(static_cast<const Unk_819600_Self*>(a0),
                             reinterpret_cast<const void*>(&l1));
        if (v0 > 4) {
        label2:;
            v1 = 0x78;
        } else {
        label3:;
            v2 = v0 - 2;
            if (static_cast<u32>(v2) <= 2) {
            label4:;
                v1 = 0x3c + v2 * 0x14;
            } else {
            label5:;
                v1 = 0x28;
            }
        }
    label6:;
        Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x33, v1);
    label7:;
        return;
    }
label8:;
}

// 0x710087be20
void Unk_87be20(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 5);
    if (r0 == 0) {
        return;
    }
    u32 v0 = 0;
    bool v1 = false;
    do {
        u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), v0 + 6);
        s32 v2 = v1 | static_cast<u8>(r1) == a1;
        u32 v3 = v0 + 1;
        v0 = v3;
        v1 = v2 != 0;
    } while (r0 != v0);
    if (!v1) {
        return;
    }
    u32 r2 = Unk_819630_call(static_cast<const Unk_819630*>(a0));
    if (r2 != 1) {
        return;
    }
    u32 r3 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    bool r4 = Unk_8197f0_call(static_cast<const Unk_8197f0*>(a0), a1, static_cast<u8>(r3));
    if (r4) {
        return;
    }
    Unk_87be20_Local70 l0;
    l0.field_0 = 0x1f;
    void* p0 = l0.field_8;
    l0.field_4 = 0;
    Unk_803c60_set(static_cast<Unk_803c60*>(p0));
    l0.field_0 = a1;
    l0.field_4 = 0x2c0;
    Unk_81a880(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_863990_Arg*>(&l0));
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, 1);
}
