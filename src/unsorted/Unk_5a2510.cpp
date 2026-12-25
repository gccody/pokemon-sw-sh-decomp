// Scope: common
// Samples of an animation's tracks (flatbuffers tables: times, then values) at a time between two
// keys: vectors, and rotations packed into 48 bits. Tracks without times have one value per frame
// (src/unsorted/Unk_5a2460.cpp is the vectors' one).
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include <algorithm>
#include <cmath>
#include "gflib3/Unk_VectorMath.h"
namespace nn {
namespace util {
namespace detail {
extern const f32 FloatQuaternionEpsilon;
}
}  // namespace util
}  // namespace nn

// Three lanes of a rotation, 15 bits each: `index` is the one left out, `negative` turns all of
// them round.
struct Unk_5a2510_Rotation {
    u64 index : 2;
    u64 negative : 1;
    u64 a : 15;
    u64 b : 15;
    u64 c : 15;
};

inline float32x4_t Unk_Make(f32 x, f32 y, f32 z) {
    return vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2);
}
inline float32x4_t Unk_Make(f32 x, f32 y, f32 z, f32 w) {
    return vsetq_lane_f32(
        w, vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2), 3);
}

// The vector scaled to length 1, or 0 for a very short one.
inline float32x4_t Unk_NormalizeRotation(float32x4_t v) {
    float32x4_t epsilon = vdupq_n_f32(nn::util::detail::FloatQuaternionEpsilon);
    float32x4_t lengthSq = Unk_LengthSq(v);
    float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(rsqrt, lengthSq)));
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
    uint32x4_t isShort = vcgtq_f32(epsilon, lengthSq);
    return vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(vmulq_f32(rsqrt, v)), isShort));
}

// 15 bits from -pi/4 to pi/4.
inline f32 Unk_Expand(u32 value) {
    return value * 4.7938363e-05f - 0.78539816f;
}
// The lane left out, from the length of 1.
inline f32 Unk_Last(f32 a, f32 b, f32 c) {
    return std::sqrt(std::fmax(1.0f - (a * a + b * b + c * c), 0.0f));
}
inline float32x4_t Unk_Signed(const Unk_5a2510_Rotation* rotation, f32 x, f32 y, f32 z, f32 w) {
    if (rotation->negative) {
        x = -x;
        y = -y;
        z = -z;
        w = -w;
    }
    return Unk_Make(x, y, z, w);
}

// 0x71005a2de0
float32x4_t Unk_5a2de0(void* a0) {
    const Unk_5a2510_Rotation* rotation = static_cast<const Unk_5a2510_Rotation*>(a0);
    switch (rotation->index) {
        default: {
            f32 a = Unk_Expand(rotation->a);
            f32 b = Unk_Expand(rotation->b);
            f32 c = Unk_Expand(rotation->c);
            return Unk_Signed(rotation, Unk_Last(a, b, c), a, b, c);
        }
        case 1: {
            f32 a = Unk_Expand(rotation->a);
            f32 b = Unk_Expand(rotation->b);
            f32 c = Unk_Expand(rotation->c);
            return Unk_Signed(rotation, a, Unk_Last(a, b, c), b, c);
        }
        case 2: {
            f32 a = Unk_Expand(rotation->a);
            f32 b = Unk_Expand(rotation->b);
            f32 c = Unk_Expand(rotation->c);
            return Unk_Signed(rotation, a, b, Unk_Last(a, b, c), c);
        }
        case 3: {
            f32 a = Unk_Expand(rotation->a);
            f32 b = Unk_Expand(rotation->b);
            f32 c = Unk_Expand(rotation->c);
            return Unk_Signed(rotation, a, b, c, Unk_Last(a, b, c));
        }
    }
}

// The curve through p1 (t = 0) and p2 (t = 1), with the keys around them for the slopes.
inline float32x4_t Unk_Curve(float32x4_t p0,
                             float32x4_t p1,
                             float32x4_t p2,
                             float32x4_t p3,
                             f32 t) {
    float32x4_t m1 = (p2 - p0) * 0.5f;
    float32x4_t m2 = (p3 - p1) * 0.5f;
    float32x4_t a = m2 + (m1 + (2.0f * p1 - 2.0f * p2));
    float32x4_t b = -3.0f * p1 + 3.0f * p2 - 2.0f * m1 - m2;
    return p1 + (m1 + (b + a * t) * t) * t;
}

