// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7e9ba0;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
struct Unk_8196a0;
struct Unk_85b990_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85b990_Self, field_40, 0x40);
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_819df0(const Unk_819600_Self*, const Unk_84a910_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);
bool Unk_7f05a0(const Unk_7ee6b0*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
void Unk_81a0e0(const Unk_819600_Self*, const Unk_856390_Arg&);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
u16 Unk_819690_call(const Unk_819690*);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
u64 Unk_7f8820(u8, u16);
bool Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
bool Unk_7ef2b0_call(void*);
u32 Unk_7f7ae0_call(u16, u32);
u32 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
u16 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
bool Unk_819b80(const Unk_819600_Self*, const Unk_84d950_Arg&);

// 0x710085a8c0
void Unk_85a8c0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    u8 v0 = 1 << (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x60) != 0);
    Unk_84a910_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = 1;
    l0.field_2 = a1;
    l0.field_8 = 1;
    l0.field_c = v0;
    l0.field_e = 0xc9;
    if (!Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l0)) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x50, 1);
}

// 0x710085a980
void Unk_85a980(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    u8 v0 = 1 << (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x60) != 0);
    Unk_84a910_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = 1;
    l0.field_2 = a1;
    l0.field_8 = 2;
    l0.field_c = v0;
    l0.field_e = 0xca;
    if (!Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l0)) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x50, 1);
}

// 0x710085aa50
void Unk_85aa50(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    u8 v0 = 1 << (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x60) != 0);
    Unk_84a910_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = 1;
    l0.field_2 = a1;
    l0.field_8 = 5;
    l0.field_c = v0;
    l0.field_e = 0xcb;
    if (!Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l0)) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x50, 1);
}

// 0x710085ab20
void Unk_85ab20(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    u8 v0 = 1 << (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x60) != 0);
    Unk_84a910_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = 1;
    l0.field_2 = a1;
    l0.field_8 = 3;
    l0.field_c = v0;
    l0.field_e = 0xcc;
    if (!Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l0)) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x50, 1);
}

// 0x710085abf0
void Unk_85abf0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    u8 v0 = 1 << (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x60) != 0);
    Unk_84a910_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = 1;
    l0.field_2 = a1;
    l0.field_8 = 4;
    l0.field_c = v0;
    l0.field_e = 0xcd;
    if (!Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l0)) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x50, 1);
}

// 0x710085acc0
void Unk_85acc0(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    if (r0 != a1) {
        return;
    }
    if (Unk_7f05a0(
            static_cast<const Unk_7ee6b0*>(Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1)),
            9)) {
        return;
    }
    {
        Unk_856390_Arg l0;
        l0.field_0 = a1;
        l0.field_4 = 9;
        Unk_81a0e0(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    {
        Unk_840b50_Arg l1;
        l1.field_0 = a1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l1.field_4), 2, 0x54c);
        Unk_803d60(&l1.field_4, r0);
        Unk_803d60(&l1.field_4, Unk_819690_call(static_cast<const Unk_819690*>(a0)));
        Unk_81a030(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x50, 1);
}

// 0x710085b840
void Unk_85b840(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    if (r0 != a1) {
        return;
    }
    u16 v0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x60) == 0 ? 0x78 : 0x8c;
    Unk_836520_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = a1;
    l0.field_4 = 0x23;
    l0.field_8 = Unk_7f8820(a1, v0);
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_18), 2, 0x570);
    Unk_803d60(&l0.field_18, r0);
    Unk_803d60(&l0.field_18, Unk_819690_call(static_cast<const Unk_819690*>(a0)));
    if (!Unk_819d00(static_cast<const Unk_819600_Self*>(a0), l0)) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x50, 1);
}

// 0x710085b990
void Unk_85b990(void* a0, u8 a1) {
    Unk_85b990_Self* self = static_cast<Unk_85b990_Self*>(a0);
    u32 r0 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 2);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_8196a0_call(reinterpret_cast<const Unk_8196a0*>(self), 0);
    if (!static_cast<u8>(r1)) {
        return;
    }
    u32 v0 = r1 - 1;
    void* r2 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), static_cast<u8>(v0));
    if (Unk_7ef2b0_call(r2)) {
        return;
    }
    u32 r3 = Unk_7f7ae0_call(
        static_cast<u16>(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))), 6);
    u32 v1 =
        Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x60) == 0 ? r3 : r3 >> 1 & 0x7f;
    Unk_84d950_Arg l0;
    l0.field_0 = a1;
    l0.field_1 = v0;
    l0.field_2 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(r2), static_cast<u8>(v1), true);
    l0.field_4 = 0x1c;
    l0.field_5 = a1;
    l0.field_7 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_10), 2, 0x574);
    Unk_803d60(&l0.field_10, static_cast<u8>(v0));
    Unk_803d60(&l0.field_10, r0);
    Unk_803d60(&l0.field_10, Unk_819690_call(reinterpret_cast<const Unk_819690*>(self)));
    if (!Unk_819b80(reinterpret_cast<const Unk_819600_Self*>(self), l0)) {
        return;
    }
    Unk_819640_call(reinterpret_cast<const Unk_819640*>(self), 0x50, 1);
}
