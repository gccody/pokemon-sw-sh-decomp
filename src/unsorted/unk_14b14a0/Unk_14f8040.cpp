// Scope: common
//
// A value that moves by itself: a list's position, for one (vtable 0x71024458a0, made by
// 0x71014f7cc0, with the first functions in Unk_14f7e40.cpp and src/unsorted/lifted). It goes to
// a place in a given time, glides on with a speed that a deceleration takes away, and springs back
// along a curve when it's beyond its limits. Placeholder names: rename once the class is known.
#include <algorithm>

#include <arm_neon.h>
#include <types.h>

#include "unsorted/unk_14b14a0/Unk_14f8840.h"

namespace {
inline Unk_14f8040_Vector Unk_MakeVector(f32 x) {
    return {vcombine_f32(float32x2_t{x, 0.0f}, float32x2_t{0.0f, 0.0f})};
}
}  // namespace

// Who is told of the value's changes: the new one and the old one.
struct Unk_14f8040_Listener {
    explicit operator bool() const { return field_0 != nullptr; }
    void operator()(f32 value, f32 old) { field_0(field_20, value, old); }

    void (*field_0)(void* storage, const f32& value, const f32& old);
    u8 _8[0x18];
    u8 field_20[0x60];
};

struct Unk_14f8040_Self {
    enum { Idle, Move, Return, Unk_3, Glide };

    void Unk_SetValue(f32 value) {
        if (field_120) {
            field_120(value, field_1d4);
        }
        field_1d4 = value;
    }
    bool Unk_IsBeyond(f32 value) const { return field_1a0 > value || field_1a4 < value; }
    void Unk_Stop() {
        field_1b8 = Idle;
        field_1dc = false;
        field_1d8 = 0.0f;
    }

    u8 _0[0x10];
    Unk_14f8840 field_10;
    Unk_14f8040_Listener field_120;
    f32 field_1a0;  // the limits
    f32 field_1a4;
    f32 field_1a8;
    bool field_1ac;  // it may go beyond them, and comes back
    u32 field_1b0;   // in this time
    bool field_1b4;
    u32 field_1b8;   // what it's doing
    u32 field_1bc;   // the time
    u32 field_1c0;   // and when it's over
    f32 field_1c4;   // where it goes
    f32 field_1c8;   // where it came from
    f32 field_1cc;   // the speed there
    f32 field_1d0;   // the acceleration
    f32 field_1d4;   // the value
    f32 field_1d8;   // its speed
    bool field_1dc;  // it stops
    f32 field_1e0;   // here
};
PKMN_OFFSET_ASSERT(Unk_14f8040_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14f8040_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14f8040_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_14f8040_Self, field_1e0, 0x1e0);
void Unk_14f8170(Unk_14f8040_Self* self);
void Unk_14f8320(Unk_14f8040_Self* self);
void Unk_14f8590(Unk_14f8040_Self* self);

namespace {
// Where a motion with a constant acceleration is after a time.
inline f32 Unk_At(f32 from, f32 speed, f32 acceleration, u32 time) {
    return from + (speed + acceleration * 0.5f * static_cast<f32>(time)) * static_cast<f32>(time);
}

// Back to the nearer limit, along a curve that starts with the present speed.
inline void Unk_MakeCurve(Unk_14f8040_Self* self) {
    Unk_14f8840_set(&self->field_10);
    f32 value = self->field_1d4;
    f32 target = value < self->field_1a0 ? self->field_1a0 : self->field_1a4;
    Unk_14f8040_Vector from = Unk_MakeVector(value);
    f32 rate = self->field_1d8;
    Unk_14f8040_Vector speed = Unk_MakeVector(rate);
    Unk_14f8040_Vector to = Unk_MakeVector(target);
    Unk_14f8040_Vector back = Unk_MakeVector(-rate);
    Unk_14f8860(&self->field_10, 0, from, speed);
    Unk_14f8860(&self->field_10, self->field_1b0, to, back);
    self->field_1c0 = self->field_1b0;
    self->field_1bc = 0;
    self->field_1c4 = target;
}
inline void Unk_Return(Unk_14f8040_Self* self) {
    Unk_MakeCurve(self);
    self->field_1b8 = Unk_14f8040_Self::Return;
}
}  // namespace

// 0x71014f8040
void Unk_14f8040(Unk_14f8040_Self* self) {
    if (self->field_1b4) {
        return;
    }
    if (self->field_1b8 != Unk_14f8040_Self::Idle) {
        Unk_14f8170(self);
        return;
    }
    if (self->Unk_IsBeyond(self->field_1d4)) {
        Unk_Return(self);
    }
}

