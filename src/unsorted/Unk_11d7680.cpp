// Scope: common
//
// Two callables that move an object up and down with a sine (0x71011d7680, 0x71011ebc50).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

class Unk_239a418;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
const float32x4_t* Unk_112ea00(Unk_241b710_Self*);
extern const float32x4_t Unk_1f2f2a0[] __attribute__((visibility("hidden")));

namespace {
// The sine of an angle, from the SDK's samples.
inline f32 Unk_11d7680_Sin(f32 radian) {
    u32 index = static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return sample.field_4 + sample.field_c * rest;
}

inline float32x4_t Unk_11d7680_Vector(f32 x, f32 y, f32 z) {
    float32x4_t vector = vdupq_n_f32(0.0f);
    vector[0] = x;
    vector[1] = y;
    vector[2] = z;
    return vector;
}
}  // namespace

struct Unk_11d7680_Self {
    u8 _0[0x7c];
    s32 field_7c;
    u8 _80[0x10];
    float32x4_t field_90;
    u8 _a0[0x214 - 0xa0];
    f32 field_214;
    f32 field_218;
};
PKMN_OFFSET_ASSERT(Unk_11d7680_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11d7680_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11d7680_Self, field_214, 0x214);

// NON_MATCHING: the same instructions; the stack address of the position (x1) is made earlier in
// the original. 0x71011d7680
void Unk_11d7680(void* a0, void* a1) {
    Unk_11d7680_Self* self = *static_cast<Unk_11d7680_Self**>(a0);
    self->field_214 += *static_cast<const f32*>(a1) * self->field_218;
    f32 height = Unk_11d7680_Sin(self->field_214) * 5.0f;
    float32x4_t position = self->field_90 + Unk_1f2f2a0[self->field_7c];
    position += Unk_11d7680_Vector(0.0f, height, 0.0f);
    Unk_112e920(reinterpret_cast<Unk_239a418*>(self),
                reinterpret_cast<const Unk_241c218_Pair&>(position));
}

// 0x71011ebc50
void Unk_11ebc50(void* a0, void* a1) {
    void* self = *static_cast<void**>(a0);
    f32 time = *static_cast<const f32*>(a1);
    float32x4_t position =
        *Unk_112ea00(static_cast<Unk_241b710_Self*>(self)) +
        Unk_11d7680_Vector(0.0f, Unk_11d7680_Sin(time * 3.1415927f) * 40.0f, 0.0f);
    Unk_112e920(static_cast<Unk_239a418*>(self),
                reinterpret_cast<const Unk_241c218_Pair&>(position));
}
