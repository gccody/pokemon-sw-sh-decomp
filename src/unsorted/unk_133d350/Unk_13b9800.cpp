// Scope: common
// Script commands that move the field's camera to look at a point or at an
// object of the field, from an angle and a distance, in a number of frames
// (src/unsorted/lifted/Unk_13b4690.cpp calls them with those names).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <algorithm>

#include <types.h>

#include "gflib3/Unk_VectorMath.h"

struct Unk_13b9800_Vector {
    float32x4_t v;
};
struct Unk_13b9800_Halves {
    u64 low;
    u64 high;
};
// Copies a vector by halves, the low one first (a struct copy starts with the
// high one).
inline void Unk_CopyHalves(Unk_13b9800_Vector& to, const Unk_13b9800_Vector& from) {
    reinterpret_cast<Unk_13b9800_Halves&>(to).low =
        reinterpret_cast<const Unk_13b9800_Halves&>(from).low;
    reinterpret_cast<Unk_13b9800_Halves&>(to).high =
        reinterpret_cast<const Unk_13b9800_Halves&>(from).high;
}

// Where the camera is (0x7100ca90d0).
struct Unk_ca90d0_Return {
    Unk_13b9800_Vector field_0;
    Unk_13b9800_Vector field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_30, 0x30);

// Where it goes (0x7100caba10): the position, what it looks at, how the speed
// changes and the part of the way for a frame.
struct Unk_13b9800_Move {
    // From where the camera is.
    explicit Unk_13b9800_Move(const Unk_ca90d0_Return& now)
        : field_20(0),
          field_24(0),
          field_28(0),
          field_2c(0),
          field_30(0),
          field_34(0),
          field_3c(0) {
        field_0 = now.field_0;
        Unk_CopyHalves(field_10, now.field_10);
        field_20 = now.field_20;
        field_24 = now.field_24;
        field_28 = now.field_28;
        field_2c = now.field_2c;
        field_30 = now.field_30;
    }

    Unk_13b9800_Vector field_0;
    Unk_13b9800_Vector field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    u32 field_34;
    u32 field_38;
    f32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_13b9800_Move, field_38, 0x38);
static_assert(sizeof(Unk_13b9800_Move) == 0x40, "Unk_13b9800_Move");

void Unk_cab130(void* camera);
Unk_ca90d0_Return Unk_ca90d0(void* camera);
void Unk_caba10(void* camera, void* move);
// A rotation, from three angles.
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
// Where the object is.
const Unk_13b9800_Vector& Unk_d1fe70(const s64& id);

extern void* Unk_27d6178;

namespace {

inline f32 Unk_Radians(f32 degrees) {
    return degrees * 3.14159274f / 180.0f;
}

inline float32x4_t Unk_Vector(f32 x, f32 y, f32 z) {
    return vcombine_f32(vset_lane_f32(y, vdup_n_f32(x), 1), vset_lane_f32(z, vdup_n_f32(0.0f), 0));
}

// The part of the way for a frame.
inline f32 Unk_Rate(s64 frames) {
    return frames >= 1 ? 1.0f / frames : 0.0f;
}

// Where the object is, `height` higher.
inline float32x4_t Unk_Above(const s64& id, s64 height) {
    float32x4_t position = Unk_d1fe70(id).v;
    position[1] = position[1] + height;
    return position;
}

// `position` at another distance from `target`.
inline float32x4_t Unk_Scale(float32x4_t position, float32x4_t target, f32 rate) {
    return target + (position - target) * vdupq_n_f32(rate);
}
inline float32x4_t Unk_AtDistance(float32x4_t position, float32x4_t target, f32 distance) {
    float32x4_t offset = position - target;
    return target + offset * vdupq_n_f32(distance / std::max(Unk_Length(offset), 1.0f));
}

}  // namespace

struct Unk_13b9290_Args {
    s64 field_0;
    s64 field_8;
    f64 field_10[3];
    f64 field_28[3];
    s64 field_40;
    f64 field_48;
    f64 field_50;
};

// To a place, looking at a point.
// 0x71013b9290
u64 Unk_13b9290(u64 /*script*/, void* a1) {
    const Unk_13b9290_Args* args = static_cast<const Unk_13b9290_Args*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    Unk_cab130(Unk_27d6178);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    s64 frames = args->field_8;
    f32 positionX = args->field_10[0];
    f32 positionY = args->field_10[1];
    f32 positionZ = args->field_10[2];
    f32 targetX = args->field_28[0];
    f32 targetY = args->field_28[1];
    f32 targetZ = args->field_28[2];
    u32 ease = args->field_40;
    f32 fov = args->field_48;
    f32 roll = args->field_50;
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_Rate(frames);
    move.field_0.v = Unk_Vector(positionX, positionY, positionZ);
    move.field_10.v = Unk_Vector(targetX, targetY, targetZ);
    if (fov > 0.0f)
        move.field_2c = Unk_Radians(fov);
    move.field_28 = Unk_Radians(roll);
    Unk_caba10(camera, &move);
    return 0;
}

