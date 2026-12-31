// Scope: common
//
// The areas of a field object (src/unsorted/Unk_c8e490.cpp): whether a position is in one, and a
// random position in one.
#include <random>

#include <arm_neon.h>
#include <stdlib.h>

#include <nn/util.h>

#include "field/content/Unk_debce0_Owner.h"
#include "gflib3/Unk_Random128.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_ead0f0_Random;
f32 Unk_ead150(Unk_ead0f0_Random* random, f32 max);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);

struct Unk_c8dd80_Vector {
    float32x4_t v;
};

bool Unk_c81620(void* position, void* corners, u32 count);

// A place on the ground.
inline float32x4_t Unk_Flat(f32 x, f32 z) {
    const float32x2_t none = vdup_n_f32(0.0f);
    return vcombine_f32(vset_lane_f32(x, none, 0), vset_lane_f32(z, none, 0));
}

inline f32 Unk_Radian(f32 degree) {
    return degree * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
}

// 0x7100c8dd80
bool Unk_c8dd80(void* place, void* position, void* shape, f32 margin) {
    const Unk_debce0_Area* area = static_cast<const Unk_debce0_Area*>(shape);
    float32x4_t center = *static_cast<const float32x4_t*>(place) + area->field_10;
    Unk_c8dd80_Vector point = *static_cast<const Unk_c8dd80_Vector*>(position);
    point.v = vsetq_lane_f32(0.0f, point.v, 1);
    center = vsetq_lane_f32(0.0f, center, 1);
    switch (area->field_0) {
        case 1: {
            f32 radius = area->field_4 - margin;
            float32x4_t way = center - point.v;
            radius *= radius;
            return Unk_Sum(way * way) <= radius;
        }
        case 2: {
            f32 x = area->field_4 * 0.5f - margin;
            f32 z = area->field_8 * 0.5f - margin;
            float32x4_t corners[4] = {Unk_Flat(-x, z), Unk_Flat(x, z), Unk_Flat(x, -z),
                                      Unk_Flat(-x, -z)};
            float32x4_t rotation = Unk_972c70(Unk_Radian(area->field_c), 0.0f, 0.0f);
            for (s32 i = 0; i < 4; ++i)
                corners[i] = center + Unk_Rotate(corners[i], rotation);
            return Unk_c81620(&point, corners, 4);
        }
    }
    return false;
}

// 0x7100c8e1a0
float32x4_t Unk_c8e1a0(const Unk_debce0_Areas& areas, int index, float margin) {
    if (static_cast<u32>(index) >= 4)
        abort();
    const Unk_debce0_Area& area = areas.field_20[index];
    float32x4_t position = areas.field_0 + area.field_10;
    switch (area.field_0) {
        case 1: {
            s32 angle = std::uniform_int_distribution<s32>(0, 360)(*Unk_24ba5a8->field_98);
            f32 distance = Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98),
                                      area.field_4) -
                           margin;
            float32x4_t way = Unk_Flat(0.0f, distance);
            position = position + Unk_Rotate(way, Unk_972c70(Unk_Radian(angle), 0.0f, 0.0f));
            break;
        }
        case 2: {
            f32 x = area.field_4 * 0.5f - margin;
            f32 z = area.field_8 * 0.5f - margin;
            x = Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), x + x) - x;
            z = Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), z + z) - z;
            float32x4_t way = Unk_Flat(x, z);
            position = position + Unk_Rotate(way, Unk_972c70(Unk_Radian(area.field_c), 0.0f, 0.0f));
            break;
        }
    }
    return position;
}
