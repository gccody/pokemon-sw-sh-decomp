// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7ee800;
struct Unk_7f2520;
struct Unk_7f2530;
struct Unk_7f2540;
struct Unk_7f2550;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
struct Unk_82d670;
struct Unk_840b50_List;
struct Unk_862a90_Arg;
struct Unk_863ec0_Arg;
struct Unk_870a70_Local98 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u32 field_4;
    u8 _8[0x4];
    u8 field_c[0x28];
};
PKMN_OFFSET_ASSERT(Unk_870a70_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_870a70_Local98, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_870a70_Local98, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_870a70_Local98, field_c, 0xc);
struct Unk_876ea0_Local90 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u32 field_4;
    u8 _8[0x4];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_876ea0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_876ea0_Local90, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_876ea0_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_876ea0_Local90, field_c, 0xc);
struct Unk_876fa0_Local90 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u32 field_4;
    u8 _8[0x4];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_876fa0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_876fa0_Local90, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_876fa0_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_876fa0_Local90, field_c, 0xc);
struct Unk_87c260_Local90 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x4];
    u8 field_c[0x24];
    u8 field_30;
    u8 _31[0x3];
    u32 field_34;
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_87c260_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_87c260_Local90, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_87c260_Local90, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_87c260_Local90, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_87c260_Local90, field_38, 0x38);
u32 Unk_819600_call(const Unk_819600*, u32);
u16 Unk_819690_call(const Unk_819690*);
u8 Unk_7f0ba0(const Unk_7ee6b0*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7f7690(u32);
bool Unk_81ae20(const Unk_819600_Self*, u8);
void Unk_819640_call(const Unk_819640*, u32, u32);
extern const u16 Unk_1f135e4[] __attribute__((visibility("hidden")));
u32 Unk_7f2530_getField341(const Unk_7f2530*);
u8 Unk_7f7220(u32, u8*);
bool Unk_7f0670(const Unk_7ee6b0*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_803c60_set(Unk_803c60*);
bool Unk_819fb0(const Unk_819600_Self*, const Unk_862a90_Arg&);
bool Unk_7ee800_getField273(const Unk_7ee800*);
bool Unk_82d990_call(u32);
u32 Unk_7f2520_getField34c(const Unk_7f2520*);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
u32 Unk_7f2540_getField350(const Unk_7f2540*);
bool Unk_7eba10(u16);
bool Unk_780c60(u32, u32);
u16 Unk_7f0160(const Unk_7ee6b0*, u32);
bool Unk_81be10(const Unk_819600_Self*, u8);
bool Unk_7f05a0(const Unk_7ee6b0*, u32);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
void Unk_82d670_set(Unk_82d670*);
u8 Unk_7f2550_getField34a(const Unk_7f2550*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
bool Unk_81ab10(const Unk_819600_Self*, const Unk_863ec0_Arg&);

// 0x710086f240
void Unk_86f240(void* a0, u8 a1) {
    u32 r0;
    u8 r1;
    u32 v0;
    u32 v1;
label0:;
    r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x12);
    if (r0 == Unk_819690_call(static_cast<const Unk_819690*>(a0))) {
    label1:;
        if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) == a1) {
        label2:;
            r1 = Unk_7f0ba0(static_cast<const Unk_7ee6b0*>(
                                Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1)),
                            3);
            if (static_cast<bool>(r1)) {
            label3:;
                v0 = r1;
                v1 = Unk_7f7690(Unk_1f135e4[v0 < 6 ? v0 : 6]);
            } else {
            label4:;
                v1 = 0;
            }
        label5:;
            if (v1 != 0 || Unk_81ae20(static_cast<const Unk_819600_Self*>(a0), a1)) {
            label6:;
                Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x25, 0x27);
                return;
            }
        label7:;
            return;
        }
    label8:;
        return;
    }
label9:;
}

