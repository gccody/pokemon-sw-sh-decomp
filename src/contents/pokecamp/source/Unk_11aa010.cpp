// Scope: common
// A step of a camp Pokemon's that asks the player for something (Unk_241eca8, src/unsorted/
// Unk_11aab00.cpp): the ball it goes to, takes and brings back. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <bitset>
#include <new>
#include <utility>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_119bb00.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d0c0.h"

Unk_239a418_Ref<Unk_239a418_Handle> Unk_1172690(const Unk_241c218_Self* self);
void Unk_1172eb0(Unk_241c218_Self* self, const Unk_241c218_Pair& way);
void Unk_1172f50(Unk_241c218_Self* self, Unk_239a418_Ref<Unk_239a418_Handle> handle);
void Unk_113aaa0(Unk_1139f10_Self* self, u32 kind);
void Unk_1129060(const Unk_5cfaf0_Name& name, Unk_239a418* object);

struct Unk_11aa010_Self {
    u8 _0[0xa8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    Unk_11364d0_Vector field_c0;
    f32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_11aa010_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11aa010_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11aa010_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11aa010_Self, field_b0, 0xb0);

struct Unk_11aa010_Target : Unk_239a418 {
    u8 _60[0x50];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11aa010_Target, field_b0, 0xb0);

inline Unk_1139f10_Self* Unk_11aa010_Pokemon(void* self) {
    return reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(self)));
}

struct Unk_11ab980_Captures {
    Unk_241c218_Self* field_0;
    Unk_11aa010_Self* field_8;
    Unk_239a418_Ref<Unk_11aa010_Target> field_10;
};
PKMN_SIZE_ASSERT(Unk_11ab980_Captures, 0x18);
struct Unk_11ab980_Event {
    u8 _0[0x20];
    Unk_239a418_Ref<Unk_239a418> field_20;
};
PKMN_OFFSET_ASSERT(Unk_11ab980_Event, field_20, 0x20);

inline void Unk_11ab980_SetSpeed(Unk_241c218_Self* sight, float32x4_t speed) {
    Unk_1172eb0(sight, reinterpret_cast<const Unk_241c218_Pair&>(speed));
}
// What the callable does with the event's object: the ball flies from where it is towards the
// target, a little upwards, and the step goes on; without a ball it's step 10.
static bool Unk_11ab980_Throw(Unk_11ab980_Captures* captures, Unk_239a418_Ref<Unk_239a418>) {
    Unk_11aa010_Self* self = captures->field_8;
    Unk_239a418_Ref<Unk_241c3c0> ball = Unk_11719d0(Unk_1172690(captures->field_0));
    if (ball.m_ptr == nullptr) {
        self->field_b0 = 10;
        return true;
    }
    const Unk_11aa010_Target* target = captures->field_10.m_ptr;
    const Unk_11364d0_Vector& from = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(ball.m_ptr));
    const float32x4_t way = Unk_Normalize(vsubq_f32(target->field_b0, from.v));
    const float32x4_t up = {0.0f, 1.0f, 0.0f, 0.0f};
    const float32x4_t turned = Unk_Rotate(way, Unk_RotationAbout(Unk_Cross(up, way), 0.2617994f));
    Unk_11ab980_SetSpeed(captures->field_0, vmulq_n_f32(turned, 500.0f));
    Unk_113aaa0(Unk_11aa010_Pokemon(self), 1);
    {
        Unk_241c218_Self* sight = captures->field_0;
        Unk_239a418_Ref<Unk_239a418_Handle> handle = ball.m_ptr->vf2();
        Unk_1172f50(sight, std::move(handle));
    }
    Unk_1129060(Unk_5cfaf0_Name("Play_Camp_Throw_Ball"),
                reinterpret_cast<Unk_239a418*>(Unk_11aa010_Pokemon(self)));
    self->field_b0++;
    return true;
}

// 0x71011ab980
[[gnu::visibility("hidden")]] bool Unk_11ab980(Unk_11ab980_Captures* captures,
                                               const Unk_11ab980_Event& event) {
    return Unk_11ab980_Throw(captures, event.field_20);
}

template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
class Unk_241c0d8 : public Unk_239a418 {};

