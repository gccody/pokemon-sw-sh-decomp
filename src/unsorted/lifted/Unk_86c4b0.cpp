// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_7e8a20;
struct Unk_7e9ba0;
struct Unk_7ee800;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_819a20;
struct Unk_82c210_Arg;
struct Unk_86c990_Self {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_86c990_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_86c990_Self, field_40, 0x40);
struct Unk_86c990_S0 {
    u64 _0[0x1];
};
struct Unk_86c990_S1 {
    u64 _0[0x1];
};
struct Unk_86fbc0_Local90 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u8 field_4[0x3c];
};
PKMN_OFFSET_ASSERT(Unk_86fbc0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_86fbc0_Local90, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_86fbc0_Local90, field_4, 0x4);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
bool Unk_7ee800_getField273(const Unk_7ee800*);
u32 Unk_7f7690(u32);
u32 Unk_819690_call(const Unk_819690*);
u64 Unk_7f87c0(u8, u8, u16);
void Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
u32 Unk_7e9830(Unk_7e8a20*, u16);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u32 Unk_81bf40(const Unk_819600_Self*, u8);
u8 Unk_81c1b0(const Unk_819600_Self*, const Unk_7f98e0_Arg*, void*);
bool Unk_7ef5d0(Unk_7ee6b0*, u32);
void Unk_819c80(const Unk_819600_Self*, const void*);
s32 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
u32 Unk_7f0c80(const Unk_7ee6b0*, u32);
s32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_819bc0(const Unk_819600_Self*, const Unk_8542e0_Arg&);
void Unk_819df0(const Unk_819600_Self*, const Unk_84a910_Arg&);
void Unk_81a590(const Unk_819600_Self*, const Unk_82c210_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);
u32 Unk_7ef3d0(Unk_7ee6b0*, u32);
void Unk_819f30(const Unk_819600_Self*, const Unk_8549c0_Arg&);
bool Unk_8199a0(const Unk_819600_Self*, u8);
bool Unk_819a20_call(const Unk_819a20*);
u8 Unk_8198c0(const Unk_819600_Self*, u8);
bool Unk_81a400(const Unk_819600_Self*, const Unk_857340_Arg&);
void Unk_81a0e0(const Unk_819600_Self*, const Unk_856390_Arg&);
void Unk_81a760(const Unk_819600_Self*, const Unk_8566e0_Arg&);

// 0x710086c4b0
void Unk_86c4b0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x71) != 0) {
        return;
    }
    void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r0), 0x1a)) {
        return;
    }
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6) != 0) {
        return;
    }
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(r0))) {
        return;
    }
    u8 v0 = Unk_7f7690(2) + 2;
    u32 r1 = Unk_819690_call(static_cast<const Unk_819690*>(a0));
    {
        Unk_836520_Arg l0;
        l0.field_4 = 0x1a;
        l0.field_8 = Unk_7f87c0(a1, v0, static_cast<u16>(r1));
        l0.field_1 = a1;
        l0.field_0 = a1;
        Unk_819d00(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    {
        Unk_836520_Arg l1;
        l1.field_4 = 0x28;
        l1.field_8 = Unk_7f87c0(a1, v0, static_cast<u16>(r1));
        l1.field_1 = a1;
        l1.field_0 = a1;
        Unk_819d00(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 6, 1);
}

// 0x710086c990
void Unk_86c990(void* a0, u8 a1) {
    Unk_86c990_Self* self = static_cast<Unk_86c990_Self*>(a0);
    u32 r0 = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_30), 3);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_7e9830(static_cast<Unk_7e8a20*>(self->field_30), 0x12);
    if (r1 != Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))) {
        return;
    }
    void* r2 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r2), 0x1a)) {
        return;
    }
    if (Unk_8196a0_call(reinterpret_cast<const Unk_8196a0*>(self), 6) != 0) {
        return;
    }
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(r2))) {
        return;
    }
    Unk_86c990_S1 l4;
    Unk_86c990_S0 l3;
    {
        Unk_836520_Arg l0;
        l0.field_0 = a1;
        l0.field_4 = 0x1a;
        l0.field_8 = Unk_7f87c0(
            a1, 3, static_cast<u16>(Unk_819690_call(reinterpret_cast<const Unk_819690*>(self))));
        l0.field_13 = false;
        l0.field_1 = a1;
        Unk_819d00(reinterpret_cast<const Unk_819600_Self*>(self), l0);
    }
    {
        Unk_836520_Arg l1;
        l1.field_0 = a1;
        l1.field_4 = 0x27;
        l1.field_8 = Unk_7f87c0(
            a1, 3, static_cast<u16>(Unk_819690_call(reinterpret_cast<const Unk_819690*>(self))));
        l1.field_13 = false;
        l1.field_1 = a1;
        Unk_819d00(reinterpret_cast<const Unk_819600_Self*>(self), l1);
    }
    {
        Unk_840b50_Arg l2;
        l2.field_0 = a1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l2.field_4), 2, 0x3b4);
        Unk_803d60(&l2.field_4, r0);
        Unk_81a030(reinterpret_cast<const Unk_819600_Self*>(self), l2);
    }
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&l3), 9,
                   static_cast<u8>(Unk_81bf40(reinterpret_cast<const Unk_819600_Self*>(self), a1)));
    u8 r3 = Unk_81c1b0(reinterpret_cast<const Unk_819600_Self*>(self),
                       reinterpret_cast<const Unk_7f98e0_Arg*>(&l3), &l4);
    if (static_cast<bool>(r3)) {
        u64 v0 = r3;
        u32 v1 = 0;
        do {
            u8* p0 = reinterpret_cast<u8*>(&l4) + static_cast<u64>(v1);
            if (Unk_7ef5d0(static_cast<Unk_7ee6b0*>(
                               Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), *p0)),
                           0)) {
                Unk_85cfe0_Arg l5;
                l5.field_26 = 1;
                u8 v2 = *p0;
                l5.field_0 = a1;
                l5.field_4 = 2;
                l5.field_8[0] = v2;
                Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l5.field_2c), 2,
                               static_cast<u16>(0x3b8));
                Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l5.field_2c), *p0);
                Unk_819c80(reinterpret_cast<const Unk_819600_Self*>(self),
                           reinterpret_cast<const void*>(&l5));
            }
            u32 v3 = v1 + 1;
            v1 = v3;
        } while (v1 != static_cast<u32>(v0));
    }
    Unk_8196b0_call(reinterpret_cast<const Unk_8196b0*>(self), 6, 1);
}

