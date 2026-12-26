// Scope: common
//
// The curve of Unk_14f8840.h: its keys sorted by time, and the point at a time between two of them.
#include "unsorted/unk_14b14a0/Unk_14f8840.h"

// 0x71014f8840
void Unk_14f8840_set(Unk_14f8840* self) {
    self->field_10[0].field_0 = 0xffffffff;
    self->field_10[1].field_0 = 0xffffffff;
    self->field_10[2].field_0 = 0xffffffff;
    self->field_10[3].field_0 = 0xffffffff;
    self->field_10[4].field_0 = 0xffffffff;
    self->field_100 = 0;
}

namespace {
inline void Unk_Insert(Unk_14f8840* self,
                       s32 i,
                       u32 time,
                       const Unk_14f8040_Vector& value,
                       const Unk_14f8040_Vector& tangent) {
    for (s32 j = self->field_100 - 1; j >= i; --j) {
        if (j + 1 < Unk_14f8840::Unk_Capacity) {
            self->field_10[j + 1] = self->field_10[j];
        }
    }
    self->field_10[i].field_0 = time;
    self->field_10[i].field_10 = value;
    self->field_10[i].field_20 = tangent;
    if (self->field_100 < Unk_14f8840::Unk_Capacity) {
        ++self->field_100;
    }
}
}  // namespace

// 0x71014f8860
void Unk_14f8860(Unk_14f8840* self,
                 u32 time,
                 const Unk_14f8040_Vector& value,
                 const Unk_14f8040_Vector& tangent) {
    if (self->field_100 >= Unk_14f8840::Unk_Capacity) {
        return;
    }
    for (u32 i = 0; i < Unk_14f8840::Unk_Capacity; ++i) {
        if (self->field_10[i].field_0 == time) {
            self->field_10[i].field_10 = value;
            self->field_10[i].field_20 = tangent;
            return;
        }
        if (self->field_10[i].field_0 > time) {
            Unk_Insert(self, i, time, value, tangent);
            return;
        }
    }
}

namespace {
inline f32 Unk_Interpolate(f32 t, f32 p0, f32 m0, f32 p1, f32 m1) {
    f32 a = m0 + m1 + (p0 - p1) * 2.0f;
    f32 b = -(m0 + m0) - m1 - (p0 - p1) * 3.0f;
    return p0 + t * (m0 + t * (b + t * a));
}
}  // namespace

// 0x71014f8a20
float32x4_t Unk_14f8a20(const Unk_14f8840* self, u32 time) {
    if (self->field_10[0].field_0 >= time) {
        return self->field_10[0].field_10.value;
    }
    u32 last = self->field_100 - 1;
    if (self->field_10[last].field_0 <= time) {
        return self->field_10[last].field_10.value;
    }
    // The keys on either side: there always are two, for the time is between the first and the
    // last.
    Unk_14f8040_Vector toValue;
    Unk_14f8040_Vector toTangent;
    u32 toTime;
    Unk_14f8040_Vector fromValue;
    Unk_14f8040_Vector fromTangent;
    u32 fromTime;
    for (u64 i = 0; i < self->field_100; ++i) {
        if (self->field_10[i].field_0 > time) {
            const Unk_14f8840::Key& to = self->field_10[i];
            toTime = to.field_0;
            toValue = to.field_10;
            toTangent = to.field_20;
            const Unk_14f8840::Key& from = self->field_10[static_cast<s32>(i - 1)];
            fromTime = from.field_0;
            fromValue = from.field_10;
            fromTangent = from.field_20;
            break;
        }
    }
    f32 t = static_cast<f32>(time - fromTime) / static_cast<f32>(toTime - fromTime);
    f32 x = Unk_Interpolate(t, fromValue.value[0], fromTangent.value[0], toValue.value[0],
                            toTangent.value[0]);
    f32 y = Unk_Interpolate(t, fromValue.value[1], fromTangent.value[1], toValue.value[1],
                            toTangent.value[1]);
    f32 z = Unk_Interpolate(t, fromValue.value[2], fromTangent.value[2], toValue.value[2],
                            toTangent.value[2]);
    return vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2);
}
