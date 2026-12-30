// Scope: common
// What the function of the "ball" shape (Unk_1174e10.cpp) does with another shape, by the other's
// name: "pokemon", "player", "tent" or "kwArea". Whether the two may meet, it returns: only for a
// "pokemon", while the object's id is "run". Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <atomic>

#include <nn/os.h>
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_5cf870.h"
#include "gflib3/Unk_Random128.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_1163f80.h"
#include "unsorted/Unk_d0c0.h"

// The lookups by type in what an owner keeps (src/unsorted/Unk_59bee0.h).
class Unk_241c218;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_113d860(Unk_27771c8* self, const Unk_59bee0_Tag<T>& tag);
class Unk_bc6eb0;
struct Unk_bf05e0_Arg {};
class Unk_2419c38;
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);

struct Unk_1164130;
u64 Unk_1164130_getField140(const Unk_1164130* self);
struct Unk_1164150;
u64 Unk_1164150_getFieldb0(const Unk_1164150* self);
struct Unk_112f240;
f32 Unk_112f240_getField494(const Unk_112f240* self);

Unk_239a418_Ref<Unk_239a418_Handle> Unk_1172d30(const Unk_241c218_Self* self);
bool Unk_11390c0(void* self, Unk_239a418_Ref<Unk_27771c8> object);
bool Unk_11746f0(void* self);
void Unk_1174a00(Unk_241c3c0* self, Unk_241c218_Callable callable);
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);
void Unk_1128e40(void* name);
struct Unk_ea8c70_List;
u32 Unk_ea8c70(const Unk_ea8c70_List* list, const u64* key);
void Unk_ea7ec0(void* list, u32 index, u64 values, u32 side, f32 rate);
extern u8* Unk_24ba608;
extern const Unk_11364d0_Vector Unk_1f07ae0;
// A place that the owner's is taken from.
extern Unk_11364d0_Vector Unk_27eac90 __attribute__((visibility("hidden")));

// What owns the object, as far as it's read here.
class Unk_11753f0_Owner : public Unk_27771c8 {
public:
    u8 _60[0x50];
    Unk_11364d0_Vector field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11753f0_Owner, field_b0, 0xb0);

// What Unk_ea7ec0 takes: two values, the same here.
struct Unk_11753f0_Values {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};

struct Unk_11753f0_Self {
    // Whether the object of its weak reference is alive (0x7101174640).
    bool Unk_1174640() {
        Lock();
        const bool alive = Unk_241c218_IsAlive(field_398);
        Unlock();
        return alive;
    }
    bool Unk_getField390() {
        Lock();
        const bool value = field_390;
        Unlock();
        return value;
    }
    void Lock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        while (!field_430.compare_exchange_strong(expected, self, std::memory_order_acquire)) {
            expected = nullptr;
            Unk_5cf8f0(&field_424);
        }
    }
    void Unlock() {
        field_430.exchange(nullptr, std::memory_order_release);
        Unk_5cf8e0(&field_424);
    }

    u8 _0[0x310];
    Unk_239a418_Ref<Unk_27771c8> field_310;
    const Unk_112f240* field_318[7];
    s32 field_350;  // which of them it is, or 7
    Unk_11364d0_Vector field_360;
    u8 _370[0x20];
    bool field_390;
    Unk_239a418_Ref<Unk_239a418_Handle> field_398;
    u8 _3a0[0x84];
    nn::os::LightEventType field_424;
    std::atomic<nn::os::ThreadType*> field_430;
};
PKMN_OFFSET_ASSERT(Unk_11753f0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_11753f0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_11753f0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_11753f0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_11753f0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_11753f0_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_11753f0_Self, field_430, 0x430);

struct Unk_11753f0_Other {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};

