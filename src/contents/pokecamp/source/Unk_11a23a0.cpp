// Scope: common
// A step of one of the camp Pokemon's classes, taken in nine parts: it moves to the owner that
// 0x7101136fc0 gives, starts a motion there and waits until 0x71011a2cd0 has counted its end
// (0x71011a23a0).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_1134fa0;
struct Unk_11361a0;
struct Unk_11364c0;
struct Unk_11365b0;
Unk_239a418_Ref<Unk_239a418>* Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
void* Unk_11361a0_getField370Ptr(Unk_11361a0* self);
bool Unk_11364c0_getField30c(const Unk_11364c0* self);
void* Unk_11365b0_getField818(const Unk_11365b0* self);
Unk_239a418_Ref<Unk_27771c8> Unk_1136fc0(const Unk_1139f10_Self* self);
float32x4_t Unk_11710c0(void* self);
bool Unk_116d900_call(void* self);
void Unk_116d920(void* self, u32 kind);
void Unk_116f1d0(void* self, u32 kind);
void Unk_11973d0(void* self, u64 position, u32 kind);
u32 Unk_1109ad0(void* pokemon);
u32 Unk_1109b00(void* pokemon);
bool Unk_11091d0(void* pokemon, u32 id);
bool Unk_11397d0(Unk_1139f10_Self* self, u32 value, u64 count);
void Unk_1137490(Unk_1139f10_Self* self, u32 kind, bool flag, f32 speed);

// What's called when the motion ends (src/unsorted/Unk_1131790.cpp has what keeps it).
struct Unk_11a2d10;
struct Unk_11a2d10_arg1;
struct Unk_11a2d20;
struct Unk_11a2d20_arg1;
[[gnu::visibility("hidden")]] bool Unk_11a2cd0(void*, void*);
[[gnu::visibility("hidden")]] void Unk_11a2d00_update();
[[gnu::visibility("hidden")]] void Unk_11a2d10_set(const Unk_11a2d10*, Unk_11a2d10_arg1*);
[[gnu::visibility("hidden")]] void Unk_11a2d20_set(const Unk_11a2d20*, Unk_11a2d20_arg1*);
// The callable by the name that 0x71011323f0 has.
class Unk_1131790_Callable : public Unk_ea2670 {
public:
    using Unk_ea2670::Unk_ea2670;
};
void Unk_11323f0(void* self, u64 id, const Unk_1131790_Callable& callable);

struct Unk_11a23a0_Self {
    u8 _0[0xb0];
    u64 field_b0;  // the part it's at
};
PKMN_OFFSET_ASSERT(Unk_11a23a0_Self, field_b0, 0xb0);

// What it's after, as far as it's read here.
struct Unk_11a23a0_Target {
    u8 _0[0xb0];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11a23a0_Target, field_b0, 0xb0);

inline Unk_1139f10_Self* Unk_11a23a0_Pokemon(void* self) {
    return static_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(self)));
}

// Has the callable called at the end of the motion with the key.
inline void Unk_11a23a0_Listen(Unk_2419ad0* state,
                               Unk_1132310_Key key,
                               Unk_1131790_Callable callable) {
    Unk_11323f0(state, key.field_0, callable);
}

// 0x71011a23a0
Unk_1f2da68_Value Unk_11a23a0(void* a0) {
    Unk_11a23a0_Self* self = static_cast<Unk_11a23a0_Self*>(a0);
    Unk_241b640* base = static_cast<Unk_241b640*>(a0);
    Unk_239a418_Ref<Unk_27771c8> target = Unk_1136fc0(Unk_11a23a0_Pokemon(a0));
    if (target.m_ptr == nullptr)
        return {0x938e665d908d3199, 0};
    switch (static_cast<u32>(self->field_b0)) {
        case 0:
            Unk_116d920(Unk_11971b0(base), 3);
            ++self->field_b0;
            break;
        case 1: {
            const float32x4_t way = Unk_11710c0(Unk_11365b0_getField818(
                reinterpret_cast<const Unk_11365b0*>(Unk_11a23a0_Pokemon(a0))));
            if (Unk_Sum(way * way) > 0.0f)
                ++self->field_b0;
            break;
        }
        case 2:
            Unk_116d920(Unk_11971b0(base), 0);
            ++self->field_b0;
            if (!Unk_116d900_call(Unk_11361a0_getField370Ptr(
                    reinterpret_cast<Unk_11361a0*>(Unk_11a23a0_Pokemon(a0)))))
                ++self->field_b0;
            break;
        case 3:
            ++self->field_b0;
            Unk_11397d0(Unk_11a23a0_Pokemon(a0), 0x57, 1);
            break;
        case 4:
            Unk_11973d0(a0,
                        reinterpret_cast<u64>(
                            &reinterpret_cast<Unk_11a23a0_Target*>(target.m_ptr)->field_b0),
                        4);
            ++self->field_b0;
            break;
        case 5:
            if (Unk_11364c0_getField30c(
                    reinterpret_cast<const Unk_11364c0*>(Unk_11a23a0_Pokemon(a0))))
                return Unk_1f2da68;
            ++self->field_b0;
        // fall through
        case 6: {
            ++self->field_b0;
            Unk_239a418_Ref<Unk_239a418> pokemon = *Unk_1134fa0_getField710Ptr(
                reinterpret_cast<Unk_1134fa0*>(Unk_11a23a0_Pokemon(a0)));
            const u32 id = Unk_1109ad0(pokemon.m_ptr);
            const u32 name = Unk_1109b00(pokemon.m_ptr);
            if (Unk_11091d0(Unk_1134fa0_getField710Ptr(
                                reinterpret_cast<Unk_1134fa0*>(Unk_11a23a0_Pokemon(a0)))
                                ->m_ptr,
                            id)) {
                ++self->field_b0;
            } else {
                switch (id) {
                    case 0x2c:
                        Unk_116f1d0(Unk_1197210(base), 5);
                        break;
                    case 0x21:
                        Unk_116f1d0(Unk_1197210(base), 1);
                        break;
                }
                const Unk_1132310_Key key = Unk_1139900_KeyOf(name);
                Unk_11a23a0_Listen(
                    Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(Unk_11a23a0_Pokemon(a0)), {}), key,
                    Unk_1131790_Callable(self, Unk_TableOf(&Unk_11a2cd0, &Unk_11a2d00_update,
                                                           &Unk_11a2d10_set, &Unk_11a2d20_set)));
            }
            Unk_11397d0(Unk_11a23a0_Pokemon(a0), id, 1);
            Unk_1137490(Unk_11a23a0_Pokemon(a0), name, false, 1.1920929e-07f);
            break;
        }
        case 8:
            return {0xb8d6ac2f34fb924e, 0};
    }
    return Unk_1f2da68;
}
