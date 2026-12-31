// Scope: common
// A drawer's lists of what it shows, one for each level of detail: the box around them, and which
// of them a camera sees. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <vector>

#include <types.h>

#include "gflib3/Unk_239d280.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_Matrix4.h"

// Its type's test is out of line here (0x7100644cd0).
template <class T>
bool Unk_61a530(Unk_239a498* object);
extern template bool Unk_61a530<Unk_239d280>(Unk_239a498* object);

struct Unk_61fee0;
struct Unk_61fec0_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
// Whether it's to be drawn at all.
bool Unk_61f790(void* shown);
Unk_61fec0_Matrix4 Unk_61fec0(void* shown);
bool Unk_61fee0_call(const Unk_61fee0* shown);
void Unk_601140(Unk_239a418* object, bool on, u32 which);

// A box: its least and its greatest corner.
struct Unk_643e60_Vector {
    union {
        f32 f[4];
        float32x4_t v;
    };
};
PKMN_SIZE_ASSERT(Unk_643e60_Vector, 0x10);
struct Unk_643e60_Box {
    Unk_643e60_Box() {}
    Unk_643e60_Box(float32x4_t least, float32x4_t greatest) {
        field_0.v = least;
        field_10.v = greatest;
    }

    void Unk_Add(const Unk_643e60_Box& other) {
        field_0.v = vminq_f32(other.field_0.v, field_0.v);
        field_10.v = vmaxq_f32(other.field_10.v, field_10.v);
    }

    Unk_643e60_Vector field_0;
    Unk_643e60_Vector field_10;
};
PKMN_SIZE_ASSERT(Unk_643e60_Box, 0x20);

// What a shape is of.
struct Unk_643e60_Model : Unk_239a418 {
    Unk_239a418* field_60;
    const Unk_61e6e0_Model* field_68;
};
PKMN_OFFSET_ASSERT(Unk_643e60_Model, field_68, 0x68);

struct Unk_643e60_Self {
    u8 _0[0x210];
    std::vector<Unk_239a418_Ref<Unk_239a418_Handle>,
                Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418_Handle>>>
        field_210[4];
};
PKMN_OFFSET_ASSERT(Unk_643e60_Self, field_210, 0x210);
PKMN_SIZE_ASSERT(Unk_643e60_Self, 0x2d0);

namespace {

// The object that a list has, if it's still there and of the type.
inline Unk_239d280* ShownOf(const Unk_239a418_Ref<Unk_239a418_Handle>& weak) {
    Unk_239a418_Handle* handle = weak.m_ptr;
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (object == nullptr || !Unk_61a530<Unk_239d280>(object))
        return nullptr;
    return static_cast<Unk_239d280*>(object);
}

// Three lanes of a vector, and w.
inline float32x4_t WithW(float32x4_t v, f32 w) {
    return vcombine_f32(vget_low_f32(v), float32x2_t{v[2], w});
}
// A point: its w isn't set.
inline float32x4_t Make(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}
// A point taken through a matrix, and divided by its w.
inline float32x4_t Project(float32x4_t point, const Unk_61fec0_Matrix4& m) {
    const float32x4_t p = WithW(point, 1.0f);
    float32x4_t r = vmulq_laneq_f32(m.field_0, p, 0);
    r = vfmaq_laneq_f32(r, m.field_10, p, 1);
    r = vfmaq_laneq_f32(r, m.field_20, p, 2);
    r = vfmaq_laneq_f32(r, m.field_30, p, 3);
    r = r * (1.0f / r[3]);
    return Make(r[0], r[1], r[2]);
}
// The box around eight points.
inline Unk_643e60_Box BoxAround(const float32x4_t (&points)[8]) {
    float32x4_t least = WithW(points[0], 1.0f), greatest = least;
    for (s32 i = 1; i < 8; ++i) {
        least = vminq_f32(least, WithW(points[i], 1.0f));
        greatest = vmaxq_f32(greatest, WithW(points[i], 1.0f));
    }
    return Unk_643e60_Box(least, greatest);
}
// Eight points taken through a matrix.
inline void Project(float32x4_t (&points)[8], const Unk_61fec0_Matrix4& m) {
    for (float32x4_t& point : points)
        point = Project(point, m);
}
// The box around a box taken through a matrix.
inline Unk_643e60_Box BoxOf(const Unk_643e60_Box& box, const Unk_61fec0_Matrix4& m) {
    const float32x4_t low = box.field_0.v, high = box.field_10.v;
    float32x4_t points[] = {Make(low[0], low[1], low[2]),   Make(high[0], low[1], low[2]),
                            Make(low[0], high[1], low[2]),  Make(high[0], high[1], low[2]),
                            Make(low[0], low[1], high[2]),  Make(high[0], low[1], high[2]),
                            Make(low[0], high[1], high[2]), Make(high[0], high[1], high[2])};
    Project(points, m);
    return BoxAround(points);
}
// The box of a mesh's vertices.
inline const Unk_643e60_Box& MeshBoxOf(const Unk_239d280* shown) {
    return reinterpret_cast<const Unk_643e60_Box&>(
        static_cast<const Unk_643e60_Model*>(shown->field_1c8.m_ptr)
            ->field_68->field_260[shown->field_1d0]);
}

}  // namespace

// 0x7100643e60: the box around what's shown nearest.
Unk_643e60_Box Unk_643e60(void* p) {
    Unk_643e60_Self* self = static_cast<Unk_643e60_Self*>(p);
    Unk_643e60_Box result;
    bool first = true;
    for (const auto& weak : self->field_210[0]) {
        Unk_239d280* shown = ShownOf(weak);
        if (shown == nullptr || !Unk_61f790(shown))
            continue;
        const Unk_643e60_Box own = MeshBoxOf(shown);
        Unk_643e60_Box box = BoxOf(own, Unk_61fec0(shown));
        if (!first)
            box.Unk_Add(result);
        first = false;
        result = box;
    }
    if (first) {
        result.field_10.v = float32x4_t{0.001f, 0.001f, 0.001f, 1.0f};
        result.field_0.v = float32x4_t{-0.001f, -0.001f, -0.001f, 1.0f};
    }
    return result;
}

// 0x7100644110: what's drawn at a level of detail with a camera's matrix.
void Unk_644110(void* p, s32 level, Unk_61fec0_Matrix4 camera, bool kept) {
    Unk_643e60_Self* self = static_cast<Unk_643e60_Self*>(p);
    for (const auto& weak : self->field_210[level]) {
        Unk_239d280* shown = ShownOf(weak);
        if (shown == nullptr || !(shown->field_78 & 1))
            continue;
        bool visible;
        if (kept && Unk_61fee0_call(reinterpret_cast<const Unk_61fee0*>(shown))) {
            visible = true;
        } else {
            Unk_643e60_Box box;
            if (shown->field_1dc != 0) {
                box = reinterpret_cast<const Unk_643e60_Box&>(shown->field_1e0);
            } else {
                const Unk_643e60_Box own = MeshBoxOf(shown);
                box = BoxOf(own, Unk_61fec0(shown));
            }
            const Unk_643e60_Box seen = BoxOf(box, camera);
            const float32x4_t one = vdupq_n_f32(1.0f);
            const float32x4_t depth = vminq_f32(seen.field_10.v + one, one - seen.field_0.v);
            visible = depth[0] >= 0.0f && depth[1] >= 0.0f && depth[2] >= 0.0f;
        }
        Unk_601140(shown, visible, 2);
    }
}
