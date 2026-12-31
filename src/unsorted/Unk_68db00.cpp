// Scope: common
// Puts a model's node where the model is, or where its joint is, and hands the node's matrix to
// what is shown there. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_17c1a10_T;
struct Unk_17c1a10_Matrix;
struct Unk_691560_Result;
void Unk_17c1a10(Unk_17c1a10_T*, const Unk_17c1a10_Matrix*);
Unk_691560_Result* Unk_691560(void*);
float32x4x4_t Unk_59b970(void* model);
void Unk_68de70(void*);
struct Unk_cfa610_Model;
// Brings a joint's matrix up to date.
void Unk_612f70(Unk_cfa610_Model* model, s32 index);

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

struct Unk_68db00_Shown {
    u8 _0[0x2c];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_68db00_Shown, field_2c, 0x2c);

// The scale, copied as a struct.
struct Unk_68db00_Vector {
    float32x4_t field_0;
};
struct Unk_68db00_Node {
    // Its matrix, brought up to date.
    const Unk_Frame& Unk_GetFrame() {
        if (field_c0) {
            field_c0 = false;
            Unk_Rows rows = Unk_RowsOf(field_a0, field_d0.field_0);
            field_60.rows.z = rows.z;
            field_60.place = field_b0;
            field_60.rows.x = rows.x;
            field_60.rows.y = rows.y;
        }
        return field_60;
    }
    void Unk_SetFrame(const Unk_Frame& frame) {
        field_c0 = false;
        field_60 = frame;
    }
    void Unk_SetRotation(float32x4_t rotation) {
        field_c0 = true;
        field_a0 = rotation;
    }
    void Unk_SetPlace(float32x4_t place) {
        field_c0 = true;
        field_b0 = place;
    }
    void Unk_SetScale(const Unk_68db00_Vector& scale) {
        field_d0 = scale;
        field_c0 = true;
    }
    // Whether what it shows is still there.
    bool Unk_IsShown() const { return field_e0 != nullptr && field_e8 == field_e0->field_2c; }

    u8 _0[0x60];
    Unk_Frame field_60;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    Unk_68db00_Vector field_d0;
    Unk_68db00_Shown* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_68db00_Node, field_e8, 0xe8);

// A model's joint, and the model it's in.
struct Unk_68db00_JointData {
    u8 _0[0x40];
    s32 field_40;
};
struct Unk_68db00_Model;
struct Unk_68db00_Joint {
    u8 _0[0xa0];
    Unk_Frame field_a0;
    u8 _e0[0x40];
    Unk_68db00_Model* field_120;
    const Unk_68db00_JointData* field_128;
};
PKMN_OFFSET_ASSERT(Unk_68db00_Joint, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_68db00_Joint, field_120, 0x120);
PKMN_SIZE_ASSERT(Unk_68db00_Joint, 0x130);
struct Unk_68db00_Model {
    u8 _0[0x1b8];
    Unk_68db00_Joint* field_1b8;
};

struct Unk_68db00_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x1e0];
    const Unk_68db00_Joint* field_250;
    float32x4_t field_260;
    Unk_68db00_Node* field_270;
    bool field_278;
    u8 _279[0x1];
    bool field_27a;
    bool field_27b;
};
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_27a, 0x27a);
PKMN_OFFSET_ASSERT(Unk_68db00_Self, field_27b, 0x27b);

// 0x710068db00
void Unk_68db00(void* a0) {
    Unk_68db00_Self* self = static_cast<Unk_68db00_Self*>(a0);
    if (self->field_27b) {
        Unk_68de70(self);
    } else {
        const float32x4x4_t m = Unk_59b970(self);
        const Unk_Frame frame = {{m.val[0], m.val[1], m.val[2]}, m.val[3]};
        if (self->field_27a) {
            self->field_270->Unk_SetFrame(frame);
        } else {
            const float32x4_t rotation = Unk_RotationOf(frame.rows);
            self->field_270->Unk_SetRotation(rotation);
            self->field_270->Unk_SetPlace(frame.place);
        }
    }
    if (self->field_278 && self->field_270->Unk_IsShown()) {
        Unk_691560_Result* shown = Unk_691560(self->field_270);
        const Unk_Frame& now = self->field_270->Unk_GetFrame();
        const Unk_Frame frame = {{now.rows.x, now.rows.y, now.rows.z}, now.place};
        Unk_17c1a10(reinterpret_cast<Unk_17c1a10_T*>(shown),
                    reinterpret_cast<const Unk_17c1a10_Matrix*>(&frame));
    }
}