inline Unk_27771c8* Unk_11753f0_OwnerOf(const Unk_11753f0_Other* other) {
    Unk_239a418_Handle* handle = other->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

// Whether the other object's owner is the one kept.
inline bool Unk_11753f0_IsOf(const Unk_11753f0_Other* other, const Unk_11753f0_Self* self) {
    const Unk_239a418_Ref<Unk_27771c8> own = Unk_LockIf<Unk_27771c8>(other->field_68.m_ptr);
    return self->field_310.m_ptr == own.m_ptr;
}

// Where it is, or 0 while field_390 is set (0x7101174b30).
inline float32x4_t Unk_11753f0_Position(Unk_11753f0_Self* self) {
    return self->Unk_getField390() ? Unk_1f07ae0.v
                                   : Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)).v;
}

// The vector scaled to `length`, or 0.
inline float32x4_t Unk_11753f0_WithLength(float32x4_t v, f32 length) {
    float32x4_t lengthSq = Unk_LengthSq(v);
    float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(rsqrt, lengthSq)));
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
    float32x4_t scaled = vmulq_n_f32(vmulq_f32(v, rsqrt), length);
    uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scaled), nonzero));
}

// The key of what Unk_ea7ec0 is told, for each of the seven (field_350).
inline u64 Unk_11753f0_KeyOf(s32 kind) {
    switch (kind) {
        case 0:
            return 0xf4cb4e46e137c315;
        case 1:
            return 0xea8a6846daf5f4d1;
        case 2:
            return 0x16c2094d5088c4c9;
        case 3:
            return 0xea8a6846daf5f4d1;
        case 4:
            return 0x16c2094d5088c4c9;
        case 5:
            return 0xea8a6846daf5f4d1;
        case 6:
            return 0xea8a6846daf5f4d1;
        default:
            return 0xea8a6846daf5f4d1;
    }
}

inline void* Unk_AddressOf(const Unk_5cfaf0_Name& name) {
    return &const_cast<Unk_5cfaf0_Name&>(name);
}

// With the "player" of its owner: when it moves towards them, it's let go of (Unk_1174a00) with the
// sound "Play_Camp_Get_Ball".
static void Unk_11753f0_Player(Unk_11753f0_Self* self, Unk_11753f0_Other* other) {
    if (!Unk_11753f0_IsOf(other, self))
        return;
    const Unk_11364d0_Vector& position = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(other));
    const float32x4_t from = Unk_11753f0_Position(self);
    if (Unk_Sum(Unk_Normalize(position.v - from) * Unk_Normalize(self->field_360.v)) < 0.707106769f)
        return;
    if (self->Unk_getField390())
        return;
    Unk_1174a00(reinterpret_cast<Unk_241c3c0*>(self), Unk_241c218_Callable());
    Unk_1128e40(Unk_AddressOf(Unk_5cfaf0_Name("Play_Camp_Get_Ball")));
    u8* list = Unk_24ba608 + 0x390;
    const f32 choices[] = {0.75f, 1.0f, 1.25f};
    Unk_11753f0_Values values;
    values.field_0 = values.field_8 =
        choices[std::uniform_int_distribution<size_t>(0, 2)(*Unk_24ba5a8->field_98)];
    const u64 key = Unk_11753f0_KeyOf(self->field_350);
    Unk_ea7ec0(list, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(list), &key),
               reinterpret_cast<u64>(&values), 0, 1.0f);
}

