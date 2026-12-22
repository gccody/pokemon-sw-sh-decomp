// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7f2540;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_836520_Arg;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_852610_Arg;
struct Unk_862a90_Arg;
struct Unk_868f60_Local60 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u32 field_4;
    u8 _8[0x2];
    bool field_a;
    u8 _b[0x1];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_868f60_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_868f60_Local60, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_868f60_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_868f60_Local60, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_868f60_Local60, field_c, 0xc);
struct Unk_869d80_Local28 {
    u8 field_0;
    u8 field_1[0x3];
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_869d80_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_869d80_Local28, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_869d80_Local28, field_4, 0x4);
struct Unk_869d80_Local50 {
    u16 field_0;
    u8 _2[0x2];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_869d80_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_869d80_Local50, field_4, 0x4);
struct Unk_870be0_Local90 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 _10[0x3];
    bool field_13;
    u32 field_14;
    u8 field_18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_870be0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_870be0_Local90, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_870be0_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_870be0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_870be0_Local90, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_870be0_Local90, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_870be0_Local90, field_18, 0x18);
struct Unk_870d40_Local80 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 _10[0x4];
    u32 field_14;
    u8 field_18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_870d40_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_870d40_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_870d40_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_870d40_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_870d40_Local80, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_870d40_Local80, field_18, 0x18);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_780d40(u32);
u32 Unk_7efef0(void*, u8);
bool Unk_7f0670(const Unk_7ee6b0*, u32);
void Unk_803c60_set(Unk_803c60*);
bool Unk_819fb0(const Unk_819600_Self*, const Unk_862a90_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u32 Unk_81bf40(const Unk_819600_Self*, u8);
u8 Unk_81c1b0(const Unk_819600_Self*, const Unk_7f98e0_Arg*, void*);
void Unk_819e70(const Unk_819600_Self*, const Unk_852610_Arg&);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
u32 Unk_7f2540_getField350(const Unk_7f2540*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
bool Unk_7eb1e0(u16);
u16 Unk_7f0160(const Unk_7ee6b0*, u32);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
u32 Unk_7f0aa0(const Unk_7ee6b0*, u32);
u64 Unk_7f87c0(u8, u8, u16);
void Unk_803d60(Unk_840b50_List*, u32);
bool Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
u64 Unk_7f87a0(u8, u8);

// 0x7100868f60
void Unk_868f60(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    u32 r1 = Unk_780d40(Unk_7efef0(r0, 0));
    if (Unk_7f0670(static_cast<const Unk_7ee6b0*>(r0), r1)) {
        return;
    }
    Unk_868f60_Local60 l0;
    l0.field_0 = 0x1f;
    void* p0 = l0.field_c;
    l0.field_a = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2) = 0;
    Unk_803c60_set(static_cast<Unk_803c60*>(p0));
    u32 v0 = r1 & 0x1f;
    l0.field_0 = a1;
    l0.field_4 = 0;
    l0.field_2 = v0 & -993 | (v0 & 0x1f) << 5 | 0x4800;
    if (!Unk_819fb0(static_cast<const Unk_819600_Self*>(a0),
                    *reinterpret_cast<Unk_862a90_Arg*>(&l0))) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100869d80
void Unk_869d80(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    Unk_869d80_Local28 l1;
    Unk_869d80_Local50 l0;
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&l0), 9,
                   static_cast<u8>(Unk_81bf40(static_cast<const Unk_819600_Self*>(a0), a1)));
    void* p0 = l1.field_1;
    l1.field_4 = 0;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = Unk_81c1b0(static_cast<const Unk_819600_Self*>(a0),
                            reinterpret_cast<const Unk_7f98e0_Arg*>(&l0), p0);
    Unk_819e70(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_852610_Arg*>(&l1));
    l0.field_0 = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 1, 0x74);
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_840b50_Arg*>(&l0));
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100870be0
void Unk_870be0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    u32 r2 = Unk_7f2540_getField350(static_cast<const Unk_7f2540*>(r1));
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r1), 0x17)) {
        return;
    }
    if (Unk_7eb1e0(static_cast<u16>(r2))) {
        return;
    }
    if (Unk_7f0160(static_cast<const Unk_7ee6b0*>(r1), r2) == 0) {
        return;
    }
    if (Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(r1))) {
        return;
    }
    s32 v0 = (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r1), 1) & 1) != 0 ? 4 : 3;
    Unk_870be0_Local90 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = a1;
    l0.field_4 = 0x17;
    l0.field_8 = Unk_7f87c0(a1, static_cast<u8>(v0), static_cast<u16>(r2));
    l0.field_1 = r0;
    l0.field_13 = false;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_18), 2, 0x2f2);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_18), static_cast<u8>(r0));
    if (!Unk_819d00(static_cast<const Unk_819600_Self*>(a0),
                    *reinterpret_cast<Unk_836520_Arg*>(&l0))) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x7100870d40
void Unk_870d40(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r1), 0xb)) {
        return;
    }
    s32 v0 = (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r1), 1) & 1) != 0 ? 4 : 3;
    Unk_870d40_Local80 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = a1;
    l0.field_1 = r0;
    l0.field_4 = 0xb;
    l0.field_8 = Unk_7f87a0(a1, static_cast<u8>(v0));
    if (!Unk_819d00(static_cast<const Unk_819600_Self*>(a0),
                    *reinterpret_cast<Unk_836520_Arg*>(&l0))) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}
