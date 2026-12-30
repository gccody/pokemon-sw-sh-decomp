// Scope: common
// Turns a pokemon of the camp to the way it should face (0x71011355e0). Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>
#include <cfloat>
#include <cmath>

#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1172690.h"

void Unk_112e750(Unk_241b710_Self* self, const Unk_11364d0_Vector& rotation);
bool Unk_11362c0(void* self);
// What the sub-object at +0x370 is told and asked.
void Unk_116c4d0(void* self, bool arg);
bool Unk_116ddb0(void* self);
bool Unk_116deb0(void* self);
void Unk_116df70(void* self, bool arg);

// A rotation from three angles, in radians (0x7100972c70), a rotation's angles (0x7100971950), and
// a rotation `t` of the way from one to the other (0x710065d220).
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
struct Unk_e36820_Rotation {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 t);
// The rotation that doesn't turn.
extern const float32x4_t Unk_1f07bd0;

// The time since the last update.
struct Unk_11355e0_Time {
    u64 field_0;
    s64 field_8;
};
struct Unk_11355e0_Clock {
    virtual Unk_11355e0_Time* vf0(u32 kind);
};
struct Unk_11355e0_Context {
    Unk_11355e0_Clock* field_0;
};
inline f32 Unk_11355e0_Seconds(const Unk_11355e0_Context* context) {
    return static_cast<f32>(static_cast<f64>(context->field_0->vf0(1)->field_8) / 1000000000.0);
}

// The members of Unk_11364d0_Self that turn it to a second rotation.
struct Unk_11355e0_Self {
    u8 _0[0x30d];
    bool field_30d;
    u8 _30e[0x2];
    Unk_11364d0_Vector field_310;
    Unk_11364d0_Vector field_320;
    f32 field_330;
    f32 field_334;
    f32 field_338;
    u8 _33c[0xc];
    bool field_348;
    Unk_11364d0_Vector field_350;
    u8 _360[0x10];
    u8 field_370[0xe0];
};
PKMN_OFFSET_ASSERT(Unk_11355e0_Self, field_30d, 0x30d);
PKMN_OFFSET_ASSERT(Unk_11355e0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_11355e0_Self, field_334, 0x334);
PKMN_OFFSET_ASSERT(Unk_11355e0_Self, field_348, 0x348);

// It has turned as far as it should.
inline void Unk_11355e0_StopTurn(Unk_11364d0_Self* self) {
    self->field_30c = false;
    self->field_30d = false;
    Unk_116c4d0(self->field_370, false);
    if ((self->field_308 == 4 || self->field_308 == 1) && !Unk_116deb0(self->field_370))
        Unk_116df70(self->field_370, true);
}

// The rotation from one rotation to another.
inline Unk_11364d0_Vector Unk_11355e0_Turn(float32x4_t from, float32x4_t to) {
    Unk_11364d0_Vector turn;
    turn.v = Unk_11364d0_Mul(from, Unk_11364d0_Inverse(to));
    return turn;
}

// Turns it by its speed (+0x334 to the second rotation, else +0x330) for the time that passed, or
// all the way when it's as good as there or would turn past it. After the second rotation it waits
// 1.5 seconds (+0x338).
// 0x71011355e0 (Shield 0x7101135610)
void Unk_11355e0(void* a0, void* a1) {
    Unk_11355e0_Self* self = static_cast<Unk_11355e0_Self*>(a0);
    const Unk_11355e0_Context* context = static_cast<const Unk_11355e0_Context*>(a1);
    Unk_241b710_Self* transform = static_cast<Unk_241b710_Self*>(a0);
    if (!Unk_11362c0(self))
        return;
    self->field_348 = true;
    self->field_350 = Unk_112ea00(transform);
    if (Unk_116ddb0(self->field_370))
        Unk_116df70(self->field_370, false);

    const Unk_11364d0_Vector& target = self->field_30d ? self->field_320 : self->field_310;
    f32 speed = self->field_30d ? self->field_334 : self->field_330;
    if (!self->field_30d && self->field_338 > 0.0f) {
        self->field_338 -= Unk_11355e0_Seconds(context);
        speed = 0.0f;
    }
    const float32x4_t rotation = Unk_112e830(transform);
    const f32 angle = std::fabs(speed) * Unk_11355e0_Seconds(context);
    const f32 ratio = angle / 3.14159274f;
    Unk_11364d0_Vector next;
    next.v = Unk_972c70(std::copysign(3.14159274f, speed), 0.0f, 0.0f);
    next.v = Unk_11364d0_Mul(Unk_65d220(Unk_1f07bd0, next.v, ratio), rotation);
    const f32 left = std::fabs(vgetq_lane_f32(
        Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(
            static_cast<const Unk_11364d0_Vector&>(Unk_11355e0_Turn(next.v, target.v)))),
        1));
    const f32 before =
        std::fabs(vgetq_lane_f32(Unk_971950(reinterpret_cast<const Unk_e36820_Rotation&>(
                                     static_cast<const Unk_11364d0_Vector&>(
                                         Unk_11355e0_Turn(Unk_112e830(transform), target.v)))),
                                 1));
    if (!(left <= angle + FLT_EPSILON || before < left)) {
        Unk_112e750(transform, next);
        return;
    }
    if (self->field_30d) {
        Unk_112e750(transform, self->field_320);
        self->field_30d = false;
        self->field_338 = 1.5f;
    } else {
        Unk_112e750(transform, self->field_310);
        Unk_11355e0_StopTurn(static_cast<Unk_11364d0_Self*>(a0));
    }
}
