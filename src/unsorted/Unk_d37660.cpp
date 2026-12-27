// Scope: common
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d3aae0.h"

// Where something is, and how far around.
struct alignas(16) Unk_d37660_Point {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
struct alignas(16) Unk_d37660_Place {
    Unk_d37660_Place() {}

    Unk_d37660_Point field_0;
    f32 field_10;
};

// The state that a follower goes from one to another by.
struct Unk_d37660_State {
    Unk_ce9be0_Value field_0;
    Unk_ce9be0_Value field_40;
    Unk_d37660_Point field_80;
    Unk_d37660_Point field_90;
    f32 field_a0;
    f32 field_a4;
    f32 field_a8;
    f32 field_ac;
    Unk_d37660_Place field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d37660_State, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d37660_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d37660_State, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_d37660_State, field_b0, 0xb0);

// 0x7100d37660
void Unk_d37660(void* a0, void* a1, void* a2) {
    Unk_d37660_State* self = static_cast<Unk_d37660_State*>(a0);
    const Unk_d37660_Point* place = static_cast<const Unk_d37660_Point*>(a1);
    const Unk_ce9be0_Value* value = static_cast<const Unk_ce9be0_Value*>(a2);
    self->field_0 = *value;
    self->field_40 = *value;
    self->field_80 = *place;
    self->field_90 = *place;
    self->field_a8 = self->field_a0 = self->field_b0.field_0.field_0;
    self->field_a4 = self->field_b0.field_10;
}

struct Unk_d376e0_Vector {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_d376e0_Vector, 0x10);
static inline Unk_d376e0_Vector operator+(const Unk_d376e0_Vector& a, const Unk_d376e0_Vector& b) {
    return {vaddq_f32(a.v, b.v)};
}
static inline Unk_d376e0_Vector operator-(const Unk_d376e0_Vector& a, const Unk_d376e0_Vector& b) {
    return {vsubq_f32(a.v, b.v)};
}
static inline Unk_d376e0_Vector operator*(const Unk_d376e0_Vector& a, f32 b) {
    return {vmulq_n_f32(a.v, b)};
}

template <class T>
static inline T Unk_d376e0_Mix(const T& from, const T& to, const f32& rate) {
    return from + (to - from) * rate;
}

static inline float32x4_t Unk_d376e0_Mix(const float32x4_t& from,
                                         const float32x4_t& to,
                                         const f32& rate) {
    const Unk_d376e0_Vector& start = reinterpret_cast<const Unk_d376e0_Vector&>(from);
    return (start + (reinterpret_cast<const Unk_d376e0_Vector&>(to) - start) * rate).v;
}

static inline const f32& Unk_d376e0_Clamp(const f32& value, const f32& low, const f32& high) {
    return value < low ? low : high < value ? high : value;
}

// Where a value is between two, 0 to 1.
static inline f32 Unk_d376e0_Ratio(const f32& value, const f32& low, const f32& high) {
    return high - low > 0.0f ? (value - low) / (high - low) : 0.0f;
}

static inline f32 Unk_d376e0_Approach(const f32& from, const f32& to, const f32& rate) {
    const f32 next = Unk_d376e0_Mix(from, to, rate);
    return __builtin_fabsf(to - from) >= 1e-5f ? next : to;
}

// 0x7100d376e0: a step towards the state, by how far `place` is from it.
void* Unk_d376e0(void* a0, const float32x4_t* place) {
    Unk_d37660_State* self = static_cast<Unk_d37660_State*>(a0);
    // The rate when near and when far, and what near and far are.
    f32* range = reinterpret_cast<f32*>(&self->field_b0);
    self->field_ac = Unk_d376e0_Clamp(
        Unk_Length(vsubq_f32(*place, reinterpret_cast<const float32x4_t&>(self->field_90))),
        range[2], range[3]);
    self->field_a8 =
        Unk_d376e0_Mix(range[0], range[1], Unk_d376e0_Ratio(self->field_ac, range[2], range[3]));
    self->field_a0 = Unk_d376e0_Approach(self->field_a0, self->field_a8, self->field_a4);
    self->field_0.field_0 =
        Unk_d376e0_Mix(self->field_0.field_0, self->field_40.field_0, self->field_a0);
    self->field_0.field_10 =
        Unk_d376e0_Mix(self->field_0.field_10, self->field_40.field_10, self->field_a0);
    self->field_0.field_2c =
        Unk_d376e0_Mix(self->field_0.field_2c, self->field_40.field_2c, self->field_a0);
    self->field_0.field_20[1] =
        Unk_d376e0_Mix(self->field_0.field_20[1], self->field_40.field_20[1], self->field_a0);
    self->field_0.field_20[0] =
        Unk_d376e0_Mix(self->field_0.field_20[0], self->field_40.field_20[0], self->field_a0);
    self->field_0.field_20[2] =
        Unk_d376e0_Mix(self->field_0.field_20[2], self->field_40.field_20[2], self->field_a0);
    reinterpret_cast<float32x4_t&>(self->field_80) =
        Unk_d376e0_Mix(reinterpret_cast<const float32x4_t&>(self->field_80),
                       reinterpret_cast<const float32x4_t&>(self->field_90), self->field_a0);
    return self;
}
