// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_14bfc40_Arg1 {
    u32 _0[0x5d];
    u8 field_174;
    u8 field_175;
    u8 field_176;
    u8 _177[0x5];
    f32 field_17c;
    f32 field_180;
    f32 field_184;
    f32 field_188;
    f32 field_18c;
    f32 field_190;
    f32 field_194;
    f32 field_198;
    f32 field_19c;
    u32 field_1a0;
    u8 field_1a4;
    u8 field_1a5;
};
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_175, 0x175);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_176, 0x176);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Arg1, field_1a5, 0x1a5);
struct Unk_14bfc40_Self_58 {
    u64 _0[0x16];
    float32x4_t field_b0;
    float32x4_t field_c0;
    u32 field_d0;
    u8 _d4[0x4c];
    float32x4_t field_120;
    u8 _130[0x10];
    u8 field_140;
    u8 field_141;
    u8 _142[0x2];
    u32 field_144;
    u32 field_148;
    u32 field_14c;
};
PKMN_OFFSET_ASSERT(Unk_14bfc40_Self_58, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Self_58, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Self_58, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Self_58, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Self_58, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Self_58, field_141, 0x141);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Self_58, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Self_58, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_14bfc40_Self_58, field_14c, 0x14c);
struct Unk_14bfc40_Self {
    u64 _0[0xb];
    Unk_14bfc40_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14bfc40_Self, field_58, 0x58);

// 0x71014bfc40
void Unk_14bfc40(void* a0, void* a1) {
    Unk_14bfc40_Self* self = static_cast<Unk_14bfc40_Self*>(a0);
    Unk_14bfc40_Arg1* p1_ = static_cast<Unk_14bfc40_Arg1*>(a1);
    Unk_14bfc40_Self_58* p0 = self->field_58;
    p1_->field_1a4 = p0->field_141;
    p1_->field_1a5 = p0->field_140;
    p1_->field_174 = p0->field_144;
    p1_->field_175 = p0->field_148;
    p1_->field_176 = p0->field_14c;
    p1_->field_17c = vgetq_lane_f32(p0->field_b0, 0);
    p1_->field_180 = vgetq_lane_f32(p0->field_b0, 1);
    p1_->field_184 = vgetq_lane_f32(p0->field_b0, 2);
    p1_->field_188 = vgetq_lane_f32(p0->field_c0, 0);
    p1_->field_18c = vgetq_lane_f32(p0->field_c0, 1);
    p1_->field_190 = vgetq_lane_f32(p0->field_c0, 2);
    p1_->field_194 = vgetq_lane_f32(p0->field_120, 0);
    p1_->field_198 = vgetq_lane_f32(p0->field_120, 1);
    p1_->field_19c = vgetq_lane_f32(p0->field_120, 2);
    p1_->field_1a0 = p0->field_d0;
}
