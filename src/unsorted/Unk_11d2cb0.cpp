// Scope: common
//
// Puts one of the camp's objects where it's held, turned by the mean of its last three turns
// (0x71011d2cb0). Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <nn/util.h>
#include <types.h>

class Unk_239a418;
class Unk_241b710_Self;
class Unk_241c3c0;
struct Unk_241c218_Pair;
struct Unk_241c218_Vec;
struct Unk_241b710_Vec {
    u64 field_0;
    u64 field_8;
};
extern const Unk_241c218_Vec Unk_1f07ae0;
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);
const Unk_241b710_Vec& Unk_112ea00(Unk_241b710_Self* self);
void Unk_112e580(Unk_241c3c0* self, const Unk_241c218_Vec& scale);

// By the object's kind (+0x7c).
extern const float32x4_t Unk_1f2f200[] __attribute__((visibility("hidden")));
extern const f32 Unk_1b12c00[] __attribute__((visibility("hidden")));

// The last three of a number.
struct Unk_11d2cb0_Last {
    struct Pair {
        f32 field_0[2];
    };
    struct Values {
        Values& operator=(const Values& other) {
            field_0 = other.field_0;
            field_8 = other.field_8;
            return *this;
        }
        f32* begin() { return field_0.field_0; }

        Pair field_0;
        f32 field_8;
    };
    void Add(f32 value) {
        field_c = field_0;
        field_0.begin()[field_18++ % 3] = value;
    }
    f32 Mean() {
        f32 sum = 0.0f;
        for (u32 i = 0; i < 3; ++i)
            sum += field_0.begin()[i];
        return sum / 3.0f;
    }

    Values field_0;
    Values field_c;
    u32 field_18;
};

struct Unk_11d2cb0_Self {
    u8 _0[0x7c];
    s32 field_7c;
    u8 _80[0x90 - 0x80];
    Unk_241b710_Vec field_90;
    float32x4_t field_a0;
    Unk_241b710_Vec field_b0;
    u8 _c0[0xd4 - 0xc0];
    f32 field_d4;
    f32 field_d8;
    u8 _dc[0x1b0 - 0xdc];
    Unk_11d2cb0_Last field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_11d2cb0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11d2cb0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_11d2cb0_Self, field_1b0, 0x1b0);

// The cosine and the sine of an angle, from the SDK's samples.
inline void Unk_SinCos(f32& cos, f32& sin, f32 radian) {
    const u32 index =
        static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                   nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    const f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    cos = sample.field_0 + sample.field_8 * rest;
    sin = sample.field_4 + sample.field_c * rest;
}

// 0x71011d2cb0
// NON_MATCHING: the products of the cosine's and the sine's lines at the end are in another order.
// The rest is the same.
void Unk_11d2cb0(void* a0, const void* a1) {
    Unk_11d2cb0_Self* self = static_cast<Unk_11d2cb0_Self*>(a0);
    self->field_90.field_8 = static_cast<const Unk_241b710_Vec*>(a1)->field_8;
    self->field_90.field_0 = static_cast<const Unk_241b710_Vec*>(a1)->field_0;
    const float32x4_t center =
        vaddq_f32(*static_cast<const float32x4_t*>(a1), Unk_1f2f200[self->field_7c]);
    self->field_a0 = center;
    const f32 facing = Unk_1b12c00[self->field_7c];
    self->field_1b0.Add(facing - self->field_d4);
    self->field_d8 = self->field_d4 + self->field_1b0.Mean();
    f32 cos, sin;
    Unk_SinCos(cos, sin, self->field_d8);
    const float32x4_t position =
        vaddq_f32(center, float32x4_t{cos * 26.5f, 0.0f, sin * 26.5f, 0.0f});
    Unk_112e920(reinterpret_cast<Unk_239a418*>(self),
                reinterpret_cast<const Unk_241c218_Pair&>(position));
    self->field_b0 = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
    Unk_112e580(reinterpret_cast<Unk_241c3c0*>(self), Unk_1f07ae0);
}
