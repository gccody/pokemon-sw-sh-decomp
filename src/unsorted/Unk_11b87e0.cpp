// Scope: common
//
// The update of a camp's object that rings as it's swung (0x71011b87e0): it follows a joint of its
// model. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_1130c00;
struct Unk_1130c10;
struct Unk_cfa610_Model;
bool Unk_1130c00_check(const Unk_1130c00*);
bool Unk_1130c10_getField98(const Unk_1130c10*);
void Unk_612f70(Unk_cfa610_Model* model, s32 index);
void Unk_1128e40(void* name);

struct Unk_11b87e0_Model;
struct Unk_11b87e0_JointData {
    u8 _0[0x40];
    s32 field_40;
};
struct Unk_11b87e0_Joint {
    u8 _0[0xd0];
    float32x4_t field_d0;  // the last row of its matrix
    u8 _e0[0x40];
    Unk_11b87e0_Model* field_120;
    const Unk_11b87e0_JointData* field_128;
};
PKMN_SIZE_ASSERT(Unk_11b87e0_Joint, 0x130);
struct Unk_11b87e0_Model {
    u8 _0[0x60];
    float32x4_t field_60[4];
    u8 _a0[0x1b8 - 0xa0];
    Unk_11b87e0_Joint* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_11b87e0_Model, field_1b8, 0x1b8);

// Where a joint is in the world.
inline float32x4_t Unk_PositionOf(const Unk_11b87e0_Joint* joint) {
    Unk_11b87e0_Model* model = joint->field_120;
    const s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    const float32x4_t local = model->field_1b8[index].field_d0;
    float32x4_t world = vmulq_laneq_f32(model->field_60[0], local, 0);
    world = vfmaq_laneq_f32(world, model->field_60[1], local, 1);
    world = vfmaq_laneq_f32(world, model->field_60[2], local, 2);
    return vaddq_f32(model->field_60[3], world);
}
inline f32 Unk_LengthSq(float32x4_t v) {
    const float32x4_t squares = vmulq_f32(v, v);
    const float32x2_t sums = vadd_f32(vget_high_f32(squares), vget_low_f32(squares));
    return vget_lane_f32(vpadd_f32(sums, sums), 0);
}

// The time since the last update.
struct Unk_11b87e0_Time {
    u64 field_0;
    s64 field_8;
};
class Unk_11b87e0_Clock {
public:
    virtual const Unk_11b87e0_Time* vf0(u32 which);
};
struct Unk_11b87e0_Context {
    Unk_11b87e0_Clock* field_0;
};

struct Unk_11b87e0_Self {
    u8 _0[0x490];
    const Unk_11b87e0_Joint* field_490;
    u8 _498[0x8];
    float32x4_t field_4a0;
    float32x4_t field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_11b87e0_Self, field_4a0, 0x4a0);

// What's given is a temporary.
template <class T>
inline void* Unk_AddressOf(T&& value) {
    return &value;
}

// NON_MATCHING: the original takes the squares' high half before it adds the translation; here it's
// after. The rest is the same.
// 0x71011b87e0
void Unk_11b87e0(void* a0, const Unk_11b87e0_Context& context) {
    Unk_11b87e0_Self* self = static_cast<Unk_11b87e0_Self*>(a0);
    if (!Unk_1130c00_check(static_cast<const Unk_1130c00*>(a0)) ||
        !Unk_1130c10_getField98(static_cast<const Unk_1130c10*>(a0)))
        return;
    const float32x4_t before = self->field_4a0;
    const float32x4_t now = Unk_PositionOf(self->field_490);
    self->field_4a0 = now;
    if (Unk_LengthSq(before) == 0.0f)
        return;
    const float32x4_t moved = vsubq_f32(now, before);
    const f32 time =
        static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
    const float32x4_t speed = vmulq_n_f32(moved, time);
    const float32x4_t change = vsubq_f32(self->field_4b0, speed);
    self->field_4b0 = speed;
    if (Unk_LengthSq(change) > 0.018769f)
        Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_SwingBell")));
}
