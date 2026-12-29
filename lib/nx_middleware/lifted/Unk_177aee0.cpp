// Scope: common
#include <types.h>
#include <arm_neon.h>
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_177aee0_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_177aee0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177aee0_Local50, field_8, 0x8);
struct Unk_177aee0_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_177aee0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177aee0_Local60, field_8, 0x8);
struct Unk_177aee0_Arg2_b0;
struct Unk_177aee0_Arg2 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
    u8 field_10[0x88];
    s32 field_98;
    s32 field_9c;
    u8 _a0[0x10];
    Unk_177aee0_Arg2_b0* field_b0;
    u8 _b8[0x1];
    u8 field_b9;
};
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2, field_b9, 0xb9);
struct Unk_177aee0_Arg2_b0 {
    u8 field_0;
    u8 _1[0xf];
    void* field_10;
    u8 _18[0x8];
    u64 field_20;
    u8 _28[0x8];
    s32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2_b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2_b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_177aee0_Arg2_b0, field_30, 0x30);
struct Unk_177aee0_Self {
    u32 _0[0x23];
    s32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_177aee0_Self, field_8c, 0x8c);
struct Unk_177aee0_S0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_177aee0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177aee0_S0, field_8, 0x8);
struct Unk_177b000_Self;
struct Unk_1787d90_CommandBuffer;
struct Unk_177b000_Batches;
struct Unk_178d730_Address;
void Unk_177b000(Unk_177b000_Self*, Unk_1787d90_CommandBuffer*, const Unk_177b000_Batches*, u32, const Unk_178d730_Address*, const Unk_178d730_Address*);

// 0x710177aee0
void Unk_177aee0(void* a0, void* a1, void* a2) {
    Unk_177aee0_Self* self = static_cast<Unk_177aee0_Self*>(a0);
    Unk_177aee0_Arg2* p2_ = static_cast<Unk_177aee0_Arg2*>(a2);
    if (p2_->field_98 < 1) {
        return;
    }
    Unk_177aee0_Arg2_b0* p0 = p2_->field_b0;
    if (p0->field_0 & 2) {
        return;
    }
    if (self->field_8c < p2_->field_9c) {
        return;
    }
    Unk_177aee0_Local50 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_177aee0_S0* p1 = &static_cast<Unk_177aee0_S0*>(p0->field_10)[p0->field_30];
    Unk_177b000_Self* drawer = reinterpret_cast<Unk_177b000_Self*>(self);
    Unk_1787d90_CommandBuffer* command = static_cast<Unk_1787d90_CommandBuffer*>(a1);
    const Unk_177b000_Batches* p2 = reinterpret_cast<const Unk_177b000_Batches*>(p2_->field_10);
    *reinterpret_cast<Unk_Block<0x10>*>(&l0) = *reinterpret_cast<Unk_Block<0x10>*>(p1);
    l0.field_0 += static_cast<u64>(p2_->field_0);
    Unk_177aee0_Local60 l1;
    *reinterpret_cast<Unk_Block<0x10>*>(&l1) = *reinterpret_cast<Unk_Block<0x10>*>(p1);
    u32 v3 = p2_->field_8;
    l1.field_0 += p2_->field_4;
    if (p2_->field_b9 != 0) {
        Unk_177b000(drawer, command, p2, v3 & -2, reinterpret_cast<const Unk_178d730_Address*>(&l0), reinterpret_cast<const Unk_178d730_Address*>(&l1));
        u64 v4 = p2_->field_b0->field_20;
        l0.field_0 = (v4 + 0x7f & -v4) + l0.field_0;
        Unk_177b000(drawer, command, p2, (v3 | 1), reinterpret_cast<const Unk_178d730_Address*>(&l0), reinterpret_cast<const Unk_178d730_Address*>(&l1));
    } else {
        Unk_177b000(drawer, command, p2, v3, reinterpret_cast<const Unk_178d730_Address*>(&l0), reinterpret_cast<const Unk_178d730_Address*>(&l1));
    }
}
