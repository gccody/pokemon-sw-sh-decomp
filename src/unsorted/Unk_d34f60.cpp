// Scope: common
//
// Where a camera is from what it looks at, as a file has it: how far, and from which side.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_VectorMath.h"

f32 Unk_13c9e50(f32 cosine);

// A place and angles, in degrees.
struct Unk_d34f60_Place : private flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
    f32 field_10() const { return GetField<f32>(10, 0.0f); }
    f32 field_12() const { return GetField<f32>(12, 0.0f); }
    f32 field_14() const { return GetField<f32>(14, 0.0f); }
};
struct Unk_d34f60_Camera : private flatbuffers::Table {
    const Unk_d34f60_Place* field_4() const { return GetPointer<const Unk_d34f60_Place*>(4); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
    f32 field_10() const { return GetField<f32>(10, 0.0f); }
    f32 field_12() const { return GetField<f32>(12, 0.0f); }
    f32 field_14() const { return GetField<f32>(14, 0.0f); }
};
struct Unk_d34f60_Table : private flatbuffers::Table {
    const Unk_d34f60_Camera* field_4() const { return GetPointer<const Unk_d34f60_Camera*>(4); }
};

// The camera's: where it is from what it looks at, where that is, and its angles.
struct Unk_d34f60_View {
    float32x4_t field_0;
    float32x4_t field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_d34f60_View, field_30, 0x30);

inline f32 Unk_Clamp(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}

inline float32x4_t Unk_Level(float32x4_t way) {
    return vsetq_lane_f32(0.0f, way, 1);
}

// The angle between two directions of length 1.
inline f32 Unk_AngleBetween(float32x4_t a, float32x4_t b) {
    return Unk_13c9e50(Unk_Clamp(Unk_Sum(a * b), -1.0f, 1.0f));
}

// The angle about y that faces a way from +z.
inline f32 Unk_AngleOf(float32x4_t way) {
    float32x4_t level = Unk_Level(way);
    float32x4_t front = Unk_Normalize(level);
    if (Unk_Sum(level * level) != 0.0f) {
        f32 angle = Unk_AngleBetween(front, float32x4_t{0.0f, 0.0f, 1.0f, 0.0f});
        return vgetq_lane_f32(front, 0) < 0.0f ? -angle : angle;
    }
    return 0.0f;
}

// The angle a way goes up by.
inline f32 Unk_HeightAngleOf(float32x4_t way) {
    if (Unk_Sum(way * way) != 0.0f) {
        const float32x2_t none = {0.0f, 0.0f};
        const float32x4_t level =
            vcombine_f32(vset_lane_f32(way[0], none, 0), vset_lane_f32(way[2], none, 0));
        f32 angle = Unk_AngleBetween(Unk_Normalize(level), Unk_Normalize(way));
        return way[1] < 0.0f ? -angle : angle;
    }
    return 0.0f;
}

inline f32 Unk_Radians(f32 degrees) {
    return degrees * 3.14159274f / 180.0f;
}

// 0x7100d34f60
void Unk_d34f60(void* list, void* table) {
    Unk_d34f60_View* view = static_cast<Unk_d34f60_View*>(list);
    const Unk_d34f60_Camera* camera = static_cast<const Unk_d34f60_Table*>(table)->field_4();
    view->field_0 = float32x4_t{camera->field_4()->field_4(), camera->field_4()->field_6(),
                                camera->field_4()->field_8(), 0.0f};
    view->field_10 = float32x4_t{camera->field_10(), camera->field_12(), camera->field_14(), 0.0f};
    const f32 aside = Unk_Radians(camera->field_4()->field_12());
    view->field_20 = aside;
    const f32 above = Unk_Radians(camera->field_4()->field_10());
    view->field_24 = above;
    view->field_28 = Unk_Radians(camera->field_4()->field_14());
    view->field_2c = camera->field_6();
    view->field_30 = camera->field_8();
    if (view->field_0[0] != 0.0f || view->field_0[1] != 0.0f) {
        const f32 side = Unk_AngleOf(view->field_0);
        const f32 height = Unk_HeightAngleOf(view->field_0);
        const float32x4_t length = vdupq_n_f32(Unk_Length(view->field_0));
        view->field_0 = vsetq_lane_f32(vgetq_lane_f32(length, 2), vdupq_n_f32(0.0f), 2);
        view->field_24 = above - height;
        view->field_20 = aside + side;
    }
}
