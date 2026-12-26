// Scope: common
//
// Moves a body (Unk_2399268, a sphere) out of the shapes (Unk_23991b0) it touches: spheres, boxes,
// triangles and meshes. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <limits>
#include <vector>

#include "gflib3/Unk_5cb100_Array.h"
#include "gflib3/Unk_5cbe20.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

class Unk_23991b0 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    u32 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_1b0, 0x1b0);

struct Unk_2399268_List {
    std::vector<u64, Unk_239a418_StdAllocator<u64>> field_0;
    u64 field_20;
    u32 field_28;
};

class Unk_2399268 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    bool field_1b0;
    u32 field_1b4;
    Unk_2399268_List field_1b8;
    Unk_2399268_List field_1e8;
    bool field_218;
    u32 field_21c;
};
PKMN_SIZE_ASSERT(Unk_2399268, 0x220);

using Unk_5cc6b0_Weak = Unk_239a418_Ref<Unk_239a418_Handle>;
using Unk_5cc6b0_Array = Unk_5cb100_Array<Unk_5cc6b0_Weak>;

// A mesh: boxes, each with a group of triangles.
struct Unk_5cd4a0_Point {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_5cd4a0_Kind {
    u64 field_0;
};
struct Unk_5cd4a0_Group;
struct Unk_5cd4a0_Part {
    Unk_5cd4a0_Group* field_0;
    std::vector<u16, Unk_239a418_StdAllocator<u16>> field_8;
    u8 _28[0x10];
    Unk_5cd4a0_Kind* field_38;
};
PKMN_OFFSET_ASSERT(Unk_5cd4a0_Part, field_38, 0x38);
template <class T>
struct Unk_5cd4a0_Owned {
    T* field_0;
    u64 field_8[3];
};
template <class T>
using Unk_5cd4a0_List =
    std::vector<Unk_5cd4a0_Owned<T>, Unk_239a418_StdAllocator<Unk_5cd4a0_Owned<T>>>;
struct Unk_5cd4a0_Group {
    std::vector<Unk_5cd4a0_Point, Unk_239a418_StdAllocator<Unk_5cd4a0_Point>> field_0;
    u8 _20[0x10];
    Unk_5cd4a0_List<Unk_5cd4a0_Part> field_30;
};
PKMN_OFFSET_ASSERT(Unk_5cd4a0_Group, field_30, 0x30);
struct Unk_5cd4a0_Box {
    float32x4_t field_0;
    float32x4_t field_10;
    Unk_5cd4a0_Group* field_20;
};
struct Unk_5cd4a0_Mesh {
    u8 _0[0x60];
    Unk_5cd4a0_List<Unk_5cd4a0_Box> field_60;
};

struct Unk_5cd0c0_Filter {
    bool (*field_0)(void* storage, Unk_23991b0* shape);
    u64 field_8[3];
    u8 field_20[0x20];
};

inline const Unk_5cc6b0_Weak* begin(const Unk_5cc6b0_Array& array) {
    return array.m_data;
}
inline const Unk_5cc6b0_Weak* end(const Unk_5cc6b0_Array& array) {
    return array.m_data + array.m_size;
}

namespace {
inline float32x4_t& Unk_Vector(Unk_5cbe20_Value& value) {
    return reinterpret_cast<float32x4_t&>(value);
}
// A vector times a number, its w cleared: lane by lane, and in two halves.
inline float32x4_t Unk_Scaled(f32 by, float32x4_t v) {
    float32x4_t scaled = vdupq_n_f32(0.0f);
    scaled = vsetq_lane_f32(by * vgetq_lane_f32(v, 0), scaled, 0);
    scaled = vsetq_lane_f32(by * vgetq_lane_f32(v, 1), scaled, 1);
    return vsetq_lane_f32(by * vgetq_lane_f32(v, 2), scaled, 2);
}
inline float32x4_t Unk_ScaledHalves(f32 by, float32x4_t v) {
    return vcombine_f32(float32x2_t{by * v[0], by * v[1]}, float32x2_t{by * v[2], 0.0f});
}
inline f32 Unk_Clamp(f32 value, f32 most) {
    if (value > most)
        value = most;
    if (value < -most)
        value = -most;
    return value;
}
inline float32x4_t Unk_Xyz(float32x4_t v) {
    return vcombine_f32(vget_low_f32(v), float32x2_t{vgetq_lane_f32(v, 2), 0.0f});
}
inline float32x4_t Unk_Load(const Unk_5cd4a0_Point& point) {
    return float32x4_t{point.field_0, point.field_4, point.field_8, 0.0f};
}
template <class List>
inline bool Unk_Has(const List& list, u64 what) {
    for (u64 one : list) {
        if (one == what)
            return true;
    }
    return false;
}
template <class T>
inline Unk_239a418_Ref<T> Unk_LockWeak(const Unk_5cc6b0_Weak& weak) {
    return weak.m_ptr != nullptr ? Unk_Lock<T>(weak.m_ptr) : Unk_239a418_Ref<T>();
}
// The object as it is, without a reference.
template <class T>
inline T* Unk_Peek(const Unk_5cc6b0_Weak& weak) {
    if (weak.m_ptr == nullptr || weak.m_ptr->field_60 == nullptr)
        return nullptr;
    auto* object = reinterpret_cast<Unk_239a498*>(weak.m_ptr->field_60);
    return Unk_IsKind<T>(object->vf_type()) ? static_cast<T*>(object) : nullptr;
}
// Puts an object in the first of four places that's empty.
inline void Unk_Note(void** all, void* object) {
    void*(&places)[4] = *reinterpret_cast<void*(*)[4]>(all);
    for (void*& place : places) {
        if (place == nullptr) {
            place = object;
            return;
        }
    }
}
inline bool Unk_IsAlive(const Unk_5cc6b0_Weak& weak) {
    return weak.m_ptr != nullptr && weak.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}
}  // namespace

// Its callers call it, though they know that it only reads (0x71005cd4a0 keeps what it has loaded
// over the call): it isn't inlined, but is in the same file.
__attribute__((noinline)) float32x4_t Unk_5cd7b0(const float32x4_t& point,
                                                 const float32x4_t& a,
                                                 const float32x4_t& b,
                                                 const float32x4_t& c);
bool Unk_5cd4a0(Unk_2399268* body, Unk_23991b0* shape, float32x4_t* push);

// How far a body has to move to leave a shape; false if they don't touch.
// 0x71005cc950
bool Unk_5cc950(Unk_2399268* body, Unk_23991b0* shape, float32x4_t* push) {
    if ((body->field_1b4 & shape->field_1b0) == 0)
        return false;
    if (body->field_218 && body->field_21c != 0)
        return false;
    const u32 kind = shape->field_90;
    const u32 own = body->field_90;
    if (kind == 1 && own == 1) {
        float32x4_t point = Unk_Vector(body->field_a0);
        float32x4_t other = Unk_Vector(shape->field_a0);
        point = vaddq_f32(point, Unk_Vector(body->field_70));
        other = vaddq_f32(other, Unk_Vector(shape->field_70));
        const float32x4_t way = vsubq_f32(point, other);
        const f32 length = Unk_Length(way);
        if (length > std::numeric_limits<f32>::epsilon()) {
            const f32 reach = shape->field_b0 + body->field_b0;
            if (length < reach) {
                *push = vmulq_n_f32(Unk_Normalize(way), reach - length + 0.5f);
                return true;
            }
        }
        return false;
    }
    if (kind == 4 && own == 1)
        return Unk_5cd4a0(body, shape, push);
    if (kind == 2 && own == 1) {
        float32x4_t point = Unk_Vector(body->field_a0);
        float32x4_t nearest = Unk_Vector(shape->field_c0);
        const float32x4_t x = Unk_Vector(shape->field_d0), y = Unk_Vector(shape->field_e0),
                          z = Unk_Vector(shape->field_f0);
        const f32 ex = shape->field_100, ey = shape->field_104, ez = shape->field_108;
        point = vaddq_f32(point, Unk_Vector(body->field_70));
        nearest = vaddq_f32(nearest, Unk_Vector(shape->field_70));
        const float32x4_t way = vsubq_f32(point, nearest);
        nearest =
            vaddq_f32(nearest, Unk_ScaledHalves(Unk_Clamp(Unk_Sum(vmulq_f32(x, way)), ex), x));
        nearest =
            vaddq_f32(nearest, Unk_ScaledHalves(Unk_Clamp(Unk_Sum(vmulq_f32(y, way)), ey), y));
        nearest =
            vaddq_f32(nearest, Unk_ScaledHalves(Unk_Clamp(Unk_Sum(vmulq_f32(z, way)), ez), z));
        const float32x4_t back = vsubq_f32(nearest, point);
        const f32 radius = body->field_b0;
        if (Unk_Sum(vmulq_f32(back, back)) <= radius * radius) {
            const float32x4_t out = vsubq_f32(point, nearest);
            *push = vmulq_n_f32(Unk_Normalize(out), radius - Unk_Length(out) + 0.5f);
            return true;
        }
        return false;
    }
    if (kind == 3 && own == 1) {
        float32x4_t point = Unk_Vector(body->field_a0);
        const f32 radius = body->field_b0;
        float32x4_t a = Unk_Vector(shape->field_110[0]);
        float32x4_t b = Unk_Vector(shape->field_110[1]);
        float32x4_t c = Unk_Vector(shape->field_110[2]);
        a = vsetq_lane_f32(0.0f, a, 3);
        b = vsetq_lane_f32(0.0f, b, 3);
        c = vsetq_lane_f32(0.0f, c, 3);
        a = vaddq_f32(a, Unk_Vector(shape->field_70));
        b = vaddq_f32(b, Unk_Vector(shape->field_70));
        c = vaddq_f32(c, Unk_Vector(shape->field_70));
        point = vaddq_f32(point, Unk_Vector(body->field_70));
        const float32x4_t from = point;
        const float32x4_t way = vsubq_f32(Unk_5cd7b0(from, a, b, c), point);
        if (Unk_Sum(vmulq_f32(way, way)) <= radius * radius) {
            const f32 length = Unk_Length(way);
            if (length <= std::numeric_limits<f32>::epsilon())
                return false;
            *push = vmulq_n_f32(vnegq_f32(Unk_Normalize(way)), radius - length + 0.5f);
            return true;
        }
        return false;
    }
    return false;
}

// The same for a mesh: its nearest triangle, of the kinds that the body meets.
// 0x71005cd4a0
bool Unk_5cd4a0(Unk_2399268* body, Unk_23991b0* shape, float32x4_t* push) {
    const Unk_5cd4a0_Mesh* mesh = reinterpret_cast<const Unk_5cd4a0_Mesh*>(shape->field_150);
    if (mesh == nullptr)
        return false;
    const float32x4_t centre = Unk_Vector(body->field_a0);
    const f32 radius = body->field_b0;
    float32x4_t a = vdupq_n_f32(0.0f);
    float32x4_t b = vdupq_n_f32(0.0f);
    float32x4_t c = vdupq_n_f32(0.0f);
    f32 least = -1.0f;
    for (const auto& box : mesh->field_60) {
        const Unk_5cd4a0_Box& bounds = *box.field_0;
        const float32x4_t low0 = bounds.field_0, high0 = bounds.field_10;
        const float32x4_t low1 = Unk_Xyz(low0), high1 = Unk_Xyz(high0);
        const float32x4_t at = vaddq_f32(centre, Unk_Vector(body->field_70));
        const float32x4_t low = vaddq_f32(Unk_Vector(shape->field_70), low1);
        const float32x4_t high = vaddq_f32(Unk_Vector(shape->field_70), high1);
        const float32x4_t apart = vsubq_f32(vminq_f32(high, vmaxq_f32(at, low)), at);
        if (!(Unk_Sum(vmulq_f32(apart, apart)) <= radius * radius))
            continue;
        for (const auto& part : box.field_0->field_20->field_30) {
            const u64 kind = part.field_0->field_38->field_0;
            if (!body->field_1b8.field_0.empty()) {
                if (!Unk_Has(body->field_1b8.field_0, kind))
                    continue;
            } else if (Unk_Has(body->field_1e8.field_0, kind)) {
                continue;
            }
            const Unk_5cd4a0_Point* points = &part.field_0->field_0->field_0[0];
            const u16* indices = &part.field_0->field_8[0];
            for (u64 i = 0; part.field_0->field_8.size() > i; i += 3) {
                const Unk_5cd4a0_Point first = points[indices[i]];
                const Unk_5cd4a0_Point second = points[indices[i + 1]];
                const Unk_5cd4a0_Point third = points[indices[i + 2]];
                a = Unk_Load(first);
                b = Unk_Load(second);
                c = Unk_Load(third);
                a = vaddq_f32(a, Unk_Vector(shape->field_70));
                b = vaddq_f32(b, Unk_Vector(shape->field_70));
                c = vaddq_f32(c, Unk_Vector(shape->field_70));
                float32x4_t point = vaddq_f32(centre, Unk_Vector(body->field_70));
                const float32x4_t from = point;
                const float32x4_t way = vsubq_f32(Unk_5cd7b0(from, a, b, c), point);
                if (Unk_Sum(vmulq_f32(way, way)) <= radius * radius) {
                    const f32 length = Unk_Length(way);
                    if (length <= std::numeric_limits<f32>::epsilon())
                        continue;
                    if (least < 0.0f || length < least) {
                        least = length;
                        *push = vmulq_n_f32(vnegq_f32(Unk_Normalize(way)), radius - length + 0.5f);
                    }
                }
            }
        }
    }
    return !(least < 0.0f);
}

// Notes what touches what, and moves the bodies.
// 0x71005cc6b0
void Unk_5cc6b0(void* a0, Unk_5cc6b0_Array* shapes, Unk_5cc6b0_Array* bodies) {
    for (Unk_5cc6b0_Weak* it = shapes->m_data; it != shapes->m_data + shapes->m_size; ++it) {
        Unk_23991b0* shape = Unk_Peek<Unk_23991b0>(*it);
        if (shape == nullptr || !shape->field_60)
            continue;
        for (Unk_5cc6b0_Weak* other = bodies->m_data; other != bodies->m_data + bodies->m_size;
             ++other) {
            Unk_2399268* body = Unk_Peek<Unk_2399268>(*other);
            if (body == nullptr || !body->field_60)
                continue;
            float32x4_t push = vdupq_n_f32(0.0f);
            if (!Unk_5cc950(body, shape, &push))
                continue;
            Unk_Note(reinterpret_cast<void**>(body->field_160), shape);
            Unk_Note(reinterpret_cast<void**>(shape->field_160), body);
            if (body->field_1b0)
                Unk_Vector(body->field_70) = vaddq_f32(Unk_Vector(body->field_70), push);
        }
    }
}

// Where a body is: two vectors that are saved and put back together.
struct Unk_5ccd00_Place {
    float32x4_t field_0;
    float32x4_t field_10;
};

// Whether a body can leave all the shapes in a number of steps, and how far that is; it stays where
// it is.
// 0x71005ccd00
bool Unk_5ccd00(void* a0,
                u32 times,
                Unk_5cc6b0_Array* shapes,
                const Unk_5cc6b0_Weak& weak,
                float32x4_t* moved) {
    if (weak.m_ptr == nullptr)
        return false;
    if (weak.m_ptr->field_54.load(std::memory_order_acquire) == 0)
        return false;
    Unk_2399268* body = Unk_LockWeak<Unk_2399268>(weak).m_ptr;
    const Unk_5ccd00_Place start = reinterpret_cast<Unk_5ccd00_Place&>(body->field_70);
    bool clear = true;
    for (u32 i = 0; i < times + 1; ++i) {
        s32 count = 0;
        for (const Unk_5cc6b0_Weak& other : *shapes) {
            if (!Unk_IsAlive(other) || !Unk_LockWeak<Unk_23991b0>(other).m_ptr->field_60)
                continue;
            Unk_23991b0* shape = Unk_LockWeak<Unk_23991b0>(other).m_ptr;
            float32x4_t push = vdupq_n_f32(0.0f);
            if (!Unk_5cc950(body, shape, &push))
                continue;
            if (body->field_1b0)
                Unk_Vector(body->field_70) = vaddq_f32(Unk_Vector(body->field_70), push);
            ++count;
        }
        clear = count == 0;
        if (clear)
            break;
    }
    if (moved != nullptr)
        *moved = vsubq_f32(Unk_Vector(body->field_70), start.field_0);
    reinterpret_cast<Unk_5ccd00_Place&>(body->field_70) = start;
    return clear;
}

// Whether a body touches any shape that the filter takes, and the longest way out of one.
// 0x71005cd0c0
bool Unk_5cd0c0(void* a0,
                Unk_5cc6b0_Array* shapes,
                const Unk_5cc6b0_Weak& weak,
                Unk_5cd0c0_Filter* filter,
                float32x4_t* push) {
    if (weak.m_ptr == nullptr)
        return false;
    if (weak.m_ptr->field_54.load(std::memory_order_acquire) == 0)
        return false;
    Unk_2399268* body = Unk_LockWeak<Unk_2399268>(weak).m_ptr;
    float32x4_t most = {std::numeric_limits<f32>::max(), std::numeric_limits<f32>::max(),
                        std::numeric_limits<f32>::max(), 0.0f};
    f32 mostSq = 0.0f;
    s32 count = 0;
    for (const Unk_5cc6b0_Weak& other : *shapes) {
        if (!Unk_IsAlive(other) || !Unk_LockWeak<Unk_23991b0>(other).m_ptr->field_60)
            continue;
        Unk_23991b0* shape = Unk_LockWeak<Unk_23991b0>(other).m_ptr;
        if (filter->field_0 != nullptr && !filter->field_0(filter->field_20, shape))
            continue;
        float32x4_t one = vdupq_n_f32(0.0f);
        if (!Unk_5cc950(body, shape, &one))
            continue;
        const f32 lengthSq = Unk_Sum(vmulq_f32(one, one));
        if (lengthSq > mostSq) {
            mostSq = lengthSq;
            most = one;
        }
        ++count;
    }
    if (push != nullptr)
        *push = most;
    return count != 0;
}

// The point of a triangle that's nearest to another point.
// 0x71005cd7b0
__attribute__((noinline)) float32x4_t Unk_5cd7b0(const float32x4_t& point,
                                                 const float32x4_t& a,
                                                 const float32x4_t& b,
                                                 const float32x4_t& c) {
    const float32x4_t ab = vsubq_f32(b, a);
    const float32x4_t ac = vsubq_f32(c, a);
    const float32x4_t ap = vsubq_f32(point, a);
    const f32 d1 = Unk_Sum(vmulq_f32(ab, ap));
    const f32 d2 = Unk_Sum(vmulq_f32(ac, ap));
    if (d1 <= 0.0f && d2 <= 0.0f)
        return a;
    const float32x4_t bp = vsubq_f32(point, b);
    const f32 d3 = Unk_Sum(vmulq_f32(ab, bp));
    const f32 d4 = Unk_Sum(vmulq_f32(ac, bp));
    if (d3 >= 0.0f && d4 <= d3)
        return b;
    const f32 vc = d1 * d4 - d2 * d3;
    if (vc <= 0.0f && d1 > 0.0f && d3 <= 0.0f) {
        const f32 v = d1 / (d1 - d3);
        return vaddq_f32(a, Unk_Scaled(v, ab));
    }
    const float32x4_t cp = vsubq_f32(point, c);
    const f32 d5 = Unk_Sum(vmulq_f32(ab, cp));
    const f32 d6 = Unk_Sum(vmulq_f32(ac, cp));
    if (d6 >= 0.0f && d5 <= d6)
        return c;
    const f32 vb = d2 * d5 - d1 * d6;
    if (vb <= 0.0f && d2 >= 0.0f && d6 <= 0.0f) {
        const f32 w = d2 / (d2 - d6);
        return vaddq_f32(a, Unk_Scaled(w, ac));
    }
    const f32 va = d3 * d6 - d4 * d5;
    if (va <= 0.0f && d4 - d3 >= 0.0f && d5 - d6 >= 0.0f) {
        const f32 w = (d4 - d3) / ((d4 - d3) + (d5 - d6));
        return vaddq_f32(b, Unk_Scaled(w, vsubq_f32(c, b)));
    }
    const f32 all = 1.0f / (vc + (va + vb));
    const f32 v = vb * all;
    const f32 w = vc * all;
    return vaddq_f32(vaddq_f32(a, vmulq_n_f32(ab, v)), vmulq_n_f32(ac, w));
}
