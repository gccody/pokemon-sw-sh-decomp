// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7f88c0;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_8196a0;
struct Unk_8197a0;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
bool Unk_7f88c0_check(const Unk_7f88c0*);
u64 Unk_7f88a0(u8);
u64 Unk_7f78c0(u32, u8);
bool Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
void Unk_819c80(const Unk_819600_Self*, const void*);
void Unk_819640_call(const Unk_819640*, u32, u32);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
u8 Unk_8197a0_call(const Unk_8197a0*, u8);
u64 Unk_7f87a0(u8, u8);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a190(const Unk_819600_Self*, const Unk_82fa10_Arg&);
u8 Unk_819860(const Unk_819600_Self*, u8);
void Unk_81aa40(const Unk_819600_Self*, const Unk_856990_Arg&);

// 0x710086f8e0
void Unk_86f8e0(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    u32 r2 = Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(r1));
    if (r2 == 0) {
        return;
    }
    u32 r3 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r4 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r3));
    u32 r5 = Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(r4));
    if (r5 != 0) {
        return;
    }
    u64 r6 = Unk_7ef750(static_cast<const Unk_7ee6b0*>(r1), r2);
    u64 l0;
    l0 = r6;
    u64 v0;
    if (r2 == 5 && Unk_7f88c0_check(reinterpret_cast<const Unk_7f88c0*>(&l0))) {
        u64 r7 = Unk_7f88a0(a1);
        v0 = r7;
    } else {
        u64 r8 = Unk_7f78c0(r2, a1);
        v0 = r8;
    }
    l0 = v0;
    {
        bool r9;
        {
            Unk_836520_Arg l1;
            l1.field_0 = a1;
            l1.field_4 = r2;
            l1.field_8 = l0;
            l1.field_1 = r3;
            l1.field_13 = 1;
            r9 = Unk_819d00(static_cast<const Unk_819600_Self*>(a0), l1);
        }
        if (r9) {
            {
                Unk_85cfe0_Arg l2;
                l2.field_0 = a1;
                l2.field_4 = r2;
                l2.field_26 = 1;
                l2.field_8[0] = a1;
                Unk_819c80(static_cast<const Unk_819600_Self*>(a0),
                           reinterpret_cast<const void*>(&l2));
            }
            Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x59, 0);
            Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
            return;
        }
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x59, 0);
}

// 0x7100878ca0
void Unk_878ca0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0) == 0) {
        return;
    }
    u8 r0 = Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), a1);
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    u32 v0;
    u32 v1;
    u32 v2;
    u16 v3;
    u8 v4;
    u8 r2 = Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), static_cast<u8>(r1));
    switch (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 1)) {
        case 1: {
            v0 = 0xb;
            v1 = r0;
            v2 = 0x10;
            v3 = 0xb9;
            v4 = a1;
            break;
        }
        case 2: {
            v0 = 0xc;
            v1 = r2;
            v2 = 0x11;
            v3 = 0xbd;
            v4 = r1;
            break;
        }
        case 3: {
            v0 = 0xd;
            v1 = r2;
            v2 = 0x12;
            v3 = 0xc1;
            v4 = r1;
            break;
        }
        default:
            return;
    }
    {
        Unk_82fa10_Arg l0;
        l0.field_38 = false;
        l0.field_0 = a1;
        l0.field_4 = v0;
        l0.field_10 = v1;
        l0.field_8 = Unk_7f87a0(a1, 4);
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_14), 1, v3);
        Unk_803d60(&l0.field_14, static_cast<u8>(v1));
        Unk_81a190(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    if (v4 == 0x1f) {
        return;
    }
    u8 r3 = Unk_819860(static_cast<const Unk_819600_Self*>(a0), v4);
    if (r3 == 5) {
        return;
    }
    Unk_856990_Arg l1;
    l1.field_0 = v2;
    l1.field_2 = r3;
    l1.field_3 = 5;
    Unk_81aa40(static_cast<const Unk_819600_Self*>(a0), l1);
}
