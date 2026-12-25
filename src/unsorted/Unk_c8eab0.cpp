// Scope: common
//
// A path (src/unsorted/Unk_23df3d0.h): made from its points, the points before its first
// and after its last, the length of each piece, the piece a distance is on and the point
// at a distance. A curve's piece is measured in 16 steps.
#include <arm_neon.h>

#include <vector>

#include <types.h>

#include <nn/os.h>
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23df3d0.h"

float32x4_t Unk_c81e60(const float32x4_t& a,
                       const float32x4_t& b,
                       const float32x4_t& c,
                       const float32x4_t& d,
                       f32 t);
void Unk_c8edb0(void* self);
void Unk_c8ee90(void* self);

// 0x7100c8eab0
void Unk_23df3d0::Unk_c8eab0(const Unk_23df3d0_Arg& arg) {
    Unk_Reset();
    field_84 = arg.field_c;
    field_88 = arg.field_10;
    if (field_84 == 1 && arg.field_8 <= 2)
        field_84 = 0;
    const s32 count = arg.field_8;
    for (s32 i = 0; i < count; ++i) {
        Unk_c8f560 point(arg.field_0[i]);
        field_8.push_back(point);
    }
    if (field_88) {
        Unk_c8f560 point(arg.field_0[0]);
        field_8.push_back(point);
    }
    Unk_c8edb0(this);
}

// 0x7100c8edb0
void Unk_c8edb0(void* a0) {
    Unk_23df3d0* self = static_cast<Unk_23df3d0*>(a0);
    if (self->field_84 == 1) {
        auto& points = self->field_8;
        size_t count = points.size();
        size_t last = count - 1;
        if (self->field_88) {
            self->field_40 = points[count - 2];
            self->field_60 = points[1];
        } else {
            float32x4_t before = points.at(0).field_0.v - points.at(1).field_0.v;
            float32x4_t after = points.at(last).field_0.v - points.at(count - 2).field_0.v;
            self->field_40 = points[0];
            self->field_40.field_0.v += before;
            self->field_60 = points[last];
            self->field_60.field_0.v += after;
        }
    }
    Unk_c8ee90(self);
}

// 0x7100c8ee90
void Unk_c8ee90(void* a0) {
    Unk_23df3d0* self = static_cast<Unk_23df3d0*>(a0);
    self->field_80 = 0;
    size_t count = self->field_8.size();
    switch (self->field_84) {
        case 0:
            for (size_t i = 0; count - 1 > i; ++i) {
                Unk_c8f560& from = self->field_8.at(i);
                const Unk_c8f560& to = self->field_8.at(i + 1);
                from.field_10 = Unk_Length(to.field_0.v - from.field_0.v);
                self->field_80 += from.field_10;
            }
            break;
        case 1:
            for (size_t i = 0; count - 1 > i; ++i) {
                const Unk_c8f560& before = i > 0 ? self->field_8.at(i - 1) : self->field_40;
                const float32x4_t& start = self->field_8.at(i).field_0.v;
                const Unk_c8f560& to = self->field_8.at(i + 1);
                const Unk_c8f560& after =
                    self->field_8.size() - 1 > i + 1 ? self->field_8.at(i + 2) : self->field_60;
                f32& length = self->field_8.at(i).field_10;
                length = 0;
                float32x4_t last = start;
                for (s32 j = 1; j <= 16; ++j) {
                    float32x4_t point = Unk_c81e60(before.field_0.v, start, to.field_0.v,
                                                   after.field_0.v, j * 0.0625f);
                    length += Unk_Length(point - last);
                    last = point;
                }
                self->field_80 += length;
            }
            break;
    }
}

// 0x7100c8f160
u32 Unk_c8f160(void* a0, void* a1) {
    Unk_23df3d0* self = static_cast<Unk_23df3d0*>(a0);
    f32* distance = static_cast<f32*>(a1);
    if (distance == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    const s32 count = static_cast<s32>(self->field_8.size()) - 1;
    s32 i = 0;
    for (; i < count; i++) {
        const f32 length = self->field_8.at(i).field_10;
        if (*distance <= length)
            break;
        *distance -= length;
    }
    return i;
}

// 0x7100c8f230
Unk_c8f560_Vector Unk_c8f230(void* a0, f32 distance) {
    Unk_23df3d0* self = static_cast<Unk_23df3d0*>(a0);
    if (distance <= 0.0f)
        return self->field_8.front().field_0;
    if (self->field_80 <= distance)
        return self->field_8.back().field_0;
    s32 i = Unk_c8f160(self, &distance);
    if (self->field_8.size() - 1 <= static_cast<size_t>(i))
        return self->field_8.back().field_0;
    const Unk_c8f560& from = self->field_8.at(i);
    const Unk_c8f560& to = self->field_8.at(i + 1);
    if (distance <= 0.0f)
        return from.field_0;
    if (distance >= from.field_10)
        return to.field_0;
    f32 t = from.field_10 > 0.0f ? distance / from.field_10 : 0.0f;
    switch (self->field_84) {
        case 0: {
            float32x4_t way = to.field_0.v - from.field_0.v;
            return {from.field_0.v + way * t};
        }
        case 1: {
            const Unk_c8f560& before = i <= 0 ? self->field_40 : self->field_8.at(i - 1);
            const Unk_c8f560& after = self->field_8.size() - 1 > static_cast<size_t>(i + 1)
                                          ? self->field_8.at(i + 2)
                                          : self->field_60;
            return {Unk_c81e60(before.field_0.v, from.field_0.v, to.field_0.v, after.field_0.v, t)};
        }
        default:
            return {vdupq_n_f32(0.0f)};
    }
}