struct Unk_5a2510_Vectors {
    struct Value {
        f32 x, y, z;
    };
    static float32x4_t Read(const Value* v) { return Unk_Make(v->x, v->y, v->z); }
    static float32x4_t ReadOuter(const Value* v) {
        float32x2_t xy = {v->x, v->y};
        float32x2_t z = {v->z, 0.0f};
        return vcombine_f32(xy, z);
    }
    static float32x4_t Finish(float32x4_t v) { return v; }
};
struct Unk_5a2510_Rotations {
    struct Value {
        u16 field_0[3];
    };
    static float32x4_t Read(const Value* v) { return Unk_5a2de0(const_cast<Value*>(v)); }
    static float32x4_t ReadOuter(const Value* v) { return Read(v); }
    static float32x4_t Finish(float32x4_t v) { return Unk_NormalizeRotation(v); }
};
template <class Key, class Track>
struct Unk_5a2510_Table : flatbuffers::Table {
    using Values = flatbuffers::Vector<const typename Track::Value*>;
    const flatbuffers::Vector<Key>* field_4() const {
        return GetPointer<const flatbuffers::Vector<Key>*>(4);
    }
    const Values* field_6() const { return GetPointer<const Values*>(6); }

    // The first key and the last are only looked at through their neighbours.
    __attribute__((always_inline)) float32x4_t Sample(f32 time) const {
        const flatbuffers::Vector<Key>* keys = field_4();
        const Values* values = field_6();
        const Key* first = reinterpret_cast<const Key*>(keys->Data());
        const Key* found = std::lower_bound(first + 2, first + values->size() - 1, time);
        u32 next = found - first;
        u32 index = next - 1;
        f32 t =
            (time - static_cast<f32>(first[index])) / static_cast<f32>(first[next] - first[index]);
        float32x4_t p1 = Track::Read(values->Get(index));
        if (t <= 0.0f)
            return p1;
        float32x4_t p2 = Track::Read(values->Get(next));
        if (t >= 1.0f)
            return p2;
        float32x4_t p0 = Track::ReadOuter(values->Get(next - 2));
        float32x4_t p3 = Track::ReadOuter(values->Get(next + 1));
        return Track::Finish(Unk_Curve(p0, p1, p2, p3, t));
    }
};

// 0x71005a2510
float32x4_t Unk_5a2510(void* a0, f32 a1) {
    return static_cast<const Unk_5a2510_Table<u16, Unk_5a2510_Vectors>*>(a0)->Sample(a1);
}

// 0x71005a26f0
float32x4_t Unk_5a26f0(void* a0, f32 a1) {
    return static_cast<const Unk_5a2510_Table<u8, Unk_5a2510_Vectors>*>(a0)->Sample(a1);
}

// Rotations for every whole time: no keys, field 4 has the values.
struct Unk_5a2900_Table : flatbuffers::Table {
    using Values = flatbuffers::Vector<const Unk_5a2510_Rotations::Value*>;
    const Values* field_4() const { return GetPointer<const Values*>(4); }

    float32x4_t Sample(f32 time) const {
        const Values* values = field_4();
        const u32 index = time;
        const f32 t = time - index;
        const float32x4_t p1 = Unk_5a2510_Rotations::Read(values->Get(index));
        if (t <= 0.0f)
            return p1;
        const float32x4_t p2 = Unk_5a2510_Rotations::Read(values->Get(index + 1));
        if (t >= 1.0f)
            return p2;
        return vfmaq_n_f32(p1, p2 - p1, t);
    }
};
struct Unk_5a2900_Vector {
    float32x4_t field_0;
};

// 0x71005a2900
Unk_5a2900_Vector Unk_5a2900(void* a0, f32 a1) {
    return Unk_5a2900_Vector{static_cast<const Unk_5a2900_Table*>(a0)->Sample(a1)};
}

// 0x71005a29c0
float32x4_t Unk_5a29c0(void* a0, f32 a1) {
    return static_cast<const Unk_5a2510_Table<u16, Unk_5a2510_Rotations>*>(a0)->Sample(a1);
}

// 0x71005a2bd0
float32x4_t Unk_5a2bd0(void* a0, f32 a1) {
    return static_cast<const Unk_5a2510_Table<u8, Unk_5a2510_Rotations>*>(a0)->Sample(a1);
}