// 0x710086fbc0
void Unk_86fbc0(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    s32 r2 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(r1), 2, true);
    u32 r3 = Unk_7f0c80(static_cast<const Unk_7ee6b0*>(r1), 1);
    s32 r4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0xe);
    if (r3 == 0) {
        return;
    }
    if (r4 <= r2) {
        return;
    }
    {
        Unk_8542e0_Arg l0;
        l0.field_0 = a1;
        l0.field_2 = 1;
        l0.field_3 = 1;
        l0.field_4[0] = a1;
        l0.field_c[0] = -r2;
        l0.field_20 = 0x11;
        Unk_819bc0(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    {
        Unk_84a910_Arg l1;
        l1.field_0 = a1;
        l1.field_1 = 1;
        l1.field_2 = a1;
        l1.field_8 = 1;
        l1.field_c = r3;
        l1.field_15 = 1;
        l1.field_16 = 1;
        l1.field_17 = 1;
        Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    Unk_86fbc0_Local90 l2;
    *reinterpret_cast<u16*>(&l2) = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l2.field_4));
    l2.field_0 = a1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l2.field_4), 2, 0x33a);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l2.field_4), r0);
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_840b50_Arg*>(&l2));
    l2.field_0 = a1;
    l2.field_1 = 1;
    Unk_81a590(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_82c210_Arg*>(&l2));
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100872420
void Unk_872420(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    void* r3 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1));
    u32 r4 = Unk_7ef3d0(static_cast<Unk_7ee6b0*>(r2), 8);
    u16 v0 = static_cast<s32>(Unk_7ef3d0(static_cast<Unk_7ee6b0*>(r3), 8) + r4) / 2;
    u32 r5 = Unk_7ef3d0(static_cast<Unk_7ee6b0*>(r2), 0xa);
    u16 v1 = static_cast<s32>(Unk_7ef3d0(static_cast<Unk_7ee6b0*>(r3), 0xa) + r5) / 2;
    {
        Unk_8549c0_Arg l0;
        l0.field_0 = r1;
        l0.field_2 = v0;
        l0.field_6 = v1;
        l0.field_c = 1;
        l0.field_e = 1;
        Unk_819f30(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    {
        Unk_8549c0_Arg l1;
        l1.field_0 = a1;
        l1.field_2 = v0;
        l1.field_6 = v1;
        l1.field_c = 1;
        l1.field_e = 1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l1.field_14), 2, 0x5ce);
        Unk_803d60(&l1.field_14, r0);
        Unk_819f30(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x71008725b0
void Unk_8725b0(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    void* r3 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1));
    u32 r4 = Unk_7ef3d0(static_cast<Unk_7ee6b0*>(r2), 9);
    u16 v0 = static_cast<s32>(Unk_7ef3d0(static_cast<Unk_7ee6b0*>(r3), 9) + r4) / 2;
    u32 r5 = Unk_7ef3d0(static_cast<Unk_7ee6b0*>(r2), 0xb);
    u16 v1 = static_cast<s32>(Unk_7ef3d0(static_cast<Unk_7ee6b0*>(r3), 0xb) + r5) / 2;
    {
        Unk_8549c0_Arg l0;
        l0.field_0 = r1;
        l0.field_4 = v0;
        l0.field_8 = v1;
        l0.field_d = 1;
        l0.field_f = 1;
        Unk_819f30(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    {
        Unk_8549c0_Arg l1;
        l1.field_0 = a1;
        l1.field_4 = v0;
        l1.field_8 = v1;
        l1.field_d = 1;
        l1.field_f = 1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l1.field_14), 2, 0x5d2);
        Unk_803d60(&l1.field_14, r0);
        Unk_819f30(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100873f00
void Unk_873f00(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    if (!Unk_8199a0(static_cast<const Unk_819600_Self*>(a0), a1)) {
        return;
    }
    if (Unk_819a20_call(static_cast<const Unk_819a20*>(a0))) {
        return;
    }
    {
        Unk_857340_Arg l0;
        {
            l0.field_c = false;
            l0.field_0 = a1;
            l0.field_4 = 4;
            l0.field_8 = 0;
            l0.field_1 = Unk_8198c0(static_cast<const Unk_819600_Self*>(a0), a1);
        }
        if (!Unk_81a400(static_cast<const Unk_819600_Self*>(a0), l0)) {
            return;
        }
    }
    {
        Unk_856390_Arg l1;
        l1.field_0 = a1;
        l1.field_4 = 0xe;
        Unk_81a0e0(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    {
        Unk_8566e0_Arg l2;
        l2.field_0 = a1;
        l2.field_1 = 1;
        Unk_81a760(static_cast<const Unk_819600_Self*>(a0), l2);
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}
