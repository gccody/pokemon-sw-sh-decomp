// Scope: common
#include <types.h>
struct Unk_1787d90_CommandBuffer;
struct Unk_1788560_View;
struct Unk_1788660_State;
struct Unk_178d730_Address;
struct Unk_17ae7e0_Local50 {
    f32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Local50, field_8, 0x8);
struct Unk_17ae7e0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Local40, field_8, 0x8);
struct Unk_17ae7e0_Self_8;
struct Unk_17ae7e0_Self_38;
struct Unk_17ae7e0_Self_48;
struct Unk_17ae7e0_Self {
    u64 _0[0x1];
    Unk_17ae7e0_Self_8* field_8;
    u8 _10[0x28];
    Unk_17ae7e0_Self_38* field_38;
    u8 _40[0x8];
    Unk_17ae7e0_Self_48* field_48;
    s32 field_50;
    u8 field_54;
    u8 _55[0x3];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Self, field_58, 0x58);
struct Unk_17ae7e0_Self_8 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Self_8, field_4, 0x4);
struct Unk_17ae7e0_S0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ae7e0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_S0, field_8, 0x8);
struct Unk_17ae7e0_Self_38 {
    u64 _0[0x3];
    u32* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Self_38, field_18, 0x18);
struct Unk_17ae7e0_Arg1_b8;
struct Unk_17ae7e0_Arg1_c8;
struct Unk_17ae7e0_Arg1 {
    u64 _0[0x17];
    Unk_17ae7e0_Arg1_b8* field_b8;
    u8 _c0[0x8];
    Unk_17ae7e0_Arg1_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Arg1, field_c8, 0xc8);
struct Unk_17ae7e0_Arg1_c8 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x18];
    s32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Arg1_c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Arg1_c8, field_30, 0x30);
struct Unk_17ae7e0_Self_48 {
    u64 _0[0x8];
    u8 field_40[0x48];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Self_48, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Self_48, field_88, 0x88);
struct Unk_17ae7e0_Arg1_b8 {
    u64 _0[0x49];
    u8 field_248[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17ae7e0_Arg1_b8, field_248, 0x248);
void Unk_1788f20(Unk_1787d90_CommandBuffer*, const Unk_1788560_View*, const f32*, const s32*);
void Unk_1788560(Unk_1787d90_CommandBuffer*, s32, const Unk_1788560_View* const*, const Unk_1788560_View*);
void Unk_1788660(Unk_1787d90_CommandBuffer*, const Unk_1788660_State*);
void Unk_17af4d0(void*, void*, void*);
void Unk_1789690(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_178d730_Address*, u64);
void Unk_17880f0(void*, u32, u32, void*, u32, u32);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_17892a0(Unk_1787d90_CommandBuffer*, s32);
void Unk_179a900(void*, void*);


// 0x71017ae7e0
void Unk_17ae7e0(void* a0, void* a1, void* a2) {
    Unk_17ae7e0_Self* self = static_cast<Unk_17ae7e0_Self*>(a0);
    Unk_17ae7e0_Arg1* p1_ = static_cast<Unk_17ae7e0_Arg1*>(a1);
    Unk_17ae7e0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (!(p0->field_4 & 2)) {
        if (self->field_58 == 0) {
            return;
        }
    } else {
        if (self->field_54 != 0) {
            return;
        }
    }
    Unk_17ae7e0_Local40 l2;
    Unk_17ae7e0_Local50 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_17ae7e0_Self_48* p1 = self->field_48;
    void* l1;
    l1 = p1->field_40;
    Unk_1788f20(static_cast<Unk_1787d90_CommandBuffer*>(a2), reinterpret_cast<const Unk_1788560_View*>(p1->field_40), reinterpret_cast<const f32*>(&l0), nullptr);
    Unk_1788560(static_cast<Unk_1787d90_CommandBuffer*>(a2), 1, reinterpret_cast<const Unk_1788560_View* const*>(&l1), nullptr);
    Unk_1788660(static_cast<Unk_1787d90_CommandBuffer*>(a2), reinterpret_cast<const Unk_1788660_State*>(self->field_48->field_88));
    Unk_17af4d0(self, p1_, a2);
    Unk_17ae7e0_Self_38* p4 = self->field_38;
    s32 v2 = self->field_50;
    Unk_17ae7e0_Arg1_c8* p2 = p1_->field_c8;
    l2 = *reinterpret_cast<const Unk_17ae7e0_Local40*>(&static_cast<Unk_17ae7e0_S0*>(p2->field_10)[p2->field_30]);
    l2.field_0 += v2;
    u32* p5 = p4->field_18;
    Unk_17ae7e0_Arg1_b8* p6 = p1_->field_b8;
    void* p8 = p6->field_248;
    Unk_1789690(static_cast<Unk_1787d90_CommandBuffer*>(a2), *p5, 0, reinterpret_cast<const Unk_178d730_Address*>(&l2), 0x230);
    Unk_17880f0(a2, 3, 1, p8, 6, 0);
    Unk_1789270(static_cast<Unk_1787d90_CommandBuffer*>(a2), 0x80);
    Unk_17892a0(static_cast<Unk_1787d90_CommandBuffer*>(a2), 0x20);
    Unk_179a900(p1_, a2);
    Unk_17ae7e0_Self_8* p7 = self->field_8;
    if (p7 == nullptr) {
        return;
    }
    if (!(p7->field_4 & 2)) {
        return;
    }
    self->field_54 = 1;
}
