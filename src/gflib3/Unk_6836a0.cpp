// Scope: common
#include "gflib3/Unk_6836a0.h"

#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"

namespace {

inline float32x4_t Unk_Row(f32 x, f32 y, f32 z, f32 w) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, w});
}

inline Unk_6836a0_Matrix Unk_ByEdges(f32 left, f32 right, f32 bottom, f32 top, f32 near, f32 far) {
    f32 width = 1.0f / (right - left);
    f32 height = 1.0f / (top - bottom);
    f32 depth = -1.0f / (far - near);
    f32 twice = near + near;
    Unk_6836a0_Matrix m;
    m.field_0 = Unk_Row(width * twice, 0.0f, (left + right) * width, 0.0f);
    m.field_10 = Unk_Row(0.0f, twice * height, (bottom + top) * height, 0.0f);
    m.field_20 = float32x4_t{0.0f, 0.0f, far * depth, near * far * depth};
    m.field_30 = float32x4_t{0.0f, 0.0f, -1.0f, 0.0f};
    return m;
}

inline Unk_6836a0_Matrix Unk_ByAngle(f32 angle, f32 aspect, f32 near, f32 far) {
    Unk_SinCosValue half = Unk_SinCos(angle * 0.5f);
    f32 tan = half.sin / half.cos;
    f32 depth = -1.0f / (far - near);
    f32 cot = 1.0f / tan;
    Unk_6836a0_Matrix m;
    m.field_0 = float32x4_t{cot / aspect, 0.0f, 0.0f, 0.0f};
    m.field_10 = float32x4_t{0.0f, cot, 0.0f, 0.0f};
    m.field_20 = float32x4_t{0.0f, 0.0f, far * depth, near * far * depth};
    m.field_30 = float32x4_t{0.0f, 0.0f, -1.0f, 0.0f};
    return m;
}

inline Unk_6836a0_Matrix Unk_Parallel(f32 left, f32 right, f32 bottom, f32 top, f32 near, f32 far) {
    f32 width = 1.0f / (right - left);
    f32 height = 1.0f / (top - bottom);
    f32 depth = -1.0f / (far - near);
    Unk_6836a0_Matrix m;
    m.field_0 = Unk_Row(width + width, 0.0f, 0.0f, -(left + right) * width);
    m.field_10 = Unk_Row(0.0f, height + height, 0.0f, -(bottom + top) * height);
    m.field_20 = float32x4_t{0.0f, 0.0f, depth, near * depth};
    m.field_30 = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    return m;
}

// The sum of the lanes' products, in every lane.
inline float32x4_t Unk_Dot(float32x4_t a, float32x4_t b) {
    float32x4_t product = vmulq_f32(a, b);
    float32x2_t sum = vadd_f32(vget_high_f32(product), vget_low_f32(product));
    sum = vpadd_f32(sum, sum);
    return vcombine_f32(sum, sum);
}

}  // namespace

// The rows are the view's axes, each with how far the origin is along it.
inline void Unk_6836a0::UpdateView() {
    float32x4_t front = Unk_Normalize(field_0.field_0.field_0 - field_0.field_20.field_0);
    float32x4_t right = Unk_Normalize(Unk_Cross(field_0.field_10.field_0, front));
    float32x4_t up = Unk_Cross(front, right);
    float32x4_t back = -field_0.field_0.field_0;
    f32 x = vgetq_lane_f32(Unk_Dot(right, back), 3);
    f32 y = vgetq_lane_f32(Unk_Dot(up, back), 3);
    f32 z = vgetq_lane_f32(Unk_Dot(front, back), 3);
    right = vsetq_lane_f32(x, right, 3);
    up = vsetq_lane_f32(y, up, 3);
    front = vsetq_lane_f32(z, front, 3);
    field_90[0] = right;
    field_90[1] = up;
    field_90[2] = front;
}

// 0x71006836a0
Unk_6836a0::Unk_6836a0() {
    field_0.field_0.field_0 = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    field_0.field_10.field_0 = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    field_0.field_20.field_0 = float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
    field_30.field_0 = 1;
    field_30.angle.field_4 = 0.69813174f;  // 40 degrees
    field_30.angle.field_8 = 1.6666666f;
    field_30.field_14 = 0.1f;
    field_30.field_18 = 800.0f;
    field_4c = true;
    UpdateView();
    field_4d = true;
    UpdateProjection();
}

// 0x7100683830
void Unk_6836a0::UpdateProjection() {
    if (!field_4d) {
        return;
    }
    switch (field_30.field_0) {
        case 0:
            field_50 =
                Unk_ByEdges(field_30.edges.field_4, field_30.edges.field_8, field_30.edges.field_c,
                            field_30.edges.field_10, field_30.field_14, field_30.field_18);
            break;
        case 1:
            field_50 = Unk_ByAngle(field_30.angle.field_4, field_30.angle.field_8,
                                   field_30.field_14, field_30.field_18);
            break;
        case 2:
            field_50 =
                Unk_Parallel(field_30.edges.field_4, field_30.edges.field_8, field_30.edges.field_c,
                             field_30.edges.field_10, field_30.field_14, field_30.field_18);
            break;
    }
}

// 0x7100683b00
void Unk_6836a0::SetProjection(const Projection& projection) {
    field_30 = projection;
    field_4d = true;
    UpdateProjection();
}

// 0x7100683b30
void Unk_6836a0::SetView(const View& view) {
    field_0 = view;
    field_4c = true;
    UpdateView();
}