struct Unk_5b9220_Motion {
    void* field_0;
};
struct Unk_59a520;
struct Unk_11364b0;
struct Unk_11364c0;
Unk_241c218_Self* Unk_1197180(Unk_241b640* self);
Unk_1f2da68_Value Unk_11aaa70(void* self);
bool Unk_11aab00(Unk_241b640* self, Unk_241c218_Pair* next);
float32x4_t Unk_11710c0(void* self);
bool Unk_116d900_call(void* self);
Unk_5b9220_Motion Unk_116cce0(void* self);
bool Unk_5b9400(const Unk_5b9220_Motion& motion);
bool Unk_116ddb0(void* self);
bool Unk_1172950(u64 self);
bool Unk_1172730(const Unk_241c218_Self* self);
float32x4_t Unk_1172d80(const Unk_241c218_Self* self);
void Unk_1173280(Unk_241c218_Self* self, void* arg);
const float32x4_t& Unk_11635b0(Unk_241b640* self);
f32 Unk_1174cc0(void* self);
f32 Unk_1176e00(void* self);
void* Unk_11364b0_getField360(const Unk_11364b0* pokemon);
bool Unk_11364c0_getField30c(const Unk_11364c0* pokemon);
void Unk_116d920(void* self, u32 kind);
void Unk_11972f0(void* self, void* position, Unk_241c218_Callable done);
void Unk_11973d0(void* self, u64 position, u32 kind);
void* Unk_1197140(void* self);
void Unk_59a520_set(Unk_59a520* self, bool value);
std::bitset<5> Unk_113e980(s32 index);
extern const Unk_241c218_Pair Unk_1f07ae0;
extern const Unk_1f2da68_Value Unk_1f2da88;

struct Unk_11ab7c0;
struct Unk_11ab7e0;
struct Unk_11ab7e0_arg1;
struct Unk_11ab7f0;
struct Unk_11ab7f0_arg1;
struct Unk_11ab860;
struct Unk_11ab860_arg1;
struct Unk_11ab890;
struct Unk_11ab890_arg1;
struct Unk_11ab920;
struct Unk_11ab920_arg1;
struct Unk_11ab950;
struct Unk_11ab950_arg1;
struct Unk_11abe40;
struct Unk_11abe80;
struct Unk_11abe80_arg1;
struct Unk_11abeb0;
struct Unk_11abeb0_arg1;
#pragma GCC visibility push(hidden)
void Unk_11ab7c0_set(const Unk_11ab7c0*);
void Unk_11ab7d0_update();
void Unk_11ab7e0_set(const Unk_11ab7e0*, Unk_11ab7e0_arg1*);
void Unk_11ab7f0_set(const Unk_11ab7f0*, Unk_11ab7f0_arg1*);
void Unk_11ab800(void*);
void Unk_11ab850_update();
void Unk_11ab860_set(const Unk_11ab860*, Unk_11ab860_arg1*);
void Unk_11ab890_set(const Unk_11ab890*, Unk_11ab890_arg1*);
void Unk_11ab8c0(void*);
void Unk_11ab910_update();
void Unk_11ab920_set(const Unk_11ab920*, Unk_11ab920_arg1*);
void Unk_11ab950_set(const Unk_11ab950*, Unk_11ab950_arg1*);
void Unk_11abe40_call(Unk_11abe40*);
void Unk_11abe80_call(const Unk_11abe80*, Unk_11abe80_arg1*);
void Unk_11abeb0_set(Unk_11abeb0*, Unk_11abeb0_arg1*);
#pragma GCC visibility pop

// The callable of a motion's event: four functions, then what they work on.
class Unk_116ebf0_Callable {
public:
    ~Unk_116ebf0_Callable() {
        if (void (*release)(void*) = field_8) {
            field_0 = nullptr;
            field_8 = nullptr;
            field_10 = nullptr;
            field_18 = nullptr;
            release(field_20);
        }
    }

    void* field_0;
    void (*field_8)(void* captures);
    void* field_10;
    void* field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_116ebf0_Callable, 0x80);
void Unk_116e000(void* self, const u64& id, const Unk_116ebf0_Callable& callable);

inline Unk_116ebf0_Callable Unk_11ab980_Callable(Unk_11ab980_Captures&& captures) {
    Unk_116ebf0_Callable callable;
    ::new (static_cast<void*>(callable.field_20)) Unk_11ab980_Captures(std::move(captures));
    callable.field_0 = reinterpret_cast<void*>(&Unk_11ab980);
    callable.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11abe40_call);
    callable.field_10 = reinterpret_cast<void*>(&Unk_11abe80_call);
    callable.field_18 = reinterpret_cast<void*>(&Unk_11abeb0_set);
    return callable;
}

// A step's object and a place for it.
struct Unk_11aa010_Place {
    void* field_0;
    Unk_11364d0_Vector field_10;
};
PKMN_OFFSET_ASSERT(Unk_11aa010_Place, field_10, 0x10);