struct Unk_13b9440_Args {
    s64 field_0;
    s64 field_8;
    f64 field_10[3];
    f64 field_28;
    s64 field_30;
};

// Both points moved, and the distance scaled.
// 0x71013b9440
u64 Unk_13b9440(u64 /*script*/, void* a1) {
    const Unk_13b9440_Args* args = static_cast<const Unk_13b9440_Args*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    Unk_cab130(Unk_27d6178);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    s64 frames = args->field_8;
    f32 offsetX = args->field_10[0];
    f32 offsetY = args->field_10[1];
    f32 offsetZ = args->field_10[2];
    float32x4_t offset = Unk_Vector(offsetX, offsetY, offsetZ);
    f32 rate = args->field_28;
    u32 ease = args->field_30;
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_Rate(frames);
    float32x4_t position = offset + move.field_0.v;
    float32x4_t target = offset + move.field_10.v;
    move.field_10.v = target;
    move.field_0.v = Unk_Scale(position, target, rate);
    Unk_caba10(camera, &move);
    return 0;
}

struct Unk_13b9570_Args {
    s64 field_0;
    s64 field_8;
    f64 field_10[3];
    f64 field_28;
    s64 field_30;
};

// To look at a point from the same side.
// 0x71013b9570
u64 Unk_13b9570(u64 /*script*/, void* a1) {
    const Unk_13b9570_Args* args = static_cast<const Unk_13b9570_Args*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    Unk_cab130(Unk_27d6178);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    s64 frames = args->field_8;
    f32 targetX = args->field_10[0];
    f32 targetY = args->field_10[1];
    f32 targetZ = args->field_10[2];
    f32 rate = args->field_28;
    u32 ease = args->field_30;
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_Rate(frames);
    float32x4_t target = Unk_Vector(targetX, targetY, targetZ);
    float32x4_t last = move.field_10.v;
    float32x4_t position = move.field_0.v + (target - last);
    move.field_10.v = target;
    move.field_0.v = Unk_Scale(position, target, rate);
    Unk_caba10(camera, &move);
    return 0;
}

struct Unk_13b96c0_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    f64 field_18;
    s64 field_20;
    s64 field_28;
};

// The same, for an object.
// 0x71013b96c0
u64 Unk_13b96c0(u64 /*script*/, void* a1) {
    const Unk_13b96c0_Args* args = static_cast<const Unk_13b96c0_Args*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    Unk_cab130(Unk_27d6178);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    s64 frames = args->field_8;
    s64 id = args->field_10;
    f32 rate = args->field_18;
    u32 ease = args->field_20;
    s64 height = args->field_28;
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_Rate(frames);
    float32x4_t last = move.field_10.v;
    float32x4_t target = Unk_Above(id, height);
    float32x4_t position = move.field_0.v + (target - last);
    move.field_10.v = target;
    move.field_0.v = Unk_Scale(position, target, rate);
    Unk_caba10(camera, &move);
    return 0;
}

struct Unk_13b9800_Args {
    s64 field_0;
    s64 field_8;
    f64 field_10[3];
    f64 field_28[3];
    f64 field_40;
    s64 field_48;
};

// 0x71013b9800
u64 Unk_13b9800(u64 /*script*/, void* a1) {
    const Unk_13b9800_Args* args = static_cast<const Unk_13b9800_Args*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    Unk_cab130(Unk_27d6178);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    s64 frames = args->field_8;
    f32 targetX = args->field_10[0];
    f32 targetY = args->field_10[1];
    f32 targetZ = args->field_10[2];
    f32 angleX = args->field_28[0];
    f32 angleY = args->field_28[1];
    f32 angleZ = args->field_28[2];
    f32 distance = args->field_40;
    u32 ease = args->field_48;
    f32 x = Unk_Radians(angleX);
    f32 y = Unk_Radians(angleY);
    f32 z = Unk_Radians(angleZ);
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_Rate(frames);
    float32x4_t target = Unk_Vector(targetX, targetY, targetZ);
    float32x4_t offset = Unk_Rotate(Unk_Vector(0.0f, 0.0f, distance), Unk_972c70(y, -x, z));
    move.field_0.v = target + offset;
    move.field_10.v = target;
    Unk_caba10(camera, &move);
    return 0;
}

struct Unk_13b9ad0_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    f64 field_18[3];
    f64 field_30;
    s64 field_38;
    s64 field_40;
};

