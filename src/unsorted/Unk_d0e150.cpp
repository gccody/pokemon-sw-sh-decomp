// Scope: common
// A camera's step: it eases from one state to another
// (Unk_ce9be0_Value, src/unsorted/Unk_d3aae0.h), then adds two shakes along its
// own axes, one that swings between a vector and its opposite and one that
// goes to random places. Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <cstring>

#include <types.h>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d0e670.h"
#include "unsorted/Unk_d3aae0.h"

// The easing functions by kind.
extern f32 (*Unk_23c1e98[])(f32);

struct Unk_Vector {
    float32x4_t value;
};

template <class T>
inline const T& Unk_Clamp(const T& value, const T& min, const T& max) {
    return value < min ? min : max < value ? max : value;
}

struct Unk_d0e150_Self {
    u8 _0[0x3a0];
    Unk_ce9be0_Value field_3a0;   // the state it shows
    Unk_ce9be0_Value field_3e0;   // where it starts
    Unk_d39c60_Target field_420;  // where it goes
    f32 field_460;                // how far it is, 0 to 1
    u8 _464[0xc];

    Unk_d0e670_Shake field_470;
    bool field_4a0;  // whether it runs
    Unk_Vector field_4b0;
    Unk_Vector field_4c0;
    f32 field_4d0;
    f32 field_4d4;
    u32 field_4d8;   // the steps gone
    u32 field_4dc;   // 0: runs, 1: goes back, 2: ends
    bool field_4e0;  // whether its scale changes
    f32 field_4e4;
    f32 field_4e8;
    f32 field_4ec;
    f32 field_4f0;
    s32 field_4f4;
    u8 _4f8[8];

    // the random one
    float32x4_t field_500;
    u32 field_510;
    u32 field_514;
    s32 field_518;
    Unk_Vector field_520, field_530, field_540, field_550;
    f32 field_560;
    f32 field_564;
    f32 field_568;
    f32 field_56c;
    f32 field_570;
    f32 field_574;
    bool field_578;
    u32 field_57c;
    u32 field_580;
    float32x4_t field_590;
};
PKMN_SIZE_ASSERT(Unk_d0e150_Self, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_d0e150_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_d0e150_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_d0e150_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_d0e150_Self, field_4f4, 0x4f4);
PKMN_OFFSET_ASSERT(Unk_d0e150_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_d0e150_Self, field_590, 0x590);

void Unk_d0e840(void*);

// Start the swing in the requested direction. Each leg lasts half a period.
// 0x7100d0e670 (Shield 0x7100d0e6a0)
void Unk_d0e670(void* a0, const Unk_d0e670_Shake& shake) {
    auto* self = static_cast<Unk_d0e150_Self*>(a0);
    if (shake.field_18 == 0)
        return;
    auto& swing = self->field_470;
    swing = shake;
    auto dir = Unk_Normalize(swing.field_0.v);
    self->field_4d0 = 0.0f;
    self->field_4d4 = 1.0f / (static_cast<f32>(swing.field_18) * 0.5f);
    std::memset(&self->field_4b0, 0, sizeof(self->field_4b0));
    swing.field_0.v = vnegq_f32(dir);
    self->field_4c0.value = vmulq_n_f32(dir, swing.field_10);
    self->field_4d8 = 0;
    self->field_4dc = 0;
    self->field_4a0 = true;
    self->field_4e0 = false;
    self->field_4e4 = 0.0f;
    self->field_4e8 = 0.0f;
    self->field_4ec = 0.0f;
    self->field_4f0 = 0.0f;
}

// Its scale's change; it ends when that has gone down to nothing.
inline void Unk_Fade(Unk_d0e150_Self* self) {
    self->field_4e4 += self->field_4e8;
    if (self->field_4e4 < 1.0f) {
        f32 rate = self->field_4e4;
        if (self->field_4f4 == 1)
            rate = 1.0f - (1.0f - rate) * (1.0f - rate);
        self->field_470.field_10 = self->field_4ec + (self->field_4f0 - self->field_4ec) * rate;
    } else {
        f32 scale = self->field_4f0;
        self->field_470.field_10 = scale;
        if (scale <= 0.0f)
            self->field_4a0 = false;
        self->field_4e4 = 1.0f;
        self->field_4e0 = false;
    }
}