// 0x71011753f0
bool Unk_11753f0(u64 a0, u64 a1) {
    Unk_11753f0_Self* self = reinterpret_cast<Unk_11753f0_Self*>(a0);
    Unk_11753f0_Other* other = reinterpret_cast<Unk_11753f0_Other*>(a1);
    Unk_241b710_Self* shape = reinterpret_cast<Unk_241b710_Self*>(self);
    Unk_241b710_Self* otherShape = reinterpret_cast<Unk_241b710_Self*>(other);
    Unk_241c3c0* ball = reinterpret_cast<Unk_241c3c0*>(self);
    switch (Unk_1164130_getField140(reinterpret_cast<const Unk_1164130*>(other))) {
        case Unk_5cfaf0_Name::Hash("pokemon"): {
            Unk_2419c38* pokemon = Unk_bf05e0(
                reinterpret_cast<Unk_bc6eb0*>(Unk_11753f0_OwnerOf(other)), Unk_bf05e0_Arg());
            Unk_241c218* holder =
                Unk_113d860(Unk_11753f0_OwnerOf(other), Unk_59bee0_Tag<Unk_241c218>());
            if (holder != nullptr &&
                !Unk_241c218_IsAlive(
                    Unk_1172d30(reinterpret_cast<const Unk_241c218_Self*>(holder))) &&
                !self->Unk_1174640()) {
                const Unk_11364d0_Vector& to = Unk_112ea00(shape);
                const Unk_11364d0_Vector& from = Unk_112ea00(otherShape);
                self->field_360.v += Unk_11753f0_WithLength(to.v - from.v, 20.0f);
            }
            if (Unk_11390c0(pokemon, self->field_310) && self->Unk_1174640() &&
                !Unk_11746f0(self)) {
                Unk_1174a00(ball, Unk_241c218_Callable());
                return false;
            }
            return Unk_1139f10_IsId(reinterpret_cast<Unk_239a418*>(self),
                                    Unk_5cfaf0_Name::Hash("run"));
        }
        case Unk_5cfaf0_Name::Hash("player"): {
            Unk_11753f0_Player(self, other);
            return false;
        }
        case Unk_5cfaf0_Name::Hash("kwArea"):
        case Unk_5cfaf0_Name::Hash("tent"): {
            if (Unk_11753f0_IsOf(other, self))
                return false;
            const Unk_11364d0_Vector& position = Unk_112ea00(shape);
            const Unk_11364d0_Vector& otherPosition = Unk_112ea00(otherShape);
            float32x4_t away = Unk_Normalize(position.v - otherPosition.v);
            const Unk_11364d0_Vector& centre =
                static_cast<Unk_11753f0_Owner*>(self->field_310.m_ptr)->field_b0;
            float32x4_t inward = Unk_Normalize(Unk_27eac90.v - centre.v);
            float32x4_t way =
                Unk_Sum(away * away) == 0.0f ? vsubq_f32(vdupq_n_f32(0.0f), inward) : away;
            if (Unk_Sum(inward * way) > 0.0f)
                way = Unk_Rotate(
                    way, Unk_RotationAbout(Unk_Cross(inward, float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}),
                                           3.14159274f));
            const f32 radius =
                reinterpret_cast<const Unk_241b710_Shape*>(
                    Unk_1164150_getFieldb0(reinterpret_cast<const Unk_1164150*>(other)))
                    ->field_20 *
                reinterpret_cast<const f32&>(Unk_112e660(otherShape));
            const Unk_11364d0_Vector& middle = Unk_112ea00(otherShape);
            const f32 size = self->field_350 == 7
                                 ? 0.0f
                                 : Unk_112f240_getField494(self->field_318[self->field_350]);
            Unk_11364d0_Vector place;
            place.v = middle.v + way * vdupq_n_f32(radius + size);
            place.v = vsetq_lane_f32(Unk_112ea00(shape).f[1], place.v, 1);
            Unk_112e920(reinterpret_cast<Unk_239a418*>(self),
                        reinterpret_cast<const Unk_241c218_Pair&>(place));
            const float32x4_t speed = self->field_360.v;
            const float32x4_t flat = vcombine_f32(float32x2_t{vgetq_lane_f32(speed, 0), 0.0f},
                                                  float32x2_t{vgetq_lane_f32(speed, 2), 0.0f});
            const Unk_11364d0_Vector& to = Unk_112ea00(shape);
            const Unk_11364d0_Vector& from = Unk_112ea00(otherShape);
            self->field_360.v =
                vsetq_lane_f32(vgetq_lane_f32(speed, 1),
                               vmulq_n_f32(Unk_Normalize(to.v - from.v), Unk_Length(flat)), 1);
            return false;
        }
    }
    return false;
}