inline Unk_241c218_Callable Unk_11ab7c0_Callable(void* self) {
    Unk_241c218_Callable callable;
    *reinterpret_cast<void**>(callable.storage) = self;
    callable.header.field_0 = reinterpret_cast<u64>(&Unk_11ab7c0_set);
    callable.header.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11ab7d0_update);
    callable.header.field_10 = reinterpret_cast<void (*)(void*, void*)>(&Unk_11ab7e0_set);
    callable.header.field_18 = reinterpret_cast<u64>(&Unk_11ab7f0_set);
    return callable;
}
inline Unk_241c218_Callable Unk_11ab800_Callable(const Unk_11aa010_Place& place) {
    Unk_241c218_Callable callable;
    ::new (static_cast<void*>(callable.storage)) Unk_11aa010_Place(place);
    callable.header.field_0 = reinterpret_cast<u64>(&Unk_11ab800);
    callable.header.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11ab850_update);
    callable.header.field_10 = reinterpret_cast<void (*)(void*, void*)>(&Unk_11ab860_set);
    callable.header.field_18 = reinterpret_cast<u64>(&Unk_11ab890_set);
    return callable;
}
inline Unk_241c218_Callable Unk_11ab8c0_Callable(const Unk_11aa010_Place& place) {
    Unk_241c218_Callable callable;
    ::new (static_cast<void*>(callable.storage)) Unk_11aa010_Place(place);
    callable.header.field_0 = reinterpret_cast<u64>(&Unk_11ab8c0);
    callable.header.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11ab910_update);
    callable.header.field_10 = reinterpret_cast<void (*)(void*, void*)>(&Unk_11ab920_set);
    callable.header.field_18 = reinterpret_cast<u64>(&Unk_11ab950_set);
    return callable;
}

inline f32 Unk_Dot(float32x4_t a, float32x4_t b) {
    float32x4_t product = vmulq_f32(a, b);
    float32x2_t sum = vadd_f32(vget_high_f32(product), vget_low_f32(product));
    return vget_lane_f32(vpadd_f32(sum, sum), 0);
}
inline f32 Unk_Seconds(const Unk_23c1b18_Context& context) {
    return static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
}
inline Unk_11364d0_Vector Unk_11aa010_Flat(float32x4_t v) {
    Unk_11364d0_Vector flat;
    const float32x2_t none = vdup_n_f32(0.0f);
    flat.v = vcombine_f32(vset_lane_f32(vgetq_lane_f32(v, 0), none, 0),
                          vset_lane_f32(vgetq_lane_f32(v, 2), none, 0));
    return flat;
}
inline void* Unk_11aa010_Motion(void* self) {
    return Unk_11971b0(static_cast<Unk_241b640*>(self));
}
inline Unk_27771c8* Unk_11aa010_Owner(const Unk_1139f10_Self* pokemon) {
    Unk_239a418_Handle* handle = pokemon->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}
inline Unk_241c0d8* Unk_11aa010_Input(void* self) {
    return Unk_59bee0(Unk_11aa010_Owner(Unk_11aa010_Pokemon(self)), Unk_59bee0_Tag<Unk_241c0d8>());
}
inline f32 Unk_11aa010_Size(const void* pokemon) {
    return Unk_1176e00(Unk_11364b0_getField360(static_cast<const Unk_11364b0*>(pokemon)));
}
// Whether it has nothing to do and isn't told to go anywhere.
inline bool Unk_11aa010_IsStill(void* self, float32x4_t way) {
    if (!Unk_116d900_call(Unk_11aa010_Motion(self)))
        return false;
    if (Unk_5b9400(Unk_116cce0(Unk_11aa010_Motion(self))))
        return false;
    const f32 amount = Unk_Dot(way, way);
    const bool moves = Unk_116ddb0(Unk_11aa010_Motion(self));
    return !(amount >= 0.48999998f || moves);
}

