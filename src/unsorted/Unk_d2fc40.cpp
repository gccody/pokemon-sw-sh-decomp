// Scope: common
//
// A step of a walk to a place: whether it goes on.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>
#include <cmath>
#include <limits>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23ef5a8.h"

struct Unk_59a520;
void Unk_59a520_set(Unk_59a520* self, bool on);
bool Unk_d24480(void*);
void Unk_d30060(void*);

// What the motion's model is: made of an object whose own part is at +0x50.
class Unk_d2fc40_Model : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
};

template <class T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// A weak reference to an object: a reference to its handle.
struct Unk_d2fc40_Weak {
    explicit Unk_d2fc40_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle)
        : field_0(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
};

// A place, copied whole.
struct Unk_d2fc40_Place {
    float32x4_t v;
};

struct Unk_d2fc40_Self {
    u8 _0[0x70];
    Unk_23ef5a8_Owner* field_70;
    u8 _78[0x80 - 0x78];
    f32 field_80;  // how fast its motion plays
    u8 _84[0x90 - 0x84];
    float32x4_t field_90;  // where it goes
    u8 _a0[0xa8 - 0xa0];
    f32 field_a8;  // how far a frame goes
    u8 _ac[0xb0 - 0xac];
    f32 field_b0;  // how far it speeds up for, and slows down for
    u8 _b4[0xf0 - 0xb4];
    float32x4_t field_f0;  // the way a frame goes
    s32 field_100;         // the frames left
    u8 _104[0x110 - 0x104];
    float32x4_t field_110;  // where it started
    u8 _120[0x124 - 0x120];
    s32 field_124;               // the frames it didn't move for
    Unk_d2fc40_Place field_130;  // where it was
};
PKMN_OFFSET_ASSERT(Unk_d2fc40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d2fc40_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d2fc40_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d2fc40_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d2fc40_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_d2fc40_Self, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_d2fc40_Self, field_130, 0x130);

inline float32x4_t Unk_Flat(float32x4_t v) {
    v[1] = 0.0f;
    return v;
}

inline f32 Unk_FlatDistance(const float32x4_t& from, const float32x4_t& to) {
    return Unk_Length(Unk_Flat(to - from));
}

inline bool Unk_IsNear(float32x4_t a, float32x4_t b, f32 most) {
    float32x4_t way = a - b;
    return fabsf(way[0]) <= most && fabsf(way[1]) <= most && fabsf(way[2]) <= most;
}

// A place, read as four numbers. As integers: the original reads the place it goes to again for the
// last step, which it wouldn't as the same floats.
struct Unk_d2fc40_Lanes {
    float32x4_t Unk_Get() const { return vreinterpretq_f32_s32(vld1q_s32(field_0)); }

    s32 field_0[4];
};

// 0x7100d2fc40
bool Unk_d2fc40(void* a0) {
    Unk_d2fc40_Self* self = static_cast<Unk_d2fc40_Self*>(a0);
    Unk_23ef5a8_Owner* owner = self->field_70;
    if (!Unk_d24480(Unk_Temporary(Unk_d2fc40_Weak(owner->vf2()))) && self->field_b0 > 0.0f) {
        float32x4_t to = Unk_Flat(self->field_90);
        float32x4_t from = Unk_Flat(self->field_110);
        float32x4_t at = Unk_Flat(owner->field_b0);
        const f32 least = Unk_1f24fec;
        f32 whole = Unk_Length(to - from);
        f32 gone = Unk_Length(from - at);
        const f32 over = self->field_b0;
        f32 left = whole - gone;
        f32 speed = least + (gone < left ? gone : left) / over;
        owner->vf48(Unk_27d9bd0, speed > self->field_80 ? self->field_80 : speed);
    }
    if (self->field_a8 > 0.0f) {
        owner->Unk_SetPlace(owner->field_b0 + self->field_f0);
        if (self->field_100-- < 2)
            return true;
    } else {
        if (Unk_FlatDistance(owner->field_b0, self->field_90) <= 1.0f)
            return true;
        const float32x4_t to = self->field_90;
        float32x4_t at = Unk_Flat(owner->field_b0);
        float32x4_t front = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, owner->field_a0);
        float32x4_t way = Unk_Normalize(to - at);
        if (Unk_Sum(way * front) <= 0.0f) {
            const Unk_d2fc40_Lanes& last =
                reinterpret_cast<const Unk_d2fc40_Lanes&>(self->field_90);
            owner->Unk_SetPlace(vsetq_lane_f32(owner->field_b0[1], last.Unk_Get(), 1));
            return true;
        }
    }
    if (self->field_124 > 150)
        Unk_d30060(self);
    if (Unk_IsNear(owner->field_b0, self->field_130.v, std::numeric_limits<f32>::epsilon()))
        ++self->field_124;
    self->field_130 = reinterpret_cast<const Unk_d2fc40_Place&>(owner->field_b0);
    return false;
}
