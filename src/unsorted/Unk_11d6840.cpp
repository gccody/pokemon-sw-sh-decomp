// Scope: common
// The camp's cooking: how something is thrown into the pot (0x71011d6840), and a frame of it
// (0x71011d6b90): it goes in an arc to a place over the pot, and gets its size on the way.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <nn/util.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

template <typename T>
struct Unk_59bee0_Tag {};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <typename T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

struct Unk_112e3d0;
struct Unk_11d84a0_Self;
struct Unk_11d84a0_Self_90;
struct Unk_241b710_Self;
class Unk_2421120;
bool Unk_112e3d0_getField75(const Unk_112e3d0* self);
void Unk_112e3e0(void* self, bool on);
void Unk_11d82e0(void* self, Unk_239a418_Ref<Unk_27771c8> owner);
u32 Unk_11d84a0(Unk_11d84a0_Self* self, Unk_239a418_Ref<Unk_27771c8> owner);

// A place, copied by its two words.
struct alignas(16) Unk_11d6840_Place {
    u64 field_0;
    u64 field_8;
};
const Unk_11d6840_Place& Unk_112ea00(Unk_241b710_Self* self);

// What calls a function of an object that a callable holds, and what drops, copies and moves it.
struct Unk_11d7610_Bound;
struct Unk_11d7640;
struct Unk_11d7660;
void Unk_11d7610_call(Unk_11d7610_Bound* bound, const f32* arg1);
void Unk_11d7630_update();
void Unk_11d7640_set(const Unk_11d7640* self, Unk_11d7640* value);
void Unk_11d7660_set(const Unk_11d7660* self, Unk_11d7660* value);
struct Unk_241c218_Pair;
struct Unk_241c218_Vec;
class Unk_241c3c0;
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& place);
void Unk_112e580(Unk_241c3c0* self, const Unk_241c218_Vec& size);
void Unk_11d6f70(void* self);
// Easing functions, by kind.
extern f32 (*Unk_23c1e98[])(f32 t);

struct Unk_11d6840_Self;
void Unk_11d6b90(Unk_11d6840_Self* self, f32 value);

struct Unk_11d6840_Pot {
    u8 _0[0xb0];
    float32x4_t field_b0;
};
struct Unk_11d6840_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x30];
    Unk_11d6840_Place field_a0;
    Unk_11d6840_Place field_b0;
    Unk_11d6840_Pot* field_c0;
    Unk_27771c8* field_c8;
    Unk_add740_Callable field_d0;
    f32 field_150;
    u8 _154[0xc8];
    u32 field_21c;  // how the place eases
    u32 field_220;  // how the size does
    bool field_224;
    u32 field_228;
};
PKMN_OFFSET_ASSERT(Unk_11d6840_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11d6840_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_11d6840_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11d6840_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_11d6840_Self, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_11d6840_Self, field_224, 0x224);

// 0x71011d6840
void Unk_11d6840(void* a0) {
    Unk_11d6840_Self* self = static_cast<Unk_11d6840_Self*>(a0);
    if (!Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(self)))
        Unk_112e3e0(self, true);
    if (Unk_2421120* stir = Unk_59bee0(self->field_c8, Unk_59bee0_Tag<Unk_2421120>())) {
        Unk_11d82e0(stir, Unk_LockIf<Unk_27771c8>(self->field_68));
        self->field_228 = Unk_11d84a0(reinterpret_cast<Unk_11d84a0_Self*>(stir),
                                      Unk_LockIf<Unk_27771c8>(self->field_68));
    }
    self->field_224 = true;
    self->field_d0.Unk_Take(self, Unk_11d6b90, Unk_11d7610_call, Unk_11d7630_update,
                            Unk_11d7640_set, Unk_11d7660_set);
    self->field_150 = 0.0f;
    self->field_a0 = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
    self->field_b0 = reinterpret_cast<const Unk_11d6840_Place&>(Unk_1f07af0);
}

inline f32 Unk_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}
inline float32x4_t Unk_Eased(const f32* from, const float32x4_t& to, u32 kind, f32 rate) {
    const f32 x = Unk_Lerp(from[0], to[0], Unk_23c1e98[kind](rate));
    const f32 y = Unk_Lerp(from[1], to[1], Unk_23c1e98[kind](rate));
    const f32 z = Unk_Lerp(from[2], to[2], Unk_23c1e98[kind](rate));
    return float32x4_t{x, y, z, 0.0f};
}
inline f32 Unk_Cos(f32 radian) {
    const u32 index =
        static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                   nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    const f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return sample.field_4 + sample.field_c * rest;
}

// 0x71011d6b90
void Unk_11d6b90(Unk_11d6840_Self* self, f32 time) {
    constexpr f32 whole = 0.7f;
    if (self->field_150 > whole / 3.0f) {
        if (Unk_2421120* stir = Unk_59bee0(self->field_c8, Unk_59bee0_Tag<Unk_2421120>())) {
            self->field_228 = Unk_11d84a0(reinterpret_cast<Unk_11d84a0_Self*>(stir),
                                          Unk_LockIf<Unk_27771c8>(self->field_68));
            if (self->field_228 == 3)
                return;
        }
    }
    self->field_150 += time;
    if (self->field_150 > whole) {
        self->field_150 = whole;
        self->field_d0.Unk_Clear();
        Unk_11d6f70(self);
    }
    const f32 rate = self->field_150 / whole;
    const u32 kind = self->field_21c;
    float32x4_t place =
        Unk_Eased(reinterpret_cast<const f32*>(&self->field_a0),
                  self->field_c0->field_b0 + float32x4_t{0.0f, 80.0f, 0.0f, 0.0f}, kind, rate);
    const f32 arcRate = self->field_150 / whole;
    const f32 turn = Unk_Lerp(0.0f, 1.0f, Unk_23c1e98[self->field_21c](arcRate));
    place[1] += Unk_Cos(turn * 3.1415927f) * 30.0f;
    Unk_112e920(reinterpret_cast<Unk_239a418*>(self),
                reinterpret_cast<const Unk_241c218_Pair&>(place));
    const float32x4_t size =
        Unk_Eased(reinterpret_cast<const f32*>(&self->field_b0),
                  float32x4_t{whole, whole, whole, 0.0f}, self->field_220, self->field_150 / whole);
    Unk_112e580(reinterpret_cast<Unk_241c3c0*>(self),
                reinterpret_cast<const Unk_241c218_Vec&>(size));
}
