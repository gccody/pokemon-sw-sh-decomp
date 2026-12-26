// Scope: common
// What draws an item of a model: the place in the order that its distance gives.
#include <arm_neon.h>
#include <algorithm>
#include <vector>

#include "gflib3/Unk_239d4d8.h"
#include "gflib3/Unk_VectorMath.h"

namespace {

struct Camera {
    u8 _0[0xc8];
    f32 field_c8;  // the nearest,
    f32 field_cc;  // and the farthest it shows
};
struct View {
    u8 _0[0x60];
    float32x4_t field_60[4];
    u8 _a0[0x1d0];
    const Camera* field_270;
};
PKMN_OFFSET_ASSERT(View, field_270, 0x270);
struct Model {
    u8 _0[0x260];
    std::vector<Unk_6301a0_Item, Unk_2771620_Allocator<Unk_6301a0_Item>> field_260;
};
struct Node {
    u8 _0[0x60];
    float32x4_t field_60[4];
};
struct Key {
    u64 field_0 : 10;
    u64 field_a : 24;  // the distance
    u64 field_22 : 30;
};
struct Self {
    u8 _0[0x68];
    const View* field_68;
    u8 _70[0x30];
    Key field_a0;
    u8 _a8[0x10];
    const Model* field_b8;
    u8 _c0[0x100];
    const Node* field_1c0;
    u8 _1c8[0x8];
    s32 field_1d0;
};
PKMN_OFFSET_ASSERT(Self, field_1d0, 0x1d0);

struct Rows4 {
    float32x4_t m[4];
};
inline float32x4_t Unk_Transform(const Rows4& a, float32x4_t v) {
    const float32x4_t x = a.m[0];
    const float32x4_t y = a.m[1];
    const float32x4_t z = a.m[2];
    const float32x4_t w = a.m[3];
    float32x4_t r = vmulq_laneq_f32(x, v, 0);
    r = vfmaq_laneq_f32(r, y, v, 1);
    r = vfmaq_laneq_f32(r, z, v, 2);
    return vfmaq_laneq_f32(r, w, v, 3);
}

}  // namespace

// 0x710061fef0
void Unk_61fef0(void* a0, s32 kind) {
    Self* self = static_cast<Self*>(a0);
    Key key = self->field_a0;
    const View* view = self->field_68;
    const Unk_6301a0_Item& item = self->field_b8->field_260[self->field_1d0];
    const Unk_239d4d8_Box& box = item.field_4c ? item.field_50->field_40 : item.field_0;
    const float32x4_t middle =
        vmulq_f32(vaddq_f32(box.field_0.Get(), box.field_10.Get()), vdupq_n_f32(0.5f));
    Rows4 world = *reinterpret_cast<const Rows4*>(self->field_1c0->field_60);
    world.m[3] = vsetq_lane_f32(1.0f, world.m[3], 3);
    const float32x4_t at = Unk_Transform(world, middle);
    float32x4_t seen = Unk_Transform(*reinterpret_cast<const Rows4*>(view->field_60), at);
    seen = vsetq_lane_f32(0.0f, seen, 3);
    f32 distance = Unk_Length(seen);
    const f32 nearest = view->field_270->field_c8;
    const f32 farthest = view->field_270->field_cc;
    distance = std::min(std::max(nearest, distance), farthest);
    f32 order = 0.0f;
    if (kind == 1)
        order = 1.0f - distance / farthest;
    else if (kind == 2)
        order = distance / farthest;
    key.field_a = static_cast<u64>(order * 16777215.0f);
    self->field_a0 = key;
}
