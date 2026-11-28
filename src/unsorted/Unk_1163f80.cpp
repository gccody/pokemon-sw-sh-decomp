// Scope: common
// Unk_241b710's functions (src/unsorted/Unk_1163f80.h): adding a keyed shape
// to its list (slot 20), selecting one by key, setting its callable and the
// test of a pair of them (slot 21), and pushing a pair of them apart (slot
// 19). Its constructor (0x7101163f80) and its
// destructors (0x7101164560 and 0x7101164640, thunks 0x7101164790/
// 0x7101164870 at +0x48, 0x7101164a30/0x7101164b10 at +0x50) aren't written:
// they need its bases, whose vtable at +0x48 grows with each class.
#include <arm_neon.h>
#include <types.h>
#include <cfloat>

#include "unsorted/Unk_1163f80.h"

struct Unk_112e3d0;
// Whether the object takes part (its +0x75 flag).
bool Unk_112e3d0_getField75(const Unk_112e3d0* self);
// The object's position, and its scale.
const Unk_241b710_Vec& Unk_112ea00(Unk_241b710_Self* self);
const f32& Unk_112e660(Unk_241b710_Self* self);
// Moves the object to a position (the four floats, though its name spells
// two words).
struct Unk_241c218_Pair;
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);

// 0x7101164020
void Unk_1164020(Unk_241b710_Self* self,
                 const u64& key,
                 const Unk_241b710_Vec& position,
                 f32 size) {
    self->vf20(key, {0, position, size});
}

// 0x7101164060
void Unk_1164060(Unk_241b710_Self* self, u64 key, const Unk_241b710_Vec& position, f32 size) {
    Unk_241b710_Shape shape = {0, position, size};
    self->vf20(key, shape);
}

// 0x71011640a0: selects the shape of `key`, if the list has one.
void Unk_11640a0(Unk_241b710_Self* self, const u64& key) {
    for (Unk_241b710_Entry& entry : self->field_80) {
        if (entry.first == key) {
            self->field_b0 = &entry.second;
            return;
        }
    }
}

// 0x71011640e0
void Unk_11640e0(Unk_241b710_Self* self, u64 key) {
    for (Unk_241b710_Entry& entry : self->field_80) {
        if (entry.first == key) {
            self->field_b0 = &entry.second;
            return;
        }
    }
}

// The length of a vector, and the vector scaled to length 1 (zero stays
// zero).
static float32x4_t Unk_11642c0_LengthSq(float32x4_t v) {
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    return vcombine_f32(sum, sum);
}

static f32 Unk_11642c0_Length(float32x4_t v) {
    return vgetq_lane_f32(vsqrtq_f32(Unk_11642c0_LengthSq(v)), 0);
}

static float32x4_t Unk_11642c0_Normalize(float32x4_t v) {
    float32x4_t lengthSq = Unk_11642c0_LengthSq(v);
    float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
    for (int i = 0; i < 2; i++)
        rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
    uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(vmulq_f32(v, rsqrt)), nonzero));
}

// A position kept above the ground (y >= 0).
static float32x4_t Unk_11642c0_AboveGround(float32x4_t position) {
    if (vgetq_lane_f32(position, 1) < 0.0f)
        position = vsetq_lane_f32(0.0f, position, 1);
    return position;
}

static void Unk_11642c0_MoveTo(Unk_241b710_Self* self, float32x4_t position) {
    position = Unk_11642c0_AboveGround(position);
    Unk_112e920(self, reinterpret_cast<const Unk_241c218_Pair&>(position));
}

// NON_MATCHING: the distance and the reach are scheduled differently (the
// second radius's multiply comes after the squares in the original) and
// their registers follow; the rest is the same.
// 0x71011642c0: slot 19, pushes the two apart when their selected shapes
// (spheres, kind 0) overlap and both accept it, each by its share of the
// overlap: the other's weight over both (FLT_MAX: one that doesn't move).
void Unk_11642c0(Unk_241b710_Self* self, Unk_241b710_Self* other) {
    if (self->field_b0 == nullptr || other->field_b0 == nullptr)
        return;
    if (!Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(self)) ||
        !Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(other)))
        return;
    u32 kind = self->field_b0->field_0;
    u32 otherKind = other->field_b0->field_0;
    if (kind != 0 || otherKind != 0)
        return;

    float32x4_t center = vaddq_f32(Unk_112ea00(self).v, self->field_b0->field_10.v);
    float32x4_t otherCenter = vaddq_f32(Unk_112ea00(other).v, other->field_b0->field_10.v);
    f32 radius = self->field_b0->field_20 * Unk_112e660(self);
    f32 otherRadius = other->field_b0->field_20 * Unk_112e660(other);

    float32x4_t diff = vsubq_f32(center, otherCenter);
    f32 distance = Unk_11642c0_Length(diff);
    f32 reach = radius + otherRadius;
    if (distance <= reach && self->vf21(other)) {
        float32x4_t dir = Unk_11642c0_Normalize(diff);
        f32 overlap = reach - distance;
        f32 share = other->field_b8 / (other->field_b8 + self->field_b8);
        if (self->field_b8 == FLT_MAX)
            share = 0.0f;
        if (other->field_b8 == FLT_MAX)
            share = 1.0f;

        Unk_11642c0_MoveTo(self, vaddq_f32(Unk_112ea00(self).v, vmulq_n_f32(dir, overlap * share)));
        Unk_11642c0_MoveTo(
            other, vsubq_f32(Unk_112ea00(other).v, vmulq_n_f32(dir, overlap * (1.0f - share))));
    }
}

// 0x7101164160: slot 20, adds a shape under `key`.
void Unk_1164160(Unk_241b710_Self* self, u64 key, const Unk_241b710_Shape& shape) {
    self->field_80.emplace_back(key, shape);
}

// 0x7101164240: slot 21, whether each one's callable accepts the other.
// NON_MATCHING: the original masks each call's result (and #1) before the
// two are combined, this masks once after; the registers differ with it.
bool Unk_1164240(Unk_241b710_Self* self, Unk_241b710_Self* other) {
    bool accepted = self->field_c0.Accepts(other);
    bool accepts = other->field_c0.Accepts(self);
    return accepted && accepts;
}

// 0x71011644f0: sets the callable to a copy of `other`.
void Unk_11644f0(Unk_241b710_Self* self, const Unk_241b710_Callable& other) {
    self->field_c0 = other;
}
