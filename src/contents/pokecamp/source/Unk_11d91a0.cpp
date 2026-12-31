// Scope: common
// What floats in the camp's pot (src/contents/pokecamp/source/Unk_11d89f0.cpp puts it there): the
// ladles that are near take it with them, around the pot, up and down, and turn it
// (0x71011d91a0). Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <nn/util.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_112e3d0;
struct Unk_112eaf0;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_11364d0_Vector {
    union {
        f32 f[4];
        float32x4_t v;
    };
};

bool Unk_112e3d0_getField75(const Unk_112e3d0* self);
f32 Unk_112eaf0_getField78(const Unk_112eaf0* self);
const Unk_11364d0_Vector& Unk_112ea00(Unk_241b710_Self* self);
const float32x4_t& Unk_112e830(Unk_241b710_Self* self);
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);
void Unk_112e750(Unk_241b710_Self* self, const Unk_11364d0_Vector& rotation);
void* Unk_11c9430(void* owner, void* tag);
// Curves from 0 to 1.
extern f32 (*Unk_23c1e98[])(f32 t);

struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    const Unk_11364d0_Vector& Unk_Place() const { return field_b0; }

    u8 _60[0x50];
    Unk_11364d0_Vector field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);

// A ladle (src/unsorted/Unk_11d37a0.cpp).
struct Unk_11d91a0_Ladle {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0xb0 - 0x70];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11d91a0_Ladle, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11d91a0_Ladle, field_b0, 0xb0);

struct Unk_11d91a0_Self {
    u8 _0[0x80];
    void* field_80[4];
    f32 field_a0;
    u32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    f32 field_b4;
    Unk_11364d0_Vector field_c0;
    Unk_11364d0_Vector field_d0;
    f32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_11d91a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11d91a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11d91a0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_11d91a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11d91a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11d91a0_Self, field_e0, 0xe0);

inline Unk_11d91a0_Ladle* Unk_11d91a0_LadleOf(void* owner) {
    struct {
    } tag;
    return static_cast<Unk_11d91a0_Ladle*>(Unk_11c9430(owner, &tag));
}
inline bool Unk_11d91a0_IsOn(const Unk_11d91a0_Ladle* ladle) {
    return Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(ladle));
}
inline const Unk_11364d0_Vector& Unk_11d91a0_Place(void* object) {
    return Unk_112ea00(static_cast<Unk_241b710_Self*>(object));
}
// How far a ladle is from its owner's last place, 0 when it isn't there.
inline f32 Unk_11d91a0_Way(const Unk_11d91a0_Ladle* ladle) {
    if (!Unk_11d91a0_IsOn(ladle))
        return 0.0f;
    return Unk_Length(Unk_Lock<Unk_27771c8>(ladle->field_68).m_ptr->Unk_Place().v -
                      ladle->field_b0);
}
inline f32 Unk_11d91a0_AtLeast0(f32 value) {
    return value < 0.0f ? 0.0f : value;
}
inline f32 Unk_11d91a0_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}
// The cosine and the sine of an angle, from the SDK's samples.
inline void Unk_11d91a0_SinCos(f32& cos, f32& sin, f32 radian) {
    u32 index = static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    cos = sample.field_0 + sample.field_8 * rest;
    sin = sample.field_4 + sample.field_c * rest;
}

inline f32 Unk_11d91a0_Sin(f32 radian) {
    f32 cos;
    f32 sin;
    Unk_11d91a0_SinCos(cos, sin, radian);
    return sin;
}
inline f32 Unk_11d91a0_Cos(f32 radian) {
    f32 cos;
    f32 sin;
    Unk_11d91a0_SinCos(cos, sin, radian);
    return cos;
}
// 0x71011d91a0
void Unk_11d91a0(Unk_11d91a0_Self* self) {
    f32 way = 0.0f;
    for (void* owner : self->field_80) {
        if (owner == nullptr)
            break;
        Unk_11d91a0_Ladle* ladle = Unk_11d91a0_LadleOf(owner);
        if (!Unk_11d91a0_IsOn(ladle))
            continue;
        float32x4_t place = Unk_11d91a0_Place(ladle).v;
        place = vsetq_lane_f32(Unk_11d91a0_Place(self).f[1], place, 1);
        const f32 distance = Unk_Length(place - Unk_11d91a0_Place(self).v);
        const f32 near = Unk_11d91a0_AtLeast0(distance / -40.0f + 1.0f);
        way += near * Unk_11d91a0_Way(ladle) * 0.3f;
    }

    const f32 turn = way / 25.132742f;
    self->field_a8 += turn;
    self->field_e0 += turn;
    const f32 x0 = self->field_ac * Unk_11d91a0_Cos(self->field_a8);
    const f32 y0 = Unk_11d91a0_Sin(self->field_e0) * 5.0f + self->field_b0;
    const f32 z0 = self->field_ac * Unk_11d91a0_Sin(self->field_a8);
    self->field_d0.v = self->field_c0.v + float32x4_t{x0, y0, z0, 0.0f};
    const Unk_11364d0_Vector& from = Unk_11d91a0_Place(self);
    const f32 rate = self->field_b4;
    const f32 x = Unk_11d91a0_Lerp(from.f[0], self->field_d0.f[0], Unk_23c1e98[0](rate));
    const f32 y = Unk_11d91a0_Lerp(from.f[1], self->field_d0.f[1], Unk_23c1e98[0](rate));
    const f32 z = Unk_11d91a0_Lerp(from.f[2], self->field_d0.f[2], Unk_23c1e98[0](rate));
    Unk_11364d0_Vector vector;
    vector.v = float32x4_t{x, y, z, 0.0f};
    Unk_112e920(reinterpret_cast<Unk_239a418*>(self),
                reinterpret_cast<const Unk_241c218_Pair&>(vector));

    float32x4_t axis = Unk_11d91a0_Place(self).v - float32x4_t{20000.0f, 0.0f, 20000.0f, 0.0f};
    axis = axis + float32x4_t{0.0f, Unk_11d91a0_Place(self).f[1], 0.0f, 0.0f};
    const f32 size = Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self));
    const float32x4_t rotation = Unk_RotationAbout(axis, way * size * 0.75f);
    vector.v = Unk_Multiply(rotation, Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(self)));
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(self), vector);
}