namespace {

// Where a joint is, brought up to date.
inline const Unk_Frame& Unk_68de70_FrameOf(const Unk_68db00_Joint* joint) {
    Unk_68db00_Model* model = joint->field_120;
    const s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    return model->field_1b8[index].field_a0;
}
// The model that the handle is of, if any.
inline Unk_239a418_Ref<Unk_27771c8> Unk_68de70_Lock(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_27771c8>(handle) : Unk_239a418_Ref<Unk_27771c8>();
}
// The rotation of a matrix (Unk_RotationOf, with the lanes picked one by one).
inline float32x4_t Unk_68de70_RotationOf(const Unk_Rows& rows) {
    const float32x4_t trace = Unk_SquaresOf(rows);
    const float32x4_t left =
        vcombine_f32(float32x2_t{vgetq_lane_f32(rows.x, 1), vgetq_lane_f32(rows.z, 0)},
                     float32x2_t{vgetq_lane_f32(rows.y, 2), 0.0f});
    const float32x4_t right =
        vcombine_f32(float32x2_t{vgetq_lane_f32(rows.y, 0), vgetq_lane_f32(rows.x, 2)},
                     float32x2_t{vgetq_lane_f32(rows.z, 1), 0.0f});
    return Unk_RotationOfSums(trace, vaddq_f32(right, left), vsubq_f32(left, right));
}
// The lengths of a matrix's rows.
inline float32x4_t Unk_68de70_ScaleOf(const Unk_Rows& rows) {
    const f32 x = Unk_Length(rows.x);
    const f32 y = Unk_Length(rows.y);
    const f32 z = Unk_Length(rows.z);
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}
// The matrix of a scale.
inline Unk_Frame Unk_68de70_FrameOfScale(const Unk_68db00_Vector& from) {
    const uint32x4_t x = {~0u, 0u, 0u, 0u};
    const uint32x4_t y = {0u, ~0u, 0u, 0u};
    const uint32x4_t z = {0u, 0u, ~0u, 0u};
    const uint32x4_t scale = vreinterpretq_u32_f32(from.field_0);
    return {{vreinterpretq_f32_u32(vandq_u32(scale, x)), vreinterpretq_f32_u32(vandq_u32(scale, y)),
             vreinterpretq_f32_u32(vandq_u32(scale, z))},
            vdupq_n_f32(0.0f)};
}

}  // namespace

// 0x710068de70: puts the node where the model it follows is, or where the joint of another model is
// within that one, moved by field_260.
void Unk_68de70(void* a0) {
    Unk_68db00_Self* self = static_cast<Unk_68db00_Self*>(a0);
    Unk_239a418_Ref<Unk_27771c8> ref = Unk_68de70_Lock(self->field_68.m_ptr);
    Unk_68db00_Node* owner = reinterpret_cast<Unk_68db00_Node*>(ref.m_ptr);
    if (self->field_250 != nullptr) {
        Unk_Frame joint = Unk_68de70_FrameOf(self->field_250);
        joint.place = vaddq_f32(joint.place, self->field_260);
        const Unk_Frame world = Unk_Multiply(joint, owner->Unk_GetFrame());
        self->field_270->Unk_SetRotation(Unk_68de70_RotationOf(Unk_RowsOf(owner->field_a0)));
        const float32x4_t scale = Unk_68de70_ScaleOf(world.rows);
        self->field_270->Unk_SetPlace(world.place);
        if (self->field_27a) {
            self->field_270->Unk_SetScale({scale});
        }
    } else {
        const float32x4_t rotation = Unk_68de70_RotationOf(Unk_RowsOf(owner->field_a0));
        self->field_270->Unk_SetRotation(rotation);
        const Unk_Frame scaled = Unk_68de70_FrameOfScale(owner->field_d0);
        const float32x4_t offset = Unk_Transform(self->field_260, scaled);
        const float32x4_t turned = Unk_Rotate(offset, rotation);
        self->field_270->Unk_SetPlace(vaddq_f32(owner->field_b0, turned));
        if (self->field_27a) {
            self->field_270->Unk_SetScale(owner->field_d0);
        }
    }
}