// The swing's step: what it adds to the place.
// 0x7100d0ea50
Unk_Vector Unk_d0ea50(Unk_d0e150_Self* self) {
    if (!self->field_4a0)
        return {vdupq_n_f32(0.0f)};
    if (self->field_4e0)
        Unk_Fade(self);
    self->field_4d0 += self->field_4d4;
    if (!self->field_470.field_24 && self->field_4d8 >= self->field_470.field_20 && self->field_4a0)
        self->field_4dc = 1;
    if (self->field_4d0 > 1.0f) {
        if (self->field_4dc == 2) {
            self->field_4a0 = false;
            self->field_4b0 = self->field_4c0;
        } else {
            self->field_4b0 = self->field_4c0;
            if (self->field_4dc == 0) {
                f32 scale = self->field_470.field_10;
                self->field_4c0.value = vmulq_n_f32(self->field_470.field_0.v, scale);
            } else if (self->field_4dc == 1) {
                std::memset(&self->field_4c0, 0, sizeof(self->field_4c0));
                self->field_4dc = 2;
            }
        }
        self->field_4d0 -= 1.0f;
        self->field_470.field_0.v = vnegq_f32(self->field_470.field_0.v);
    }
    f32 rate = 1.0f;
    if (self->field_470.field_28 != -1)
        rate = Unk_23c1e98[self->field_470.field_28](self->field_4d0);
    ++self->field_4d8;
    return {vfmaq_n_f32(self->field_4b0.value,
                        vsubq_f32(self->field_4c0.value, self->field_4b0.value), rate)};
}

// The random one's step. The next place's easing starts before this one's ends.
// 0x7100d0ec10
Unk_Vector Unk_d0ec10(Unk_d0e150_Self* self) {
    if (self->field_510 == 0 || self->field_514 == 0)
        return {vdupq_n_f32(0.0f)};
    self->field_560 += self->field_564;
    self->field_568 += self->field_56c;
    if (self->field_580 != 0) {
        self->field_500 = vsubq_f32(self->field_500, self->field_590);
        if (--self->field_580 <= self->field_510) {
            self->field_57c = 1;
            self->field_514 = self->field_510;
        }
    }
    if (!self->field_578 && self->field_560 >= self->field_570)
        Unk_d0e840(self);
    if (self->field_560 >= 1.0f) {
        if (self->field_57c == 2 && !self->field_578) {
            std::memset(&self->field_500, 0, sizeof(self->field_500));
            self->field_518 = -1;
            std::memset(&self->field_520, 0, 0x20);
            self->field_560 = 1.0f;
            self->field_564 = 0.0f;
            self->field_568 = 0.0f;
            self->field_56c = 0.0f;
            self->field_570 = 1.0f;
            self->field_574 = 1.0f;
            self->field_578 = false;
            self->field_57c = 0;
            self->field_580 = 0;
            self->field_510 = 0;
            self->field_514 = 0;
            return {vdupq_n_f32(0.0f)};
        }
        self->field_560 = self->field_568;
        self->field_564 = self->field_56c;
        self->field_520 = self->field_540;
        self->field_530 = self->field_550;
        self->field_578 = false;
        self->field_568 = 0.0f;
        self->field_56c = 0.0f;
    }
    f32 rate = Unk_23c1e98[3](self->field_560);
    float32x4_t place = vfmaq_n_f32(self->field_520.value,
                                    vsubq_f32(self->field_530.value, self->field_520.value), rate);
    if (self->field_578) {
        f32 next = Unk_23c1e98[3](self->field_568);
        place = vaddq_f32(
            place, vmulq_n_f32(vsubq_f32(self->field_550.value, self->field_540.value), next));
    }
    return {place};
}

// The place along three axes.
inline float32x4_t Unk_Along(float32x4_t v, float32x4_t x, float32x4_t y, float32x4_t z) {
    float32x4_t xy =
        vaddq_f32(vmulq_n_f32(x, vgetq_lane_f32(v, 0)), vmulq_n_f32(y, vgetq_lane_f32(v, 1)));
    return vaddq_f32(vmulq_n_f32(z, vgetq_lane_f32(v, 2)), xy);
}

// 0x7100d0e150
void Unk_d0e150(void* a0) {
    Unk_d0e150_Self* self = static_cast<Unk_d0e150_Self*>(a0);
    Unk_d39c60_Target value = self->field_420;
    if (self->field_420.field_38 != -1) {
        self->field_460 += self->field_420.field_3c;
        self->field_460 = Unk_Clamp(self->field_460, 0.0f, 1.0f);
        f32 rate = Unk_23c1e98[self->field_420.field_38](self->field_460);
        if (rate >= 1.0f) {
            static_cast<Unk_ce9be0_Value&>(value) = self->field_420;
            self->field_420.field_38 = -1;
        } else {
            static_cast<Unk_ce9be0_Value&>(value) =
                Unk_ce9be0(self->field_3e0, self->field_420, rate);
        }
    }
    const float32x4_t up = {0.0f, 1.0f, 0.0f, 0.0f};
    float32x4_t z = Unk_Normalize(vsubq_f32(value.field_10, value.field_0));
    float32x4_t x = Unk_Cross(z, up);
    float32x4_t y = Unk_Cross(x, z);
    float32x4_t move = Unk_Along(Unk_d0ea50(self).value, x, y, z);
    value.field_10 = vaddq_f32(value.field_10, move);
    value.field_0 = vaddq_f32(value.field_0, move);
    move = Unk_Along(Unk_d0ec10(self).value, x, y, z);
    value.field_10 = vaddq_f32(value.field_10, move);
    value.field_0 = vaddq_f32(value.field_0, vmulq_n_f32(move, self->field_574));
    self->field_3a0 = value;
}
