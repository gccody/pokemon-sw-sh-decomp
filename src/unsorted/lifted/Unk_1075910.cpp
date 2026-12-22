// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1075910_Self {
    u8 field_0;
    u8 field_1;
    u8 _2[0xe];
    float32x4_t field_10;
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1075910_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1075910_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1075910_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1075910_Self, field_20, 0x20);
struct Unk_1075910_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 _2[0xe];
    float32x4_t field_10;
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1075910_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1075910_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1075910_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1075910_Arg1, field_20, 0x20);

// 0x7101075910
bool Unk_1075910(void* a0, void* a1) {
    Unk_1075910_Self* self = static_cast<Unk_1075910_Self*>(a0);
    Unk_1075910_Arg1* p1_ = static_cast<Unk_1075910_Arg1*>(a1);
    if (self->field_0 == p1_->field_0) {
        if (self->field_1 == p1_->field_1) {
            float32x4_t v0 = self->field_10;
            float32x4_t v1 = p1_->field_10;
            if (vgetq_lane_f32(v0, 0) == vgetq_lane_f32(v1, 0)) {
                if (vgetq_lane_f32(v0, 1) == vgetq_lane_f32(v1, 1)) {
                    if (vgetq_lane_f32(v0, 2) == vgetq_lane_f32(v1, 2)) {
                        return self->field_20 == p1_->field_20;
                    }
                    return false;
                }
                return false;
            }
            return false;
        }
        return false;
    }
    return false;
}
