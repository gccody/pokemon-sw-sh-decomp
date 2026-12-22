// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f09c0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_836520_Arg;
struct Unk_838f90_Arg;
struct Unk_840b50_List;
struct Unk_857770_Arg;
struct Unk_877400_Local70 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 _4[0x4];
    u16 field_8;
    u8 _a[0x2];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_877400_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_877400_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_877400_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_877400_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_877400_Local70, field_c, 0xc);
struct Unk_879480_Local80 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 _10[0x4];
    u32 field_14;
    u8 field_18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_879480_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_879480_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_879480_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_879480_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_879480_Local80, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_879480_Local80, field_18, 0x18);
struct Unk_87b060_Local90 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 _10[0x4];
    u32 field_14;
    u8 field_18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_87b060_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87b060_Local90, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_87b060_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_87b060_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_87b060_Local90, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_87b060_Local90, field_18, 0x18);
struct Unk_87d160_Local60 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
    u8 _5[0x3];
    u16 field_8;
    u8 _a[0x2];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_87d160_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87d160_Local60, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_87d160_Local60, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_87d160_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_87d160_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_87d160_Local60, field_c, 0xc);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7f09c0_getField76(const Unk_7f09c0*);
bool Unk_786d90(u16);
bool Unk_786e70(u16);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a510(const Unk_819600_Self*, const Unk_838f90_Arg&);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
u64 Unk_7f87c0(u8, u8, u16);
bool Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
bool Unk_7f0670(const Unk_7ee6b0*, u32);
u64 Unk_7f7940(u8, u8);
void Unk_81a600(const Unk_819600_Self*, const Unk_857770_Arg&);

// 0x7100877400
void Unk_877400(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    u32 r1 = Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(
        Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))));
    bool r2 = Unk_786d90(static_cast<u16>(r1));
    if (!r2 && !Unk_786e70(static_cast<u16>(r1))) {
        return;
    }
    Unk_877400_Local70 l0;
    *reinterpret_cast<u64*>(&l0) = 0x1f000000001f1f;
    l0.field_8 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
    l0.field_0 = a1;
    l0.field_1 = r0;
    l0.field_2 = 0;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_c), 2, 0x5de);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_c), static_cast<u8>(r0));
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_c), static_cast<u16>(r1));
    Unk_81a510(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_838f90_Arg*>(&l0));
}

// 0x7100879480
void Unk_879480(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(
                       Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))),
                   1)) {
        return;
    }
    Unk_879480_Local80 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = a1;
    l0.field_1 = r0;
    l0.field_4 = 0x25;
    l0.field_8 = Unk_7f87c0(a1, 1, 0xc);
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_18), 2, 0x64c);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_18), static_cast<u8>(r0));
    if (!Unk_819d00(static_cast<const Unk_819600_Self*>(a0),
                    *reinterpret_cast<Unk_836520_Arg*>(&l0))) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x710087b060
void Unk_87b060(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1));
    bool r3 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r2), 0x16);
    if (r3) {
        return;
    }
    bool r4 = Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r2), 0x2b);
    if (r4) {
        return;
    }
    bool r5 = Unk_7f0670(static_cast<const Unk_7ee6b0*>(r2), 7);
    if (r5) {
        return;
    }
    Unk_87b060_Local90 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = a1;
    l0.field_1 = r1;
    l0.field_4 = 0x16;
    u64 r6 = Unk_7f7940(a1, a1);
    l0.field_8 = r6;
    bool r7 = Unk_819d00(static_cast<const Unk_819600_Self*>(a0),
                         *reinterpret_cast<Unk_836520_Arg*>(&l0));
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = a1;
    l0.field_1 = r1;
    l0.field_4 = 0x2b;
    u64 r8 = Unk_7f7940(a1, a1);
    l0.field_8 = r8;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_18), 2, 0x7ba);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_18), static_cast<u8>(r1));
    bool r9 = Unk_819d00(static_cast<const Unk_819600_Self*>(a0),
                         *reinterpret_cast<Unk_836520_Arg*>(&l0));
    if (!r7 && !r9) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x710087d160
bool Unk_87d160(void* a0, u8 a1) {
    u32 r0 = Unk_7f09c0_getField76(
        static_cast<const Unk_7f09c0*>(Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1)));
    if (!Unk_786d90(static_cast<u16>(r0))) {
        return false;
    }
    Unk_87d160_Local60 l0;
    *reinterpret_cast<u64*>(&l0) = 0x1f000000001f1f;
    l0.field_8 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
    l0.field_0 = a1;
    l0.field_1 = a1;
    l0.field_2 = 0;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x9) = 1;
    Unk_81a510(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_838f90_Arg*>(&l0));
    l0.field_0 = a1;
    l0.field_1 = a1;
    l0.field_2 = r0;
    l0.field_4 = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x8) = 1;
    Unk_81a600(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_857770_Arg*>(&l0));
    return true;
}
