// Scope: common
//
// Puts what an object carries (its effects) where it is: each at the object or at one
// of its model's joints. Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "field/content/Unk_cfa610.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_13bd600_Vector {
    float32x4_t v;
};
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);

struct Unk_68da30;
struct Unk_17c1a10_T;
struct Unk_17c1a10_Matrix;
Unk_17c1a10_T* Unk_68da30_call(const Unk_68da30* self);
void Unk_17c1a10(Unk_17c1a10_T*, const Unk_17c1a10_Matrix*);

class Unk_239ca40;
template <class T>
bool Unk_61a530(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_239ca40>(Unk_239a498* object);

// The object with the model.
class Unk_c6a4a0_Shown : public Unk_239a418 {
public:
    u8 _60[0x350 - 0x60];
    Unk_cfa610_Model* field_350;
};

// One of what it carries.
struct alignas(16) Unk_c6a4a0_Entry {
    u8 _0[0x120];
    const Unk_68da30* field_120;  // the effect
    Unk_5cfaf0_Name field_128;    // the joint it's at, or empty
    u8 _148[8];
    float32x4_t field_150;  // from there
    float32x4_t field_160;  // its scale
    s32 field_170;
    bool field_174;  // it has to be put
    bool field_175;  // turned round y only
    bool field_176;  // not turned
};
PKMN_SIZE_ASSERT(Unk_c6a4a0_Entry, 0x180);
PKMN_OFFSET_ASSERT(Unk_c6a4a0_Entry, field_150, 0x150);

struct Unk_c6a4a0_Playing {
    u8 _0[0xc];
    bool field_c;
    u8 _d[0x17c - 0xd];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_c6a4a0_Playing, field_17c, 0x17c);

struct Unk_c6a4a0_Self {
    u8 _0[0xa0];
    float32x4_t field_a0;  // its rotation
    float32x4_t field_b0;  // its place
    u8 _c0[0x10];
    float32x4_t field_d0;  // its scale
    u8 _e0[0x400 - 0xe0];
    Unk_239a418_Handle* field_400;
    u8 _408[0x448 - 0x408];
    std::vector<Unk_c6a4a0_Entry> field_448;
    u8 _460[0x18];
    std::vector<Unk_c6a4a0_Playing*> field_478;
};
PKMN_OFFSET_ASSERT(Unk_c6a4a0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_c6a4a0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_c6a4a0_Self, field_478, 0x478);

// The matrix of a scale.
inline Unk_Frame Unk_c6a4a0_FrameOfScale(float32x4_t scale) {
    const uint32x4_t x = {~0u, 0u, 0u, 0u};
    const uint32x4_t y = {0u, ~0u, 0u, 0u};
    const uint32x4_t z = {0u, 0u, ~0u, 0u};
    Unk_Frame frame;
    frame.rows.x = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scale), x));
    frame.rows.y = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scale), y));
    frame.rows.z = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scale), z));
    frame.place = vdupq_n_f32(0.0f);
    return frame;
}
// The product of two vectors of three numbers.
inline float32x4_t Unk_c6a4a0_Times(float32x4_t a, float32x4_t b) {
    f32 x = vgetq_lane_f32(a, 0) * vgetq_lane_f32(b, 0);
    f32 y = vgetq_lane_f32(a, 1) * vgetq_lane_f32(b, 1);
    f32 z = vgetq_lane_f32(a, 2) * vgetq_lane_f32(b, 2);
    float32x4_t v = vdupq_n_f32(0.0f);
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    return vsetq_lane_f32(z, v, 2);
}
inline Unk_Rows Unk_c6a4a0_Identity() {
    return {float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}, float32x4_t{0.0f, 1.0f, 0.0f, 0.0f},
            float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}};
}
inline Unk_cfa610_Model* Unk_c6a4a0_ModelOf(Unk_239a418_Handle* handle) {
    Unk_239a498& object = *reinterpret_cast<Unk_239a498*>(handle->field_60);
    Unk_c6a4a0_Shown* shown =
        Unk_61a530<Unk_239ca40>(&object) ? &static_cast<Unk_c6a4a0_Shown&>(object) : nullptr;
    return shown->field_350;
}
inline Unk_Frame Unk_c6a4a0_FrameOf(const float32x4_t (&m)[4]) {
    return {{m[0], m[1], m[2]}, m[3]};
}

// 0x7100c6a4a0
void Unk_c6a4a0(void* a0, float32x4_t) {
    Unk_c6a4a0_Self* self = static_cast<Unk_c6a4a0_Self*>(a0);
    for (auto it = self->field_478.begin(); it != self->field_478.end();) {
        if ((*it)->field_17c > 0 && (*it)->field_c)
            ++it;
        else
            it = self->field_478.erase(it);
    }
    for (Unk_c6a4a0_Entry& entry : self->field_448) {
        if (!entry.field_174)
            continue;
        entry.field_174 = false;
        const Unk_Frame sizes =
            Unk_c6a4a0_FrameOfScale(Unk_c6a4a0_Times(self->field_d0, entry.field_160));
        Unk_Rows rows;
        if (entry.field_176) {
            rows = Unk_c6a4a0_Identity();
        } else {
            if (entry.field_175)
                rows = Unk_RowsOfAngles(float32x4_t{
                    0.0f,
                    vgetq_lane_f32(
                        Unk_9733f0(reinterpret_cast<const Unk_13bd600_Vector&>(self->field_a0)), 1),
                    0.0f, 0.0f});
            else
                rows = Unk_RowsOf(reinterpret_cast<const Unk_13bd600_Vector&>(self->field_a0).v);
        }
        float32x4_t place;
        if (*entry.field_128.field_8 == '\0') {
            if (entry.field_176) {
                place = self->field_b0 + entry.field_150;
            } else {
                const float32x4_t turned = Unk_Rotate(entry.field_150, self->field_a0);
                place = self->field_b0 + turned;
            }
        } else {
            Unk_cfa610_Model* model = Unk_c6a4a0_ModelOf(self->field_400);
            const s32 at = Unk_612ef0(model, entry.field_128);
            const Unk_cfa610_Joint& joint = model->field_1b8[at];
            const float32x4_t rotation = joint.field_30.field_10.value;
            const float32x4_t translation = joint.field_30.field_20.value;
            place = translation + Unk_Rotate(entry.field_150, rotation);
            Unk_cfa610_Model* of = joint.field_120;
            const s32 index = joint.field_128->field_40;
            Unk_612f70(of, index);
            const Unk_Frame matrix = Unk_Multiply(Unk_c6a4a0_FrameOf(of->field_1b8[index].field_a0),
                                                  Unk_c6a4a0_FrameOf(of->field_60));
            place = Unk_Transform(place, matrix);
        }
        if (Unk_68da30_call(entry.field_120) == nullptr)
            continue;
        const Unk_Frame turn = {rows, vdupq_n_f32(0.0f)};
        const Unk_Frame move = {Unk_c6a4a0_Identity(), place};
        Unk_17c1a10_T* effect = Unk_68da30_call(entry.field_120);
        const Unk_Frame matrix = Unk_Multiply(Unk_Multiply(sizes, turn), move);
        Unk_17c1a10(effect, reinterpret_cast<const Unk_17c1a10_Matrix*>(&matrix));
    }
}