// 0x71014f8170
void Unk_14f8170(Unk_14f8040_Self* self) {
    switch (self->field_1b8) {
        case Unk_14f8040_Self::Move:
            Unk_14f8320(self);
            break;
        case Unk_14f8040_Self::Return: {
            ++self->field_1bc;
            if (self->field_1c0 <= self->field_1bc) {
                f32 target = self->field_1c4;
                self->Unk_Stop();
                self->Unk_SetValue(target);
                self->field_1b8 = Unk_14f8040_Self::Idle;
                break;
            }
            f32 value = vgetq_lane_f32(Unk_14f8a20(&self->field_10, self->field_1bc), 0);
            self->field_1d8 = value - self->field_1d4;
            self->Unk_SetValue(value);
            break;
        }
        case Unk_14f8040_Self::Unk_3: {
            ++self->field_1bc;
            if (self->field_1c0 <= self->field_1bc) {
                self->Unk_SetValue(self->field_1c4);
                self->field_1b8 = Unk_14f8040_Self::Idle;
                break;
            }
            f32 value = self->field_1d4 + self->field_1cc;
            f32 low = self->field_1a0;
            f32 high = self->field_1a4;
            if (value < low) {
                value = high - (value - low);
            } else if (value > high) {
                value = low + (value - high);
            }
            self->Unk_SetValue(value);
            break;
        }
        case Unk_14f8040_Self::Glide:
            Unk_14f8590(self);
            break;
    }
}

// 0x71014f8320
void Unk_14f8320(Unk_14f8040_Self* self) {
    if (self->field_1c0 <= self->field_1bc) {
        f32 target = self->field_1c4;
        self->Unk_Stop();
        self->Unk_SetValue(target);
        self->field_1b8 = Unk_14f8040_Self::Idle;
        return;
    }
    ++self->field_1bc;
    f32 old = self->field_1d4;
    f32 value = Unk_At(self->field_1c8, self->field_1cc, self->field_1d0, self->field_1bc);
    self->field_1d8 = value - old;
    self->Unk_SetValue(value);
    if (!(self->field_1a0 > old) && !(self->field_1a4 < old) &&
        (self->field_1a0 > value || self->field_1a4 < value)) {
        if (self->field_1ac) {
            Unk_Return(self);
        } else {
            self->field_1dc = false;
            self->field_1d8 = 0.0f;
            self->field_1b8 = Unk_14f8040_Self::Idle;
            f32 limit = self->field_1a0 > value ? self->field_1a0 : self->field_1a4;
            self->Unk_SetValue(limit);
        }
        return;
    }
    if (self->field_1dc) {
        if ((self->field_1d8 > 0.0f && old <= self->field_1e0 && self->field_1e0 <= value) ||
            (self->field_1d8 < 0.0f && value <= self->field_1e0 && self->field_1e0 <= old)) {
            self->Unk_SetValue(self->field_1e0);
            self->Unk_Stop();
        }
    }
}

// NON_MATCHING: when the first range is missed the original goes on to the sign of the speed; this
// tests again whether it's to stop.
// 0x71014f8590
void Unk_14f8590(Unk_14f8040_Self* self) {
    f32 old = self->field_1d4;
    f32 speed = self->field_1d8;
    f32 value = old + speed;
    bool stops = self->field_1dc;
    if ((speed > 0.0f && stops && old <= self->field_1e0 && self->field_1e0 <= value) ||
        (speed < 0.0f && stops && value <= self->field_1e0 && self->field_1e0 <= old)) {
        self->Unk_SetValue(self->field_1e0);
        self->Unk_Stop();
        return;
    }
    self->Unk_SetValue(value);
    if (!(self->field_1a0 > old) && !(self->field_1a4 < old) &&
        (self->field_1a0 > value || self->field_1a4 < value)) {
        if (!self->field_1ac) {
            self->field_1dc = false;
            self->field_1d8 = 0.0f;
            self->field_1b8 = Unk_14f8040_Self::Idle;
            f32 limit = self->field_1a0 > value ? self->field_1a0 : self->field_1a4;
            self->Unk_SetValue(limit);
        }
        return;
    }
    ++self->field_1bc;
    if (self->field_1c0 <= self->field_1bc && !self->field_1dc) {
        self->field_1d8 += self->field_1d0;
        if (self->field_1cc > 0.0f) {
            self->field_1d8 = std::min(self->field_1d8, self->field_1cc);
        } else {
            self->field_1d8 = std::max(self->field_1d8, self->field_1cc);
        }
        self->field_1bc = 0;
    }
}
