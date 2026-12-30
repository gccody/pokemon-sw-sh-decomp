// Scope: common
// The place of the toy that the player holds, as a camp Pokemon (Unk_241ef80,
// src/contents/pokecamp/ source/Unk_11accc0.cpp) takes it: turned around the player to at most an
// angle from where they face, which is smaller when another one is on that side. Not in one file
// with the step that calls it (0x71011ae6b0): with this function in sight, clang knows that its
// result's address isn't kept, and doesn't read the result's flag again there. Placeholder names:
// rename once the class is known.
#include <arm_neon.h>
#include <algorithm>
#include <cmath>

#include <types.h>

#include "contents/pokecamp/source/Unk_11accc0.h"
#include "gflib3/Unk_SinCos.h"
#include "unsorted/Unk_23d4470.h"

struct Unk_11b17d0;
struct Unk_11b17d0_arg1;
struct Unk_11b17e0;
struct Unk_11b17e0_arg1;
[[gnu::visibility("hidden")]] bool Unk_11b1750(void* captures, void* object);
[[gnu::visibility("hidden")]] void Unk_11b17c0_update();
[[gnu::visibility("hidden")]] void Unk_11b17d0_set(const Unk_11b17d0* self,
                                                   Unk_11b17d0_arg1* value);
[[gnu::visibility("hidden")]] void Unk_11b17e0_set(const Unk_11b17e0* self,
                                                   Unk_11b17e0_arg1* value);

struct Unk_bc6eb0;
struct Unk_11364b0;
class Unk_2419c38;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
void* Unk_11364b0_getField360(const Unk_11364b0* pokemon);
f32 Unk_1176e00(void* self);
Unk_239a418_Ref<Unk_27771c8> Unk_115b4a0(Unk_27e9f48* self, Unk_23d4470_Callable callable);

inline Unk_23d4470_Callable Unk_11b1750_Callable(void* self) {
    Unk_23d4470_Callable callable;
    *reinterpret_cast<void**>(callable.field_20) = self;
    callable.field_0 = reinterpret_cast<u64>(&Unk_11b1750);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11b17c0_update);
    callable.field_10 = reinterpret_cast<u64>(&Unk_11b17d0_set);
    callable.field_18 = reinterpret_cast<u64>(&Unk_11b17e0_set);
    return callable;
}

inline Unk_2419c38* Unk_11aef30_As(Unk_27771c8* object) {
    return Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(object), Unk_bf05e0_Arg());
}
inline f32 Unk_11aef30_Size(const void* pokemon) {
    return Unk_1176e00(Unk_11364b0_getField360(static_cast<const Unk_11364b0*>(pokemon)));
}

// 0x71011aef30
Unk_11accc0_Optional<float32x4_t> Unk_11aef30(void* a0) {
    Unk_27e9f48* player = Unk_11aea20_Player(a0);
    Unk_241b710_Self* transform = reinterpret_cast<Unk_241b710_Self*>(player);
    void* toy;
    if (Unk_11accc0_Toy held = Unk_11accc0_Held(a0))
        toy = held.field_0;
    else
        toy = nullptr;
    if (player == nullptr || toy == nullptr)
        return Unk_11accc0_Optional<float32x4_t>();
    const float32x4_t place = Unk_11b2a60(toy);
    const float32x4_t way = vsubq_f32(place, Unk_112ea00(transform).v);
    if (Unk_Dot(way, way) == 0.0f)
        return Unk_11accc0_Optional<float32x4_t>();
    float32x4_t to = Unk_Normalize(way);
    const float32x4_t ahead = {0.0f, 0.0f, 1.0f, 0.0f};
    const float32x4_t front = Unk_Rotate(ahead, Unk_112e830(transform));
    Unk_239a418_Ref<Unk_27771c8> found = Unk_115b4a0(player, Unk_11b1750_Callable(a0));
    f32 most = 1.3089969f;
    if (found.m_ptr != nullptr) {
        Unk_2419c38* other = Unk_11aef30_As(found.m_ptr);
        if (other != nullptr) {
            const float32x4_t& here = Unk_11635b0(static_cast<Unk_241b640*>(a0));
            const Unk_11364d0_Vector& from = Unk_112ea00(transform);
            const float32x4_t toHere = Unk_Normalize(vsubq_f32(here, from.v));
            const Unk_11364d0_Vector& there =
                Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(other));
            const Unk_11364d0_Vector& origin = Unk_112ea00(transform);
            const float32x4_t toOther = Unk_Normalize(vsubq_f32(there.v, origin.v));
            if (Unk_Dot(to, toHere) < Unk_Dot(to, toOther)) {
                const f32 size = Unk_11aef30_Size(other);
                const f32 own = Unk_11aef30_Size(Unk_11accc0_Pokemon(a0));
                const f32 far = size + 200.0f;
                most = std::min(acosf(Unk_Dot(toOther, front)) - (size + own) / (far * 2.0f),
                                1.3089969f);
            }
        }
    }
    const f32 length = Unk_Length(way);
    if (Unk_Dot(to, front) < cosf(most))
        to = Unk_Rotate(front, Unk_RotationAbout(Unk_Normalize(Unk_Cross(front, to)), most));
    return Unk_11accc0_Optional<float32x4_t>(
        vaddq_f32(vmulq_n_f32(to, length), Unk_112ea00(transform).v));
}