// 0x7100870a70
void Unk_870a70(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    u32 r0 = Unk_7f2530_getField341(static_cast<const Unk_7f2530*>(
        Unk_8196d0(static_cast<const Unk_819600_Self*>(a0),
                   static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 6)))));
    if (static_cast<u8>(r0) == 0x12) {
        return;
    }
    u32 l0[0x5];
    u8 r1 = Unk_7f7220(r0, reinterpret_cast<u8*>(l0));
    if (!r1) {
        return;
    }
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    u32 v0 = r1;
    u32 v1 = 0;
    u32 v4;
    for (;;) {
        u8* p0 = reinterpret_cast<u8*>(l0) + static_cast<u64>(v1);
        u32 v3;
        if (Unk_7f0670(static_cast<const Unk_7ee6b0*>(r2), *p0)) {
            u32 v2 = v0 + ~v1;
            if (static_cast<s32>(v2) < 1) {
                v3 = v1;
                v4 = v0 - 1;
            } else {
                memcpy(p0,
                       reinterpret_cast<const void*>(reinterpret_cast<u8*>(l0) +
                                                     static_cast<u64>(v1 + 1)),
                       static_cast<s64>(static_cast<s32>(v2)));
                v3 = v1;
                v4 = v0 - 1;
            }
        } else {
            v3 = v1 + 1;
            v4 = v0;
        }
        if (v3 >= v4) {
            break;
        }
        v0 = v4;
        v1 = v3;
    }
    if (v4 == 0) {
        return;
    }
    u8 v5 = reinterpret_cast<u8*>(l0)[Unk_7f7690(v4)];
    Unk_870a70_Local98 l1;
    l1.field_0 = 0x1f;
    void* p1 = l1.field_c;
    memset(&l1.field_2, 0, 0x9);
    Unk_803c60_set(static_cast<Unk_803c60*>(p1));
    s32 v6 = v5 & 0x1f;
    l1.field_0 = a1;
    l1.field_4 = 0;
    l1.field_2 = v6 & -993 | (v6 & 0x1f) << 5 | 0x4800;
    if (!Unk_819fb0(static_cast<const Unk_819600_Self*>(a0),
                    *reinterpret_cast<Unk_862a90_Arg*>(&l1))) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100876ea0
void Unk_876ea0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 5);
    if (r0 == 0) {
        return;
    }
    u32 v0 = 0;
    bool v1 = false;
    do {
        u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), v0 + 6);
        Unk_876ea0_Local90 l0;
        l0.field_0 = 0x1f;
        memset(&l0.field_2, 0, 0x9);
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
        l0.field_0 = r1;
        l0.field_2 = 0x494a;
        l0.field_4 = 0;
        bool v2;
        if (!Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(
                Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1))))) {
            v2 = (v1 | Unk_819fb0(static_cast<const Unk_819600_Self*>(a0),
                                  *reinterpret_cast<Unk_862a90_Arg*>(&l0))) != 0;
        } else {
            v2 = v1;
        }
        u32 v3 = v0 + 1;
        v0 = v3;
        v1 = v2;
    } while (r0 != v0);
    if (!v1) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100876fa0
void Unk_876fa0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 5);
    if (r0 == 0) {
        return;
    }
    u32 v0 = 0;
    bool v1 = false;
    do {
        u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), v0 + 6);
        bool v2;
        if (!Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(
                Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1))))) {
            Unk_876fa0_Local90 l0;
            l0.field_0 = 0x1f;
            memset(&l0.field_2, 0, 0x9);
            Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
            l0.field_0 = r1;
            l0.field_2 = 0x49ad;
            l0.field_4 = 0;
            v2 = (v1 | Unk_819fb0(static_cast<const Unk_819600_Self*>(a0),
                                  *reinterpret_cast<Unk_862a90_Arg*>(&l0))) != 0;
        } else {
            v2 = v1;
        }
        u32 v3 = v0 + 1;
        v0 = v3;
        v1 = v2;
    } while (r0 != v0);
    if (!v1) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x710087c260
void Unk_87c260(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1));
    if (Unk_82d990_call(Unk_7f2520_getField34c(static_cast<const Unk_7f2520*>(r2)))) {
        return;
    }
    if (Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(r2))) {
        return;
    }
    u32 r3 = Unk_7f2540_getField350(static_cast<const Unk_7f2540*>(r2));
    if (Unk_7eba10(static_cast<u16>(r3))) {
        return;
    }
    if (Unk_780c60(r3, 1)) {
        return;
    }
    if (Unk_780c60(r3, 2)) {
        return;
    }
    if (!Unk_7f0160(static_cast<const Unk_7ee6b0*>(r2), r3)) {
        return;
    }
    if (Unk_81be10(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1))) {
        return;
    }
    if (Unk_7f05a0(static_cast<const Unk_7ee6b0*>(r2), 0xc)) {
        return;
    }
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r2), 0x13)) {
        return;
    }
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r2), 5)) {
        return;
    }
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r2), 0x14)) {
        return;
    }
    Unk_87c260_Local90 l0;
    memset(&l0, 0, 0x30);
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
    l0.field_30 = 0x1f;
    l0.field_34 = 0;
    l0.field_38 = 5;
    Unk_82d670_set(reinterpret_cast<Unk_82d670*>(&l0));
    l0.field_30 = r1;
    l0.field_34 = r3;
    l0.field_38 = Unk_7f2550_getField34a(static_cast<const Unk_7f2550*>(r2));
    l0.field_4 |= 0x10;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_c), 2, 0x764);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_c), r0);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_c), static_cast<u8>(r1));
    if (!Unk_81ab10(static_cast<const Unk_819600_Self*>(a0),
                    *reinterpret_cast<Unk_863ec0_Arg*>(&l0))) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}
