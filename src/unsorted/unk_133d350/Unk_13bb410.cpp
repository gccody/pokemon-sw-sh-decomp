// Scope: common
// Script commands that move the field's camera to one of the camera places
// (Unk_13bb2b0.cpp adds them), taken from an object or from the middle of two,
// with offsets along the view (src/unsorted/unk_133d350/Unk_13a9dd0.cpp calls
// them with "OffsetCameraPos", "OffsetLookAt", "OffsetRoll" and "OffsetFov").
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13b9800.h"
#include "unsorted/unk_133d350/Unk_13d39c0.h"

struct Unk_66efd0;
struct Unk_24ba5a8_Data_0_b8 : public Unk_239a418 {
    u8 _60[0x190];
    Unk_239a418_Ref<Unk_2435cb8> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1f0, 0x1f0);
struct Unk_24ba5a8_Data_0 {
    u8 _0[0xb8];
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

Unk_d0c0_String Unk_13b1210(Unk_66efd0* script, s64 index);
struct Unk_13d3960_Self;
// The list's entry of the name, or null.
const Unk_13d4010* Unk_13d3960(const Unk_13d3960_Self* list, const u64& name);
// The object's rotation.
const Unk_13b9800_Vector& Unk_d20070(const s64& id);
// The angle of a way on the ground.
f32 Unk_13c9d90(void* way);

namespace {
inline const Unk_13d4010* Unk_Find(const Unk_239a418_Ref<Unk_2435cb8>& list,
                                   const Unk_5cfaf0_Name& name) {
    return Unk_13d3960(reinterpret_cast<const Unk_13d3960_Self*>(list.m_ptr), name.field_0);
}
inline f32 Unk_RateOf(u64 frames) {
    return frames != 0 ? 1.0f / frames : 0.0f;
}
// `offset` on the axes of a view.
struct Unk_Axes {
    explicit Unk_Axes(float32x4_t way) {
        const float32x4_t up = {0.0f, 1.0f, 0.0f, 0.0f};
        z = Unk_Normalize(way);
        x = Unk_Cross(z, up);
        y = Unk_Cross(x, z);
    }
    float32x4_t At(f32 a, f32 b, f32 c) const {
        return z * vdupq_n_f32(c) + (x * vdupq_n_f32(a) + y * vdupq_n_f32(b));
    }
    float32x4_t x;
    float32x4_t y;
    float32x4_t z;
};
}  // namespace

struct Unk_13bb410_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    u64 field_20;
    s64 field_28;
    f64 field_30[3];
    f64 field_48[3];
    f64 field_60;
    f64 field_68;
};

// To a place seen from the middle of two objects, turned as the second lies from the first.
// 0x71013bb410
u64 Unk_13bb410(Unk_66efd0* script, void* a1) {
    const Unk_13bb410_Args* args = static_cast<const Unk_13bb410_Args*>(a1);
    if (Unk_27d6178 != nullptr)
        Unk_cab130(Unk_27d6178);
    Unk_d0c0_String name = Unk_13b1210(script, args->field_8);
    s64 first = args->field_10;
    s64 second = args->field_18;
    u64 frames = args->field_20;
    u32 ease = args->field_28;
    f32 positionX = args->field_30[0];
    f32 positionY = args->field_30[1];
    f32 positionZ = args->field_30[2];
    f32 targetX = args->field_48[0];
    f32 targetY = args->field_48[1];
    f32 targetZ = args->field_48[2];
    f32 roll = args->field_60;
    f32 fov = args->field_68;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> owner(Unk_24ba5a8->field_b8);
    Unk_239a418_Ref<Unk_2435cb8> list(owner.m_ptr->field_1f0);
    const Unk_13d4010* entry = Unk_Find(list, name.Unk_5cfaf0());
    if (entry == nullptr)
        return 0;
    float32x4_t a = Unk_d1fe70(first).v;
    float32x4_t b = Unk_d1fe70(second).v;
    float32x4_t way = Unk_Normalize(b - a);
    float32x4_t rotation = Unk_972c70(Unk_13c9d90(&way) - 1.57079637f, 0.0f, 0.0f);
    float32x4_t middle = (a + b) * vdupq_n_f32(0.5f);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    Unk_Axes axes(entry->field_20.v - entry->field_10.v);
    float32x4_t position = axes.At(positionX, positionY, positionZ);
    float32x4_t target = axes.At(targetX, targetY, targetZ);
    position = position + (middle + Unk_Rotate(entry->field_10.v, rotation));
    target = target + (middle + Unk_Rotate(entry->field_20.v, rotation));
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_RateOf(frames);
    move.field_0.v = position;
    move.field_10.v = target;
    if (entry->field_30 > 0.0f)
        move.field_2c = Unk_Radians(entry->field_30 + fov);
    move.field_28 = Unk_Radians(entry->field_34 + roll);
    Unk_caba10(camera, &move);
    return 1;
}

struct Unk_13bb9c0_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    u64 field_18;
    s64 field_20;
    f64 field_28[3];
    f64 field_40[3];
    f64 field_58;
    f64 field_60;
};

// To a place seen from an object.
// 0x71013bb9c0
u64 Unk_13bb9c0(Unk_66efd0* script, void* a1) {
    const Unk_13bb9c0_Args* args = static_cast<const Unk_13bb9c0_Args*>(a1);
    if (Unk_27d6178 != nullptr)
        Unk_cab130(Unk_27d6178);
    Unk_d0c0_String name = Unk_13b1210(script, args->field_8);
    s64 id = args->field_10;
    u64 frames = args->field_18;
    u32 ease = args->field_20;
    f32 positionX = args->field_28[0];
    f32 positionY = args->field_28[1];
    f32 positionZ = args->field_28[2];
    f32 targetX = args->field_40[0];
    f32 targetY = args->field_40[1];
    f32 targetZ = args->field_40[2];
    f32 roll = args->field_58;
    f32 fov = args->field_60;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> owner(Unk_24ba5a8->field_b8);
    Unk_239a418_Ref<Unk_2435cb8> list(owner.m_ptr->field_1f0);
    const Unk_13d4010* entry = Unk_Find(list, name.Unk_5cfaf0());
    if (entry == nullptr)
        return 0;
    float32x4_t place = Unk_d1fe70(id).v;
    const Unk_13b9800_Vector& turned = Unk_d20070(id);
    void* camera = Unk_27d6178;
    if (camera == nullptr)
        return 0;
    float32x4_t rotation = turned.v;
    Unk_Axes axes(entry->field_20.v - entry->field_10.v);
    float32x4_t position = axes.At(positionX, positionY, positionZ);
    float32x4_t target = axes.At(targetX, targetY, targetZ);
    position = position + (place + Unk_Rotate(entry->field_10.v, rotation));
    target = target + (place + Unk_Rotate(entry->field_20.v, rotation));
    Unk_13b9800_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = Unk_RateOf(frames);
    move.field_0.v = position;
    move.field_10.v = target;
    if (entry->field_30 > 0.0f)
        move.field_2c = Unk_Radians(entry->field_30 + fov);
    move.field_28 = Unk_Radians(entry->field_34 + roll);
    Unk_caba10(camera, &move);
    return 1;
}
