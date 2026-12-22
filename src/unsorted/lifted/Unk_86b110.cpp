// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_836520_Arg;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_84a910_Arg;
struct Unk_855ba0_Arg;
struct Unk_86b110_Locala0 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x1];
    u8 field_4[0x4];
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u64 field_10;
    u16 field_18;
    bool field_1a;
    u8 _1b[0x1];
    u8 field_1c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_86b110_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_86b110_Locala0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_86b110_Locala0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_86b110_Locala0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_86b110_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_86b110_Locala0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_86b110_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_86b110_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_86b110_Locala0, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_86b110_Locala0, field_1c, 0x1c);
struct Unk_87ba20_Local70 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 field_10;
    u8 _11[0x2];
    u8 field_13;
    u32 field_14;
    u8 field_18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_87ba20_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87ba20_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_87ba20_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_87ba20_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_87ba20_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_87ba20_Local70, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_87ba20_Local70, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_87ba20_Local70, field_18, 0x18);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7f0ba0(const Unk_7ee6b0*, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_819df0(const Unk_819600_Self*, const Unk_84a910_Arg&);
void Unk_81a6b0(const Unk_819600_Self*, const Unk_855ba0_Arg&);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
u64 Unk_7f78c0(u32, u8);
void Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);

// 0x710086b110
void Unk_86b110(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    if (r0 != a1) {
        return;
    }
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    u32 r2 = Unk_7f0ba0(static_cast<const Unk_7ee6b0*>(r1), 1);
    u32 v0 = static_cast<u8>(r2);
    u32 r3 = Unk_7f0ba0(static_cast<const Unk_7ee6b0*>(r1), 2);
    u32 r4 = Unk_7f0ba0(static_cast<const Unk_7ee6b0*>(r1), 0);
    Unk_86b110_Locala0 l0;
    if (v0 != 0) {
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
        l0.field_2 = a1;
        l0.field_8 = 2;
        l0.field_c = -r2;
        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x17) = 1;
        Unk_819df0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_84a910_Arg*>(&l0));
        l0.field_0 = a1;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1) = 1;
        Unk_81a6b0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_855ba0_Arg*>(&l0));
    }
    if (static_cast<u8>(r3) != 0) {
        l0.field_0 = 0x1f;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
        l0.field_10 = 0;
        void* p1 = l0.field_1c;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
        l0.field_1a = false;
        l0.field_18 = 0;
        Unk_803c60_set(static_cast<Unk_803c60*>(p1));
        l0.field_0 = a1;
        l0.field_1 = 1;
        l0.field_2 = a1;
        l0.field_8 = 4;
        l0.field_c = -r3;
        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x17) = 1;
        Unk_819df0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_84a910_Arg*>(&l0));
        l0.field_0 = a1;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1) = 2;
        Unk_81a6b0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_855ba0_Arg*>(&l0));
    }
    if (static_cast<u8>(r4) == 0) {
        return;
    }
    l0.field_0 = a1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    Unk_81a6b0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_855ba0_Arg*>(&l0));
    *reinterpret_cast<u16*>(&l0) = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    l0.field_0 = a1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, 0x3d0);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), r0);
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_840b50_Arg*>(&l0));
}

// 0x710087ba20
void Unk_87ba20(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x63) == 0) {
        return;
    }
    Unk_87ba20_Local70 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    memset(&l0.field_4, 0, 0x10);
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = a1;
    l0.field_1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    l0.field_4 = 4;
    l0.field_8 = Unk_7f78c0(4, a1);
    l0.field_10 = 1;
    l0.field_13 = 1;
    Unk_819d00(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_836520_Arg*>(&l0));
}
