// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_836520_Arg;
struct Unk_840b50_List;
struct Unk_882dc0_Local80 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 field_10;
    u8 _11[0x1];
    u8 field_12;
    bool field_13;
    u32 field_14;
    u8 field_18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_882dc0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_882dc0_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_882dc0_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_882dc0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_882dc0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_882dc0_Local80, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_882dc0_Local80, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_882dc0_Local80, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_882dc0_Local80, field_18, 0x18);
struct Unk_888ff0_Local80 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u64 field_8;
    u8 _10[0x2];
    u8 field_12;
    u8 _13[0x1];
    u32 field_14;
    u8 field_18[0x28];
};
PKMN_OFFSET_ASSERT(Unk_888ff0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_888ff0_Local80, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_888ff0_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_888ff0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_888ff0_Local80, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_888ff0_Local80, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_888ff0_Local80, field_18, 0x18);
u32 Unk_819600_call(const Unk_819600*, u32);
u32 Unk_7f7ff0(u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
u64 Unk_7f78c0(u32, u8);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);

// 0x7100882dc0
void Unk_882dc0(void* a0, u32 a1, u32 a2, void* a3, u8 a4) {
    u64* p3_ = static_cast<u64*>(a3);
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != static_cast<u8>(a1)) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x63) == 0) {
        return;
    }
    if (Unk_7f7ff0(a4) == 0) {
        return;
    }
    Unk_882dc0_Local80 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = a1;
    l0.field_12 = 1;
    l0.field_4 = a2;
    u64 v0 = *p3_;
    l0.field_10 = 1;
    l0.field_13 = false;
    l0.field_8 = v0;
    l0.field_1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    Unk_819d00(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_836520_Arg*>(&l0));
}

// 0x7100888ff0
void Unk_888ff0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4e) != 0) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x63) == 0) {
        return;
    }
    if (Unk_7f7ff0(0x1e) == 0) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    Unk_888ff0_Local80 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
    l0.field_14 = 1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_18));
    l0.field_0 = a1;
    l0.field_1 = r0;
    l0.field_4 = 5;
    l0.field_8 = Unk_7f78c0(5, a1);
    l0.field_12 = 1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_18), 2, 0x27e);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_18), static_cast<u8>(r0));
    Unk_819d00(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_836520_Arg*>(&l0));
}
