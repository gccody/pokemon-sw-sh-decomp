// Scope: common
// What two pokemon of the camp that come near each other do: talk or race, by chance
// (0x71011663b0). Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"

struct Unk_1166030;
class Unk_11364d0_Self;
struct Unk_1139180;
struct Unk_1134fa0;
struct Unk_113a570;
class Unk_241b710_Self;

bool Unk_11611a0(u64 object);
bool Unk_1161550(void* object);
u32 Unk_1139180_getField500(const Unk_1139180* self);
bool Unk_1136450(void* self);
bool Unk_1136390(Unk_11364d0_Self* self);
bool Unk_113a690(Unk_239a418* object);
bool Unk_113a550(const Unk_1139f10_Self* self);
bool Unk_1166930(Unk_1166030* self, void* a, void* b);
void Unk_1166ce0(Unk_1166030* self, void* a, void* b);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
u32 Unk_1108960(void* self);
void Unk_1165340(void* self, void* first, void* second, void* third);
void Unk_1165890(void* self, void* first, void* second, void* position);
void* Unk_112ea00(Unk_241b710_Self* self);
void Unk_113a570_clearField844(Unk_113a570* self);

// A xoroshiro128+ generator (as in src/unsorted/Unk_136bd20.cpp).
class Unk_11663b0_Random {
public:
    u64 Unk_Next() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    // A number below `max`: the low bits of draws, until one is below it.
    u32 Unk_Below(u32 max) {
        u32 mask = ~0u >> __builtin_clz(max - 1);
        u32 value;
        do {
            value = Unk_Next() & mask;
        } while (value >= max);
        return value;
    }

    u64 field_0;
    u64 field_8;
};

// The global that holds the generator (as in src/unsorted/Unk_136bd20.cpp).
struct Unk_24ba5a8_Type {
    u8 _0[0x98];
    Unk_11663b0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_98, 0x98);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// The lock of the group (as in Unk_1165df0.cpp).
class Unk_11663b0_Lock {
public:
    void Lock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        while (!m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire)) {
            m_event.Wait();
            expected = nullptr;
        }
    }
    void Unlock() {
        m_owner.exchange(nullptr, std::memory_order_release);
        m_event.Signal();
    }

    u32 field_0;
    Unk_239f910_Event m_event;
    std::atomic<nn::os::ThreadType*> m_owner;
};

// The group's pokemon, and whether they're at something.
struct Unk_11663b0_Members {
    bool IsBusy() {
        field_4d0.Lock();
        const bool busy = field_4c8;
        field_4d0.Unlock();
        return busy;
    }

    u8 _0[0x4c8];
    bool field_4c8;
    Unk_11663b0_Lock field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_11663b0_Members, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_11663b0_Members, field_4d0, 0x4d0);

struct Unk_11663b0_Self {
    u8 _0[0x78];
    Unk_11663b0_Members* field_78;
    u8 _80[0x368];
    bool field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_11663b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11663b0_Self, field_3e8, 0x3e8);

// What owns a pokemon, with its position.
struct Unk_11663b0_Owner {
    u8 _0[0xb0];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11663b0_Owner, field_b0, 0xb0);

inline float32x4_t Unk_11663b0_Position(const Unk_239a418_Ref<Unk_27771c8>& owner) {
    return reinterpret_cast<const Unk_11663b0_Owner*>(owner.m_ptr)->field_b0;
}

inline f32 Unk_11663b0_DistanceSq(float32x4_t a, float32x4_t b) {
    float32x4_t d = vsubq_f32(a, b);
    float32x4_t sq = vmulq_f32(d, d);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    return vget_lane_f32(sum, 0);
}

// How likely it is (percent) that two pokemon do something, when their friendships add up to
// `least` or more. The first entry that fits counts.
struct Unk_11663b0_Chance {
    s32 least;
    s32 percent;
};

inline s32 Unk_11663b0_Friendship(void* pokemon) {
    return Unk_1108960(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(pokemon)));
}

