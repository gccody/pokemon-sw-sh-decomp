// Scope: common
//
// The camp's object that the console's motion turns (0x71011b2ba0). Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_59bee0.h"

struct Unk_239ca40;
struct Unk_23982a8;
struct Unk_619060_0;
struct Unk_59a7b0;
struct Unk_ea3d20;

namespace nn {
namespace util {
namespace neon {
struct Vector4fType;
}
}  // namespace util
namespace hid {
struct SixAxisSensorState {
    void GetQuaternion(nn::util::neon::Vector4fType* out) const;

    u64 field_0[12];
};
}  // namespace hid
}  // namespace nn

template <>
Unk_239ca40* Unk_59bee0<Unk_239ca40>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_239ca40>&);
template <>
Unk_23982a8* Unk_59bee0<Unk_23982a8>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_23982a8>&);
void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
u64 Unk_59a7b0_call(const Unk_59a7b0*);

// The sensors: slot 3 gives the state of one.
class Unk_11b2ba0_Sensors {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 which, nn::hid::SixAxisSensorState* out);
};
struct Unk_ea3d20_Result {
    u8 _0[0x210];
    Unk_11b2ba0_Sensors* field_210;
};
Unk_ea3d20_Result* Unk_ea3d20_getField160Ptr(Unk_ea3d20*);
extern Unk_ea3d20* Unk_24ba608;

struct Unk_11b2ba0_Rotation {
    u64 field_0;
    u64 field_8;
};
inline const Unk_11b2ba0_Rotation& Unk_NoRotation() {
    return reinterpret_cast<const Unk_11b2ba0_Rotation&>(Unk_1f07bd0);
}

struct Unk_11b2ba0_Self {
    // Takes the sensor's rotation, in the game's axes, as the one to start from.
    void Unk_Start() {
        const Unk_59bee0_Tag<Unk_23982a8> tag = {};
        Unk_ea3d20_Result* pads = Unk_ea3d20_getField160Ptr(Unk_24ba608);
        nn::hid::SixAxisSensorState state = {};
        if (field_e1 != 0)
            pads->field_210->vf3(1, &state);
        else
            pads->field_210->vf3(2, &state);
        field_c0 = Unk_NoRotation();
        state.GetQuaternion(reinterpret_cast<nn::util::neon::Vector4fType*>(&field_b0));
        const float32x4_t v = field_b0;
        field_b0 = vcombine_f32(float32x2_t{-vgetq_lane_f32(v, 0), vgetq_lane_f32(v, 2)},
                                vzip2_f32(vget_low_f32(v), vget_high_f32(v)));
        field_150 = 0;
        if (Unk_23982a8* object = Unk_59bee0(field_80, tag))
            Unk_59a7b0_call(reinterpret_cast<const Unk_59a7b0*>(object));
    }

    u8 _0[0x80];
    Unk_27771c8* field_80;
    u8 _88[0xb0 - 0x88];
    float32x4_t field_b0;
    Unk_11b2ba0_Rotation field_c0;
    Unk_11b2ba0_Rotation field_d0;
    bool field_e0;
    u8 field_e1;
    u8 _e2[0xe8 - 0xe2];
    bool field_e8;
    u32 field_ec;
    u8 _f0[0x150 - 0xf0];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_11b2ba0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11b2ba0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11b2ba0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11b2ba0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_11b2ba0_Self, field_150, 0x150);

// 0x71011b2ba0
void Unk_11b2ba0(void* a0, bool enable, bool right) {
    Unk_11b2ba0_Self* self = static_cast<Unk_11b2ba0_Self*>(a0);
    if (self->field_e0 == enable && (self->field_e1 != 0) == right)
        return;
    self->field_e1 = right;
    self->field_c0 = Unk_NoRotation();
    if (enable)
        self->Unk_Start();
    if (Unk_239ca40* object = Unk_59bee0<Unk_239ca40>(self->field_80, {}))
        Unk_619060(reinterpret_cast<Unk_619060_0*>(object), enable, 0);
    self->field_e8 = false;
    self->field_ec = 0;
    self->field_e0 = enable;
    self->field_d0 = Unk_NoRotation();
}