// 0x71013b9ad0
u64 Unk_13b9ad0(u64 /*script*/, void* a1) {
    const Unk_13b9ad0_Args* args = static_cast<const Unk_13b9ad0_Args*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    Unk_cab130(Unk_27d6178);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    s64 frames = args->field_8;
    s64 id = args->field_10;
    f32 angleX = args->field_18[0];
    f32 angleY = args->field_18[1];
    f32 angleZ = args->field_18[2];
    f32 distance = args->field_30;
    u32 ease = args->field_38;
    s64 height = args->field_40;
    f32 x = Unk_Radians(angleX);
    f32 y = Unk_Radians(angleY);
    f32 z = Unk_Radians(angleZ);
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_Rate(frames);
    float32x4_t target = Unk_Above(id, height);
    float32x4_t offset = Unk_Rotate(Unk_Vector(0.0f, 0.0f, distance), Unk_972c70(y, -x, z));
    move.field_0.v = target + offset;
    move.field_10.v = target;
    Unk_caba10(camera, &move);
    return 0;
}

struct Unk_13b9d90_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    f64 field_18;
    s64 field_20;
    s64 field_28;
};

// To look at an object from the same place, at a distance.
// 0x71013b9d90
u64 Unk_13b9d90(u64 /*script*/, void* a1) {
    const Unk_13b9d90_Args* args = static_cast<const Unk_13b9d90_Args*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    Unk_cab130(Unk_27d6178);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    s64 frames = args->field_8;
    s64 id = args->field_10;
    f32 distance = args->field_18;
    u32 ease = args->field_20;
    s64 height = args->field_28;
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_Rate(frames);
    float32x4_t target = Unk_Above(id, height);
    move.field_0.v = Unk_AtDistance(move.field_0.v, target, distance);
    move.field_10.v = target;
    Unk_caba10(camera, &move);
    return 0;
}

struct Unk_13b9ee0_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    f64 field_18;
    s64 field_20;
    s64 field_28;
};

// The same, with the distance scaled.
// 0x71013b9ee0
u64 Unk_13b9ee0(u64 /*script*/, void* a1) {
    const Unk_13b9ee0_Args* args = static_cast<const Unk_13b9ee0_Args*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    Unk_cab130(Unk_27d6178);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    s64 frames = args->field_8;
    s64 id = args->field_10;
    f32 rate = args->field_18;
    u32 ease = args->field_20;
    s64 height = args->field_28;
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_Rate(frames);
    float32x4_t target = Unk_Above(id, height);
    move.field_0.v = Unk_Scale(move.field_0.v, target, rate);
    move.field_10.v = target;
    Unk_caba10(camera, &move);
    return 0;
}

struct Unk_13ba010_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    f64 field_20;
    f64 field_28;
    s64 field_30;
    s64 field_38;
};

// To look at a point between two objects, at a distance.
// 0x71013ba010
u64 Unk_13ba010(u64 /*script*/, void* a1) {
    const Unk_13ba010_Args* args = static_cast<const Unk_13ba010_Args*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    Unk_cab130(Unk_27d6178);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    s64 frames = args->field_8;
    s64 first = args->field_10;
    s64 second = args->field_18;
    f32 distance = args->field_20;
    f32 between = args->field_28;
    u32 ease = args->field_30;
    s64 height = args->field_38;
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_Rate(frames);
    float32x4_t a = Unk_d1fe70(first).v;
    float32x4_t b = Unk_d1fe70(second).v;
    a[1] = a[1] + height;
    b[1] = b[1] + height;
    float32x4_t target = vfmaq_n_f32(a, b - a, between);
    move.field_0.v = Unk_AtDistance(move.field_0.v, target, distance);
    move.field_10.v = target;
    Unk_caba10(camera, &move);
    return 0;
}

struct Unk_13ba1a0_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    f64 field_20;
    f64 field_28;
    s64 field_30;
    s64 field_38;
};

// The same, with the distance scaled.
// 0x71013ba1a0
u64 Unk_13ba1a0(u64 /*script*/, void* a1) {
    const Unk_13ba1a0_Args* args = static_cast<const Unk_13ba1a0_Args*>(a1);
    if (Unk_27d6178 == nullptr)
        return 0;
    Unk_cab130(Unk_27d6178);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    s64 frames = args->field_8;
    s64 first = args->field_10;
    s64 second = args->field_18;
    f32 rate = args->field_20;
    f32 between = args->field_28;
    u32 ease = args->field_30;
    s64 height = args->field_38;
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_Rate(frames);
    float32x4_t a = Unk_d1fe70(first).v;
    float32x4_t b = Unk_d1fe70(second).v;
    a[1] = a[1] + height;
    b[1] = b[1] + height;
    float32x4_t target = vfmaq_n_f32(a, b - a, between);
    move.field_0.v = Unk_Scale(move.field_0.v, target, rate);
    move.field_10.v = target;
    Unk_caba10(camera, &move);
    return 0;
}