static const Unk_11663b0_Chance Unk_11663b0_Talk[] = {{510, 50},
                                                      {300, 40},
                                                      {100, 25},
                                                      {1, 10},
                                                      {0, 0}};
static const Unk_11663b0_Chance Unk_11663b0_Race[] = {{510, 50},
                                                      {300, 40},
                                                      {50, 30},
                                                      {1, 15},
                                                      {0, 0}};

inline bool Unk_11663b0_IsBusy(void* pokemon) {
    return Unk_1136390(static_cast<Unk_11364d0_Self*>(pokemon)) ||
           Unk_113a690(static_cast<Unk_239a418*>(pokemon));
}

// 0x71011663b0 (Shield 0x71011663e0)
void Unk_11663b0(u64 a0, u64 a1, u64 a2) {
    Unk_11663b0_Self* self = reinterpret_cast<Unk_11663b0_Self*>(a0);
    void* a = reinterpret_cast<void*>(a1);
    void* b = reinterpret_cast<void*>(a2);
    if (self->field_78 != nullptr && self->field_78->IsBusy())
        return;
    if (self->field_3e8)
        return;
    if (!Unk_11611a0(a1) || !Unk_11611a0(a2))
        return;
    if (Unk_1161550(a) || Unk_1161550(b))
        return;
    if (Unk_1139180_getField500(static_cast<const Unk_1139180*>(a)) != 0 ||
        Unk_1139180_getField500(static_cast<const Unk_1139180*>(b)) != 0)
        return;
    if (Unk_1136450(a) || Unk_1136450(b))
        return;
    if (Unk_11663b0_IsBusy(a) || Unk_11663b0_IsBusy(b))
        return;
    if (Unk_113a550(static_cast<const Unk_1139f10_Self*>(a)) ||
        Unk_113a550(static_cast<const Unk_1139f10_Self*>(b)))
        return;
    {
        Unk_239a418_Ref<Unk_27771c8> first =
            Unk_1139f10_Lock<Unk_27771c8>(static_cast<const Unk_1139f10_Self*>(a)->field_68);
        Unk_239a418_Ref<Unk_27771c8> second =
            Unk_1139f10_Lock<Unk_27771c8>(static_cast<const Unk_1139f10_Self*>(b)->field_68);
        if (Unk_11663b0_DistanceSq(Unk_11663b0_Position(first), Unk_11663b0_Position(second)) >
            22500.0f)
            return;
    }
    const bool met = Unk_1166930(reinterpret_cast<Unk_1166030*>(self), a, b);
    Unk_1166ce0(reinterpret_cast<Unk_1166030*>(self), a, b);
    if (met)
        return;
    // Friends talk or race, the likelier the more friendly they are to the player.
    {
        const s32 friendship = Unk_11663b0_Friendship(a) + Unk_11663b0_Friendship(b);
        s32 percent = 0;
        for (const Unk_11663b0_Chance& chance : Unk_11663b0_Talk) {
            if (friendship >= chance.least) {
                percent = chance.percent;
                break;
            }
        }
        if (static_cast<s32>(Unk_24ba5a8->field_98->Unk_Below(100)) < percent) {
            Unk_1165340(self, a, b, nullptr);
            return;
        }
    }
    {
        const s32 friendship = Unk_11663b0_Friendship(a) + Unk_11663b0_Friendship(b);
        s32 percent = 0;
        for (const Unk_11663b0_Chance& chance : Unk_11663b0_Race) {
            if (friendship >= chance.least) {
                percent = chance.percent;
                break;
            }
        }
        if (static_cast<s32>(Unk_24ba5a8->field_98->Unk_Below(100)) < percent) {
            Unk_1165890(self, a, b, Unk_112ea00(static_cast<Unk_241b710_Self*>(a)));
            return;
        }
    }
    Unk_113a570_clearField844(static_cast<Unk_113a570*>(a));
    Unk_113a570_clearField844(static_cast<Unk_113a570*>(b));
}