// 0x71011aa010
Unk_1f2da68_Value Unk_11aa010(void* a0, const Unk_23c1b18_Context& context) {
    Unk_11aa010_Self* self = static_cast<Unk_11aa010_Self*>(a0);
    Unk_241b640* object = static_cast<Unk_241b640*>(a0);
    Unk_241c218_Self* sight = Unk_1197180(object);
    Unk_239a418_Ref<Unk_27771c8> held = Unk_LockIf<Unk_27771c8>(self->field_a8.m_ptr);
    if (held.m_ptr == nullptr)
        return Unk_11aaa70(a0);
    Unk_11aa010_Target* target = reinterpret_cast<Unk_11aa010_Target*>(held.m_ptr);
    Unk_239a418_Ref<Unk_241c3c0> ball = Unk_11719d0(Unk_1172690(sight));
    const float32x4_t asked = Unk_11710c0(Unk_11aa010_Input(a0));
    if (Unk_11aa010_IsStill(a0, asked)) {
        self->field_d0 += Unk_Seconds(context);
        if (self->field_d0 > 1.0f) {
            if (Unk_1172950(reinterpret_cast<u64>(sight)))
                Unk_1172eb0(sight, Unk_1f07ae0);
            return Unk_11aaa70(a0);
        }
    } else {
        self->field_d0 = 0.0f;
    }
    switch (static_cast<u32>(self->field_b0)) {
        case 0:
            Unk_1173280(sight, nullptr);
            self->field_b0++;
            break;
        case 1: {
            if (ball.m_ptr == nullptr) {
                self->field_b0 = 10;
                break;
            }
            const Unk_11364d0_Vector here = Unk_11aa010_Flat(Unk_11635b0(object));
            const Unk_11364d0_Vector from =
                Unk_11aa010_Flat(Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(ball.m_ptr)).v);
            const Unk_11364d0_Vector to = Unk_11aa010_Flat(target->field_b0);
            const f32 size = Unk_1174cc0(ball.m_ptr) + Unk_11aa010_Size(Unk_11aa010_Pokemon(a0));
            const float32x4_t back = Unk_Normalize(vsubq_f32(from.v, to.v));
            Unk_11364d0_Vector behind;
            behind.v = vaddq_f32(from.v, vmulq_n_f32(back, size));
            const float32x4_t way = Unk_Normalize(vsubq_f32(from.v, here.v));
            if (Unk_Dot(back, way) > 0.0f) {
                const float32x4_t up = Unk_Normalize(Unk_Cross(back, way));
                const float32x4_t side = Unk_Normalize(Unk_Cross(way, up));
                Unk_11364d0_Vector next;
                next.v = vaddq_f32(from.v, vmulq_n_f32(side, size));
                self->field_c0 = behind;
                Unk_116d920(Unk_11aa010_Motion(a0), 3);
                Unk_11972f0(a0, &next, Unk_11ab7c0_Callable(a0));
                self->field_b0++;
            } else {
                const f32 facing = Unk_Dot(vsubq_f32(vdupq_n_f32(0.0f), back), way);
                void* motion = Unk_11aa010_Motion(a0);
                if (facing > 0.70710677f) {
                    Unk_116d920(motion, 0);
                    Unk_11973d0(a0, reinterpret_cast<u64>(&from), 1);
                    self->field_b0 = 5;
                } else {
                    Unk_116d920(motion, 2);
                    Unk_11972f0(a0, &behind, Unk_11ab800_Callable(Unk_11aa010_Place{a0, from}));
                    self->field_b0++;
                }
            }
            break;
        }
        case 3: {
            if (ball.m_ptr == nullptr) {
                self->field_b0 = 10;
                break;
            }
            const Unk_11364d0_Vector from =
                Unk_11aa010_Flat(Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(ball.m_ptr)).v);
            Unk_11972f0(a0, &self->field_c0, Unk_11ab8c0_Callable(Unk_11aa010_Place{a0, from}));
            self->field_b0++;
            break;
        }
        case 5:
            Unk_59a520_set(static_cast<Unk_59a520*>(Unk_1197140(a0)), false);
            if (!Unk_11364c0_getField30c(
                    reinterpret_cast<const Unk_11364c0*>(Unk_11aa010_Pokemon(a0))))
                self->field_b0++;
            break;
        case 6:
            if (ball.m_ptr == nullptr) {
                self->field_b0 = 10;
                break;
            }
            Unk_1129060(Unk_5cfaf0_Name("@Play_Camp_Throw_Ball"),
                        reinterpret_cast<Unk_239a418*>(Unk_11aa010_Pokemon(a0)));
            Unk_116e000(
                Unk_11aa010_Motion(a0), Unk_5cfaf0_Name("Pokemon/EffectStart").field_0,
                Unk_11ab980_Callable({sight, self, Unk_239a418_Ref<Unk_11aa010_Target>(target)}));
            self->field_b0++;
            return {0x53484b1fc749ce30, Unk_113e980(1).to_ulong()};
        case 8:
            Unk_59a520_set(static_cast<Unk_59a520*>(Unk_1197140(a0)), true);
            if (ball.m_ptr != nullptr) {
                self->field_b0 = 1;
                break;
            }
            if (Unk_1172730(sight)) {
                float32x4_t place = Unk_1172d80(sight);
                Unk_116d920(Unk_11aa010_Motion(a0), 3);
                Unk_11973d0(a0, reinterpret_cast<u64>(&place), 3);
            } else {
                self->field_b0++;
            }
            break;
        case 9: {
            self->field_b0 = 0;
            Unk_1f2da68_Value next = Unk_1f2da88;
            if (Unk_11aab00(object, reinterpret_cast<Unk_241c218_Pair*>(&next)))
                return next;
            return Unk_11aaa70(a0);
        }
        case 10:
            self->field_b0 = 9;
            return {0xffe4967858a0cb74, Unk_113e980(1).to_ulong()};
    }
    return Unk_1f2da68;
}
