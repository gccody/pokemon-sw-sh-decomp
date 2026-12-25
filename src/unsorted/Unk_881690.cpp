// Scope: common
#include <string.h>
#include <types.h>
struct Unk_7ee6b0;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_803c60;
struct Unk_819600_Self;
struct Unk_881690_Locala0 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8[0x1e];
    u8 field_26;
    u8 _27[0x1];
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_881690_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_881690_Locala0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_881690_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_881690_Locala0, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_881690_Locala0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_881690_Locala0, field_2c, 0x2c);
struct Unk_881690_S2 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_881690_S2, field_8, 0x8);
struct Unk_881690_S0 {
    u64 _0[0x1];
};
struct Unk_881690_S1 {
    u64 _0[0x1];
};
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u8 Unk_81bf40(const Unk_819600_Self*, u8);
u8 Unk_81c1b0(const Unk_819600_Self*, const Unk_7f98e0_Arg*, void*);
void Unk_803c60_set(Unk_803c60*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
void Unk_819c80(const Unk_819600_Self*, const void*);

// 0x7100881690
void Unk_881690(void* a0, u32 a1, u32 a2) {
    Unk_881690_S0 l0;
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&l0), 4,
                   Unk_81bf40(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1)));
    Unk_881690_S1 l1;
    u8 r0 = Unk_81c1b0(static_cast<const Unk_819600_Self*>(a0),
                       reinterpret_cast<const Unk_7f98e0_Arg*>(&l0), &l1);
    if (!static_cast<u8>(r0)) {
        return;
    }
    Unk_881690_Locala0 l2;
    l2.field_0 = 0x1f;
    void* p0 = l2.field_2c;
    l2.field_4 = 0x2d;
    l2.field_28 = 0;
    memset(l2.field_8, 0, 0x1f);
    Unk_803c60_set(static_cast<Unk_803c60*>(p0));
    u64 v0 = static_cast<u8>(static_cast<u64>(r0));
    l2.field_0 = a1;
    l2.field_26 = 0;
    u32 v1 = 0;
    do {
        u8 v2 = *(reinterpret_cast<u8*>(&l1) + static_cast<u64>(v1));
        if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(
                           Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), v2)),
                       a2)) {
            l2.field_8[l2.field_26] = v2;
            ++l2.field_26;
        }
        u32 v5 = v1 + 1;
        v1 = v5;
    } while (v1 != static_cast<u32>(v0));
    u8 v6 = l2.field_26;
    l2.field_4 = a2;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l2) + 0x2a) = 1;
    if (v6 == 0) {
        return;
    }
    Unk_819c80(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l2));
}
