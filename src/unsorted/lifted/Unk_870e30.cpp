// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_7f1310;
struct Unk_7f2520;
struct Unk_7f2540;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
bool Unk_82d990_call(u32);
u32 Unk_7f2520_getField34c(const Unk_7f2520*);
u32 Unk_7f2540_getField350(const Unk_7f2540*);
bool Unk_7f0500(const Unk_7ee6b0*, u32);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
u64 Unk_7f87c0(u8, u8, u16);
bool Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);
u8 Unk_7eef50(const Unk_7ee6b0*, u32);
u8 Unk_7f1310_getField33f(const Unk_7f1310*);
void Unk_819e30(const Unk_819600_Self*, const Unk_854180_Arg&);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);

// 0x7100870e30
void Unk_870e30(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r1), 0xd)) {
        return;
    }
    if (Unk_82d990_call(Unk_7f2520_getField34c(static_cast<const Unk_7f2520*>(r1)))) {
        return;
    }
    u32 r2 = Unk_7f2540_getField350(static_cast<const Unk_7f2540*>(r1));
    if (r2 == 0) {
        return;
    }
    if (r2 == 0xa5) {
        return;
    }
    if (!Unk_7f0500(static_cast<const Unk_7ee6b0*>(r1), r2)) {
        return;
    }
    u8 v0 = Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r1), 1) ? 5 : 4;
    Unk_836520_Arg l0;
    l0.field_4 = 0xd;
    l0.field_8 = Unk_7f87c0(a1, v0, static_cast<u16>(r2));
    l0.field_1 = r0;
    l0.field_0 = a1;
    if (!Unk_819d00(static_cast<const Unk_819600_Self*>(a0), l0)) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100871cf0
void Unk_871cf0(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1));
    void* r3 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    u8 r4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 1);
    u8 r5 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 2);
    u8 r6 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 3);
    u8 r7 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 4);
    u8 r8 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 5);
    u8 r9 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 6);
    u8 r10 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 7);
    u8 r11 = Unk_7f1310_getField33f(static_cast<const Unk_7f1310*>(r3));
    {
        Unk_854180_Arg l0;
        l0.field_0 = a1;
        l0.field_1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 1);
        l0.field_2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 2);
        l0.field_3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 3);
        l0.field_4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 4);
        l0.field_5 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 5);
        l0.field_6 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 6);
        l0.field_7 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 7);
        l0.field_8 = r11;
        Unk_819e30(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    {
        Unk_854180_Arg l1;
        l1.field_0 = r1;
        l1.field_1 = r4;
        l1.field_2 = r5;
        l1.field_3 = r6;
        l1.field_4 = r7;
        l1.field_5 = r8;
        l1.field_6 = r9;
        l1.field_7 = r10;
        l1.field_8 = Unk_7f1310_getField33f(static_cast<const Unk_7f1310*>(r2));
        Unk_819e30(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    {
        Unk_840b50_Arg l2;
        l2.field_0 = a1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l2.field_4), 2, 0x38c);
        Unk_803d60(&l2.field_4, r0);
        Unk_81a030(static_cast<const Unk_819600_Self*>(a0), l2);
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100871f20
void Unk_871f20(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1));
    void* r3 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    u8 r4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 1);
    u8 r5 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 3);
    {
        Unk_854180_Arg l0;
        l0.field_0 = a1;
        l0.field_1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 1);
        l0.field_3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 3);
        l0.field_2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 2);
        l0.field_4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 4);
        l0.field_5 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 5);
        l0.field_6 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 6);
        l0.field_7 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 7);
        l0.field_8 = Unk_7f1310_getField33f(static_cast<const Unk_7f1310*>(r3));
        Unk_819e30(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    {
        Unk_854180_Arg l1;
        l1.field_0 = r1;
        l1.field_1 = r4;
        l1.field_3 = r5;
        l1.field_2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 2);
        l1.field_4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 4);
        l1.field_5 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 5);
        l1.field_6 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 6);
        l1.field_7 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 7);
        l1.field_8 = Unk_7f1310_getField33f(static_cast<const Unk_7f1310*>(r2));
        Unk_819e30(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    {
        Unk_840b50_Arg l2;
        l2.field_0 = a1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l2.field_4), 2, 0x390);
        Unk_803d60(&l2.field_4, r0);
        Unk_81a030(static_cast<const Unk_819600_Self*>(a0), l2);
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100872120
void Unk_872120(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1));
    void* r3 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    u8 r4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 2);
    u8 r5 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 4);
    {
        Unk_854180_Arg l0;
        l0.field_0 = a1;
        l0.field_1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 1);
        l0.field_3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 3);
        l0.field_2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 2);
        l0.field_4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 4);
        l0.field_5 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 5);
        l0.field_6 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 6);
        l0.field_7 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r3), 7);
        l0.field_8 = Unk_7f1310_getField33f(static_cast<const Unk_7f1310*>(r3));
        Unk_819e30(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    {
        Unk_854180_Arg l1;
        l1.field_0 = r1;
        l1.field_1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 1);
        l1.field_3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 3);
        l1.field_2 = r4;
        l1.field_4 = r5;
        l1.field_5 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 5);
        l1.field_6 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 6);
        l1.field_7 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 7);
        l1.field_8 = Unk_7f1310_getField33f(static_cast<const Unk_7f1310*>(r2));
        Unk_819e30(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    {
        Unk_840b50_Arg l2;
        l2.field_0 = a1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l2.field_4), 2, 0x394);
        Unk_803d60(&l2.field_4, r0);
        Unk_81a030(static_cast<const Unk_819600_Self*>(a0), l2);
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}
