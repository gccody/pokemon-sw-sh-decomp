// Scope: common
// Levels of detail by depth: where each level ends between the nearest and the farthest corner of
// a box, and the level a depth falls in. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include <cmath>

#include "gflib3/Unk_VectorMath.h"

struct Unk_64a470_Lod {
    u8 _0[0x10];
    u8 field_10;           // how many levels
    float32x4_t field_20;  // the box
    float32x4_t field_30;
    f32 field_40;
    f32 field_44;  // how near the camera sees
    u8 _48[0x8];
    f32 field_50;          // from splits by ratio (0) to even ones (1)
    float32x4_t field_60;  // where the camera is
    float32x4_t field_70;  // the way it looks
};
PKMN_OFFSET_ASSERT(Unk_64a470_Lod, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_64a470_Lod, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_64a470_Lod, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_64a470_Lod, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_64a470_Lod, field_60, 0x60);

// Where the levels start and end.
struct Unk_64a470_Splits {
    f32 field_0[5];
};
PKMN_SIZE_ASSERT(Unk_64a470_Splits, 0x14);

Unk_64a470_Splits Unk_64a470(const Unk_64a470_Lod* self);

namespace {

inline float32x4_t Unk_64a470_Make(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}

}  // namespace

// 0x710064a3c0
// The level a depth is in, or -1.
u32 Unk_64a3c0(void* a0, f32 depth) {
    const Unk_64a470_Splits splits = Unk_64a470(static_cast<const Unk_64a470_Lod*>(a0));
    for (u32 i = 0; i < 4; ++i) {
        if (splits.field_0[i + 1] > depth)
            return i;
    }
    return static_cast<u32>(-1);
}

// 0x710064a470
Unk_64a470_Splits Unk_64a470(const Unk_64a470_Lod* self) {
    const f32 near = self->field_44;
    const float32x4_t& lo = self->field_20;
    const float32x4_t& hi = self->field_30;
    const float32x4_t corners[8] = {
        Unk_64a470_Make(lo[0], lo[1], lo[2]), Unk_64a470_Make(hi[0], lo[1], lo[2]),
        Unk_64a470_Make(lo[0], hi[1], lo[2]), Unk_64a470_Make(hi[0], hi[1], lo[2]),
        Unk_64a470_Make(lo[0], lo[1], hi[2]), Unk_64a470_Make(hi[0], lo[1], hi[2]),
        Unk_64a470_Make(lo[0], hi[1], hi[2]), Unk_64a470_Make(hi[0], hi[1], hi[2]),
    };
    f32 least = 3.40282347e+38f;
    f32 most = -3.40282347e+38f;
    for (int i = 0; i < 8; ++i) {
        const float32x4_t way = corners[i] - self->field_60;
        const f32 depth = Unk_Sum(self->field_70 * way);
        least = std::fminf(depth, least);
        most = std::fmaxf(depth, most);
    }

    f32 from = 0.0f;
    f32 to = 0.0f;
    if (most > near) {
        from = std::fmaxf(least, near);
        to = std::fmaxf(most, from + 1.0f);
    }

    Unk_64a470_Splits splits;
    if (to == 0.0f && from == 0.0f) {
        for (f32& split : splits.field_0)
            split = 0.0f;
        return splits;
    }

    const u32 count = self->field_10;
    if (count == 1) {
        splits.field_0[0] = from;
        splits.field_0[1] = to;
        return splits;
    }
    const s64 end = count + 1;
    const f32 blend = self->field_50;
    const f32 step = 1.0f / count;
    for (int i = 0; i < static_cast<int>(count); ++i) {
        const f32 at = i + 1;
        const f32 byRatio = from * std::pow(to / from, step * at);
        const f32 even = from + step * ((to - from) * at);
        splits.field_0[i + 1] = byRatio + blend * (even - byRatio);
    }
    splits.field_0[0] = from;
    splits.field_0[count] = to;
    for (s64 i = end; i < 5; ++i)
        splits.field_0[i] = to;
    return splits;
}
