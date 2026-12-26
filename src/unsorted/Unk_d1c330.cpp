// Scope: common
// Functions of the class the controllers that follow a path are on (Unk_23e9f78_Follower in
// Unk_23e9f78.h). Placeholder names: rename once the class is known.
#include <nn/util.h>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_23e9f78.h"

bool Unk_d1d920(void* type);
float32x4_t Unk_d3c370(void* object, f32 value);

// The path, looked up where Unk_d1d920 is called.
inline Unk_239a418_Ref<Unk_23e9f78> Unk_d1d370_Lock(Unk_239a418_Handle* handle) {
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_23e9f78>();
    do {
        if (!Unk_d1d920(const_cast<void*>(static_cast<const void*>(handle->field_58))))
            return Unk_239a418_Ref<Unk_23e9f78>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_23e9f78> result;
            result.m_ptr =
                static_cast<Unk_23e9f78*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_23e9f78>();
}

inline Unk_239a418_Ref<Unk_23e9f78> Unk_PathOf(const Unk_23e9f78_Follower* self) {
    return self->field_88 != nullptr ? Unk_d1d370_Lock(self->field_88)
                                     : Unk_239a418_Ref<Unk_23e9f78>();
}

float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
f32 Unk_13c9e50(f32 cosine);
void Unk_59a520_set(Unk_59a520* self, bool value);
void Unk_c816a0(void* from, void* to, void* place, void* out);
f32 Unk_d1d140(void* self, f32 distance);
Unk_23c1a68_Vec Unk_d1cc30(Unk_23e9f78_Follower* self, const float32x4_t& way, f32 degrees);

const f32 Unk_kEpsilon = 1.1920929e-07f;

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

inline float32x4_t Unk_Facing(float32x4_t way) {
    return Unk_972c70(Unk_AngleOf(way), 0.0f, 0.0f);
}

// Whether it has come to the end of a path that isn't gone along again.
inline bool Unk_IsAtEnd(Unk_23e9f78_Follower* self) {
    Unk_239a418_Ref<Unk_23e9f78> path = Unk_PathOf(self);
    if (path.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (path.m_ptr->field_398 != 0)
        return false;
    bool atStart = false;
    bool atEnd = false;
    if (self->field_9c)
        atStart = path.m_ptr->field_420 <= 0.0f;
    else
        atEnd = self->field_98 >= path.m_ptr->field_420;
    return atStart || atEnd;
}

// Goes a distance on along the path.
inline void Unk_Advance(Unk_23e9f78_Follower* self, f32 distance) {
    Unk_239a418_Ref<Unk_23e9f78> path = Unk_PathOf(self);
    if (path.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    self->field_98 += self->field_9c ? -distance : distance;
    self->field_98 = Unk_d1d140(self, self->field_98);
}

inline float32x4_t Unk_Across(Unk_23e9f78_Follower* self, float32x4_t way) {
    float32x4_t front = Unk_Normalize(way);
    if (Unk_Sum(way * way) != 0.0f)
        return Unk_Cross(front, float32x4_t{0.0f, 1.0f, 0.0f, 0.0f});
    return Unk_Rotate(float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}, self->field_78->field_a0.field_0);
}

// Whether a place is as good as where it goes: near it or, once it's past that, beyond its line.
inline bool Unk_IsReached(Unk_23e9f78_Follower* self,
                          const Unk_23c1a68_Vec& place,
                          const Unk_23c1a68_Vec& nearest) {
    float32x4_t off = nearest.field_0 - Unk_Level(self->field_b0);
    f32 square = Unk_Sum(off * off);
    if (self->field_d4 && !(square <= 100.0f)) {
        float32x4_t across = self->field_c0;
        if (Unk_Sum(across * across) > 0.0f) {
            float32x4_t way = place.field_0 - self->field_b0;
            f32 beyond = vgetq_lane_f32(across, 0) * vgetq_lane_f32(way, 2) -
                         vgetq_lane_f32(across, 2) * vgetq_lane_f32(way, 0);
            if (beyond <= 0.0f)
                return true;
        }
    }
    return square <= 100.0f;
}

// Goes on to the path's next place once the object has come to this one, and turns the object.
// NON_MATCHING: the original doesn't test the distance again after a field_c0 of no length.
// 0x7100d1c330
void Unk_d1c330(void* a0) {
    Unk_23e9f78_Follower* self = static_cast<Unk_23e9f78_Follower*>(a0);
    Unk_239a418_Ref<Unk_23e9f78> path = Unk_PathOf(self);
    if (path.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_23c1a68_Vec place = self->field_78->field_b0;
    float32x4_t moved = place.field_0 - self->field_a0;
    float32x4_t way = moved;
    Unk_23c1a68_Vec nearest = {};
    Unk_c816a0(&self->field_b0, &self->field_a0, &place, &nearest);
    if (Unk_IsReached(self, place, nearest)) {
        f32 length = Unk_Length(moved);
        if (Unk_IsAtEnd(self)) {
            Unk_59a520_set(self->field_80, false);
            self->field_d8 = self->field_94;
            self->Unk_SetState(3);
        } else {
            Unk_Advance(self, length * 3.0f);
            float32x4_t from = self->field_b0;
            float32x4_t next = self->vf20(self->field_98);
            self->field_b0 = next;
            self->field_c0 = Unk_Across(self, Unk_Level(next - from));
        }
    }
    if (__builtin_fabsf(vgetq_lane_f32(moved, 0)) > Unk_kEpsilon ||
        __builtin_fabsf(vgetq_lane_f32(moved, 2)) > Unk_kEpsilon) {
        way = self->field_b0 - place.field_0;
        Unk_23c1a68_Vec rotation = Unk_d1cc30(self, way, self->field_d0);
        self->field_78->Unk_SetRotation(rotation);
    }
}

// The object's rotation turned towards a way, by no more than an angle.
// 0x7100d1cc30
Unk_23c1a68_Vec Unk_d1cc30(Unk_23e9f78_Follower* self, const float32x4_t& way, f32 degrees) {
    if (degrees >= 180.0f)
        return {Unk_Facing(way)};
    float32x4_t rotation = self->field_70->field_a0.field_0;
    float32x4_t level = Unk_Level(way);
    float32x4_t front = Unk_Level(Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, rotation));
    float32x4_t to = Unk_Normalize(level);
    if (Unk_Sum(level * level) == 0.0f)
        return {rotation};
    float32x4_t from = Unk_Normalize(front);
    if (Unk_Sum(front * front) == 0.0f)
        return {rotation};
    f32 angle = Unk_AngleBetween(to, from);
    f32 most = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * degrees;
    if (angle <= most)
        return {Unk_Facing(way)};
    f32 fromAngle = Unk_AngleOf(from);
    f32 toAngle = Unk_AngleOf(to);
    float32x4_t fromRotation = Unk_972c70(fromAngle, 0.0f, 0.0f);
    float32x4_t toRotation = Unk_972c70(toAngle, 0.0f, 0.0f);
    return {Unk_65d220(fromRotation, toRotation, angle > 0.0f ? most / angle : 0.0f)};
}

// 0x7100d1c270
float32x4_t Unk_d1c270(u64, void* way) {
    return Unk_Facing(*static_cast<const float32x4_t*>(way));
}

// A distance kept on the path: around it again if it's closed, or no further than its end.
// NON_MATCHING: the original also selects the distance (fcsel) before each branch on it.
// 0x7100d1d140
f32 Unk_d1d140(void* a0, f32 distance) {
    Unk_23e9f78_Follower* self = static_cast<Unk_23e9f78_Follower*>(a0);
    Unk_239a418_Ref<Unk_23e9f78> path = Unk_PathOf(self);
    if (path.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    switch (path.m_ptr->field_398) {
        case 0:
        case 1: {
            bool once = path.m_ptr->field_398 == 1;
            bool ended = false;
            if (self->field_9c) {
                if (distance <= 0.0f) {
                    distance = 0.0f;
                    ended = true;
                }
            } else if (path.m_ptr->field_420 <= distance) {
                distance = path.m_ptr->field_420;
                ended = true;
            }
            if (ended && once) {
                self->field_9e = true;
                self->field_9f = true;
            }
        } break;
        case 2:
            if (self->field_9c) {
                if (distance <= 0.0f)
                    distance += path.m_ptr->field_420;
            } else {
                if (path.m_ptr->field_420 <= distance)
                    distance -= path.m_ptr->field_420;
            }
            break;
    }
    return distance;
}

// 0x7100d1d370
float32x4_t Unk_d1d370(void* a0, f32 a1) {
    Unk_23e9f78_Follower* self = static_cast<Unk_23e9f78_Follower*>(a0);
    Unk_239a418_Ref<Unk_23e9f78> path = Unk_PathOf(self);
    if (path.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return Unk_d3c370(path.m_ptr, a1);
}
