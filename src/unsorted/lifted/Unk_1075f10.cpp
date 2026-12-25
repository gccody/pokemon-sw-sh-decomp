// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1075f10_Self {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0xc];
    u8 field_10;
    u8 field_11;
    u8 _12[0xe];
    float32x4_t field_20;
    f32 field_30;
    u8 _34[0xc];
    u8 field_40;
    u8 field_41;
    u8 _42[0xe];
    float32x4_t field_50;
    f32 field_60;
    u8 _64[0xc];
    u8 field_70;
    u8 field_71;
    u8 _72[0xe];
    float32x4_t field_80;
    f32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_71, 0x71);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1075f10_Self, field_90, 0x90);
struct Unk_1075f10_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0xc];
    u8 field_10;
    u8 field_11;
    u8 _12[0xe];
    float32x4_t field_20;
    f32 field_30;
    u8 _34[0xc];
    u8 field_40;
    u8 field_41;
    u8 _42[0xe];
    float32x4_t field_50;
    f32 field_60;
    u8 _64[0xc];
    u8 field_70;
    u8 field_71;
    u8 _72[0xe];
    float32x4_t field_80;
    f32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_71, 0x71);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1075f10_Arg1, field_90, 0x90);

struct Unk_1075f10_Value;

// 0x7101075f10
bool Unk_1075f10(const Unk_1075f10_Value& a0, const Unk_1075f10_Value& a1) {
    bool result = false;
    const Unk_1075f10_Self* self = reinterpret_cast<const Unk_1075f10_Self*>(&a0);
    const Unk_1075f10_Arg1* p1_ = reinterpret_cast<const Unk_1075f10_Arg1*>(&a1);
    if (self->field_0 == p1_->field_0) {
        if (self->field_1 == p1_->field_1) {
            if (self->field_2 == p1_->field_2) {
                if (self->field_3 == p1_->field_3) {
                    if (self->field_10 == p1_->field_10) {
                        if (self->field_11 == p1_->field_11) {
                            float32x4_t v0 = self->field_20;
                            float32x4_t v1 = p1_->field_20;
                            if (vgetq_lane_f32(v0, 0) == vgetq_lane_f32(v1, 0)) {
                                if (vgetq_lane_f32(v0, 1) == vgetq_lane_f32(v1, 1)) {
                                    if (vgetq_lane_f32(v0, 2) == vgetq_lane_f32(v1, 2)) {
                                        if (self->field_30 == p1_->field_30) {
                                            if (self->field_40 == p1_->field_40) {
                                                if (self->field_41 == p1_->field_41) {
                                                    float32x4_t v2 = self->field_50;
                                                    float32x4_t v3 = p1_->field_50;
                                                    if (vgetq_lane_f32(v2, 0) ==
                                                        vgetq_lane_f32(v3, 0)) {
                                                        if (vgetq_lane_f32(v2, 1) ==
                                                            vgetq_lane_f32(v3, 1)) {
                                                            if (vgetq_lane_f32(v2, 2) ==
                                                                vgetq_lane_f32(v3, 2)) {
                                                                if (self->field_60 ==
                                                                    p1_->field_60) {
                                                                    if (self->field_70 ==
                                                                        p1_->field_70) {
                                                                        if (self->field_71 ==
                                                                            p1_->field_71) {
                                                                            float32x4_t v4 =
                                                                                self->field_80;
                                                                            float32x4_t v5 =
                                                                                p1_->field_80;
                                                                            if (vgetq_lane_f32(v4,
                                                                                               0) ==
                                                                                vgetq_lane_f32(v5,
                                                                                               0)) {
                                                                                if (vgetq_lane_f32(
                                                                                        v4, 1) ==
                                                                                    vgetq_lane_f32(
                                                                                        v5, 1)) {
                                                                                    if (vgetq_lane_f32(
                                                                                            v4,
                                                                                            2) ==
                                                                                        vgetq_lane_f32(
                                                                                            v5,
                                                                                            2)) {
                                                                                        if (self->field_90 ==
                                                                                            p1_->field_90) {
                                                                                            result =
                                                                                                true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return result;
}
