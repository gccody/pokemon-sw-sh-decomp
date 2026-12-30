// Scope: common
//
// Shows a line between two places, given from where the object is seen: both are taken to the
// screen, the lower one first. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_249f330_Type;

struct Unk_ca8e70_Pose {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    u32 field_30;
};
PKMN_SIZE_ASSERT(Unk_ca8e70_Pose, 0x40);
Unk_ca8e70_Pose Unk_ca8e70(void* self);

// A matrix by its columns.
struct Unk_caaf10_Matrix {
    float32x4_t x;
    float32x4_t y;
    float32x4_t z;
    float32x4_t w;
};
struct Unk_caaf10_View {
    u8 _0[0xe0];
    Unk_caaf10_Matrix field_e0;
};
PKMN_OFFSET_ASSERT(Unk_caaf10_View, field_e0, 0xe0);
class Unk_caaf10_Camera : public Unk_239a418 {
public:
    u8 _60[0xc8];
    const Unk_caaf10_View* field_128;
};
PKMN_OFFSET_ASSERT(Unk_caaf10_Camera, field_128, 0x128);

struct Unk_caaf10_Holder {
    u8 _0[0x100];
    Unk_239a418_Ref<Unk_caaf10_Camera> field_100;
    u8 _108[0x528];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_caaf10_Holder, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_caaf10_Holder, field_630, 0x630);
class Unk_caaf10_Part : public Unk_239a418 {
public:
    Unk_caaf10_Holder* field_60;
};
PKMN_OFFSET_ASSERT(Unk_caaf10_Part, field_60, 0x60);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_caaf10_Part> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

void Unk_14e0150(void* self, void* from, void* to);

namespace {
inline Unk_caaf10_Matrix Unk_MatrixOf(Unk_239a418_Ref<Unk_caaf10_Camera> camera) {
    return camera.m_ptr->field_128->field_e0;
}
// The place seen through the matrix, from -1 to 1.
inline float32x4_t Unk_Project(const Unk_caaf10_Matrix& matrix, float32x4_t place) {
    const uint32x4_t xyz = {~0u, ~0u, ~0u, 0u};
    float32x4_t v = vmulq_laneq_f32(matrix.x, place, 0);
    v = vfmaq_laneq_f32(v, matrix.y, place, 1);
    v = vfmaq_laneq_f32(v, matrix.z, place, 2);
    v = vaddq_f32(matrix.w, v);
    const float32x4_t w = vdupq_laneq_f32(v, 3);
    float32x4_t r = vrecpeq_f32(w);
    r = vmulq_f32(r, vrecpsq_f32(r, w));
    r = vmulq_f32(r, vrecpsq_f32(r, w));
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(vmulq_f32(r, v)), xyz));
}
}  // namespace

// 0x7100caaf10
void Unk_caaf10(Unk_249f330_Type* self, const float32x4_t* from, const float32x4_t* to) {
    Unk_239a418_Ref<Unk_caaf10_Part> part(Unk_24ba5a8->field_90);
    Unk_caaf10_Holder* const holder = part.m_ptr->field_60;
    const Unk_ca8e70_Pose pose = Unk_ca8e70(self);
    const float32x4_t place = pose.field_10;
    const Unk_caaf10_Matrix matrix = Unk_MatrixOf(holder->field_100);
    float32x4_t a = Unk_Project(matrix, place + *from);
    float32x4_t b = Unk_Project(matrix, place + *to);
    // To the screen: half of it is 960 by 540.
    a[0] *= 960.0f;
    a[1] *= 540.0f;
    b[0] *= 960.0f;
    b[1] *= 540.0f;
    void* const line = holder->field_630;
    float32x2_t first = vget_low_f32(a[1] > b[1] ? b : a);
    float32x2_t last = vget_low_f32(a[1] > b[1] ? a : b);
    Unk_14e0150(line, &first, &last);
}
