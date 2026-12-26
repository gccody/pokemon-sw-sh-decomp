// Scope: common
//
// Steps of a camp Pokemon's that asks the player for something (Unk_241eca8, its table:
// Unk_1192fc0.cpp) and where it goes to. The first: once the player it's with is there and takes
// it, it goes on to the action 0x12835107bdaf3e07 (0x71011aab00). Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>
#include <math.h>
#include <bitset>

#include <types.h>

#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_59bee0.h"

// The type of the camp's objects, and its base's (its getter is out of line).
class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
class Unk_27e9f48;
extern template Unk_27e9f48* Unk_59bee0<Unk_27e9f48>(Unk_27771c8*,
                                                     const Unk_59bee0_Tag<Unk_27e9f48>&);

struct Unk_241c218_Pair {
    u64 field_0;
    u64 field_8;
};
class Unk_241b640 {
public:
    u8 _0[0xa1];
    bool field_a1;
    f32 field_a4;  // how long it waits
    union {
        Unk_239a418_Handle* field_a8;
        struct {
            f32 field_a8f;  // how long it has
            bool field_ac;  // whether it has begun
        };
    };
    Unk_239a418_Handle* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_241b640, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241b640, field_b0, 0xb0);

bool Unk_115b660(void* self);
Unk_239a418_Ref<Unk_27771c8> Unk_11633e0(Unk_241b640* self);
bool Unk_115ade0(Unk_27e9f48* self, Unk_239a418_Ref<Unk_27771c8> owner);
void* Unk_1197110(Unk_241b640* self);
bool Unk_1144140(Unk_239a418_Ref<Unk_239a418> object);

void Unk_11383d0(void* pokemon, u32 arg);
struct Unk_1134fa0;
Unk_239a418_Ref2<Unk_239a418>* Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
s32 Unk_1108910_call(void* self, u32 value);
void* Unk_1197210(Unk_241b640* self);
void Unk_116f1d0(void* self, u32 arg);
void Unk_116f1c0_call(void* self);

inline bool Unk_IsAlive(Unk_239a418_Handle* handle) {
    return handle != nullptr && handle->field_54.load() != 0;
}
inline Unk_239a418_Ref<Unk_27771c8> Unk_LockOf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_27771c8>();
    return Unk_Lock<Unk_27771c8>(handle);
}

// 0x71011aab00
bool Unk_11aab00(Unk_241b640* self, Unk_241c218_Pair* next) {
    Unk_239a418_Ref<Unk_27771c8> held = Unk_LockOf(self->field_a8);
    if (held.m_ptr == nullptr)
        return false;
    Unk_27e9f48* player = Unk_59bee0(held.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
    if (!Unk_115b660(player))
        return false;
    if (!Unk_115ade0(player, Unk_11633e0(self)))
        return false;
    Unk_1144140(Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(Unk_1197110(self))));
    *next = Unk_241c218_Pair{0x12835107bdaf3e07, 0};
    return true;
}

// Once the player has taken it, what it's thinking of starts, or stops when it doesn't like it
// enough, and it goes on to the same action. Until then it stays in this one.
// 0x71011a79f0
Unk_241c218_Pair Unk_11a79f0(Unk_241b640* self) {
    u64 next = 0xc89d8a312dc270ad;
    if (Unk_IsAlive(self->field_b0)) {
        Unk_239a418_Ref<Unk_27771c8> held = Unk_LockOf(self->field_b0);
        Unk_27e9f48* player = Unk_59bee0(held.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
        if (Unk_115ade0(player, Unk_11633e0(self))) {
            Unk_11383d0(Unk_1197110(self), 1);
            Unk_239a418_Ref2<Unk_239a418> pokemon =
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(Unk_1197110(self)));
            const s32 value = Unk_1108910_call(pokemon.m_ptr, 4);
            void* mind = Unk_1197210(self);
            if (value >= 1)
                Unk_116f1d0(mind, 6);
            else
                Unk_116f1c0_call(mind);
            next = 0x12835107bdaf3e07;
        }
    }
    return Unk_241c218_Pair{next, 0};
}

struct Unk_1139f10_Self;
struct Unk_115bb40;
bool Unk_115bb40_getField3b1(const Unk_115bb40* self);
void** Unk_1197470(Unk_241b640* self);
f32 Unk_1109270(void* self);
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self* self);
void* Unk_11971e0(Unk_241b640* self);
void* Unk_11971b0(Unk_241b640* self);
float32x4_t Unk_115b870(void* self);
void Unk_11706e0(void* self, void* to);
void Unk_116d920(void* self, u32 kind);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_115bdf0(void* self);
std::bitset<5> Unk_113e980(s32 index);
extern const Unk_241c218_Pair Unk_1f2da68;

inline f32 Unk_Seconds(const Unk_23c1b18_Context& context) {
    return static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
}

// While it waits for what the player holds: it turns to the player, thinks of it, and after half
// its time asks for it.
// 0x71011a7150
Unk_241c218_Pair Unk_11a7150(void* a0, const Unk_23c1b18_Context& context) {
    Unk_241b640* self = static_cast<Unk_241b640*>(a0);
    if (!Unk_IsAlive(self->field_b0))
        return Unk_241c218_Pair{0xc89d8a312dc270ad, 0};
    Unk_239a418_Ref<Unk_27771c8> held = Unk_LockOf(self->field_b0);
    Unk_27e9f48* player = Unk_59bee0(held.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
    if (self->field_a4 == 0.0f) {
        self->field_a8f = 0.0f;
        self->field_a4 = Unk_1109270(*Unk_1197470(self)) * 0.5f;
        bool turn = Unk_115bb40_getField3b1(reinterpret_cast<const Unk_115bb40*>(player));
        turn |= held.m_ptr ==
                Unk_1136f20(static_cast<const Unk_1139f10_Self*>(Unk_1197110(self))).m_ptr;
        if (turn) {
            void* head = Unk_11971e0(self);
            float32x4_t to = Unk_115b870(player);
            Unk_11706e0(head, &to);
        }
        Unk_116d920(Unk_11971b0(self), 0);
    }
    self->field_a8f += Unk_Seconds(context);
    if (Unk_LockOf(Unk_115bdf0(player).m_ptr).m_ptr == Unk_11633e0(self).m_ptr) {
        if (Unk_1108910_call(
                Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(Unk_1197110(self)))->m_ptr, 3))
            Unk_116f1d0(Unk_1197210(self), 6);
    } else {
        Unk_116f1c0_call(Unk_1197210(self));
    }
    if (self->field_a8f >= self->field_a4) {
        self->field_a4 = 0.0f;
        Unk_116f1c0_call(Unk_1197210(self));
        return Unk_241c218_Pair{0x84c283dc01ee3e96, Unk_113e980(3).to_ulong()};
    }
    return Unk_1f2da68;
}

struct Unk_115bbb0;
bool Unk_115bbb0_check(const Unk_115bbb0* self);
void Unk_1170840(void* self);
bool Unk_11a82d0(void* self);
bool Unk_11442c0(void* object);
const float32x4_t& Unk_11635b0(Unk_241b640* self);
// The middle of the camp (src/unsorted/init/Unk_11a8d80.cpp sets it).
extern float32x4_t Unk_27eb940 __attribute__((visibility("hidden")));

// An object of the camp's as something with a place.
struct Unk_27771c8_Place {
    u8 _0[0xb0];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8_Place, field_b0, 0xb0);
inline const float32x4_t& Unk_PlaceOf(const Unk_239a418_Ref<Unk_27771c8>& object) {
    return reinterpret_cast<const Unk_27771c8_Place*>(object.m_ptr)->field_b0;
}
// Whether it's this player's (a reference of its own handed over).
inline bool Unk_IsOwn(Unk_239a418_Ref<Unk_239a418> object) {
    return Unk_11442c0(&object);
}

struct Unk_11a7590_Self : Unk_241b640 {
    // Picks a place away from another, unless it's already at it.
    bool Unk_GoFrom(const float32x4_t& from) {
        const float32x4_t apart = Unk_11635b0(this) - from;
        const f32 distance = Unk_Length(apart);
        if (distance <= 1.1920929e-07f)
            return false;
        const float32x4_t away = apart * (1.0f / distance);
        const float32x4_t middle = Unk_Normalize(Unk_27eb940 - from);
        const f32 left = 500.0f - distance;
        const f32 length = left + Unk_1109270(*Unk_1197470(this)) * 80.0f;
        const f32 part = Unk_Sum(away * middle);
        const float32x4_t way = vfmaq_n_f32(middle, away - middle, part) * length;
        field_d0 = Unk_11635b0(this) + way;
        field_e0 = 0;
        return true;
    }

    u8 _b8[0xd0 - 0xb8];
    float32x4_t field_d0;  // where it goes
    u32 field_e0;          // how fast
};
PKMN_OFFSET_ASSERT(Unk_11a7590_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11a7590_Self, field_e0, 0xe0);

// Once it has asked: what the player answers, or a place to go to, away from the player and
// towards the middle of the camp.
// 0x71011a7590
Unk_241c218_Pair Unk_11a7590(void* a0) {
    Unk_11a7590_Self* self = static_cast<Unk_11a7590_Self*>(a0);
    u64 next = 0xc89d8a312dc270ad;
    if (Unk_IsAlive(self->field_b0)) {
        Unk_239a418_Ref<Unk_27771c8> held = Unk_LockOf(self->field_b0);
        Unk_27e9f48* player = Unk_59bee0(held.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
        Unk_1170840(Unk_11971e0(self));
        if (Unk_115bb40_getField3b1(reinterpret_cast<const Unk_115bb40*>(player)) &&
            !Unk_115bbb0_check(reinterpret_cast<const Unk_115bbb0*>(player)) && Unk_11a82d0(self)) {
            const bool own = Unk_IsOwn(
                Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(Unk_1197110(self))));
            next = own ? 0xe26073a55e67cc06 : 0x37be5030d519b6d2;
        } else {
            const float32x4_t& from = Unk_PlaceOf(Unk_LockOf(self->field_b0));
            if (self->Unk_GoFrom(from))
                next = 0xa53c8f14f6b9dfc7;
        }
    }
    return Unk_241c218_Pair{next, 0};
}

bool Unk_1109870(void* self);
s32 Unk_1109320(void* self);
void Unk_1137490(Unk_1139f10_Self* self, u32 a1, bool a2, f32 a3);
void Unk_113aaa0(Unk_1139f10_Self* self, u32 a1);
// A direction.
struct Unk_11a7e30_Way {
    float32x4_t v;
};
Unk_11a7e30_Way Unk_11a7e30(void* a0);

inline Unk_1139f10_Self* Unk_PokemonOf(Unk_241b640* self) {
    return static_cast<Unk_1139f10_Self*>(Unk_1197110(self));
}

// The first time, a place to go to: five tries at one that isn't too far from the middle of the
// camp, then one towards it.
// 0x71011a6ef0
Unk_241c218_Pair Unk_11a6ef0(void* a0) {
    Unk_11a7590_Self* self = static_cast<Unk_11a7590_Self*>(a0);
    if (self->field_ac)
        return Unk_241c218_Pair{0xc89d8a312dc270ad, Unk_113e980(3).to_ulong()};
    self->field_ac = true;
    Unk_113aaa0(Unk_PokemonOf(self), 8);
    if (Unk_1109870(*Unk_1197470(self)))
        Unk_1137490(Unk_PokemonOf(self), 1, false, 1.1920929e-07f);
    u32 speed = 0;
    switch (Unk_1109320(*Unk_1197470(self))) {
        case 3:
            return Unk_241c218_Pair{0x497728422e87181c, Unk_113e980(1).to_ulong()};
        case 2:
            speed = 1;
            break;
    }
    float32x4_t to;
    u64 i = 0;
    do {
        const f32 length = Unk_1109270(*Unk_1197470(self)) * 80.0f;
        if (i >= 5) {
            const float32x4_t& from = Unk_11635b0(self);
            const float32x4_t way = Unk_Normalize(Unk_27eb940 - from) * length;
            to = Unk_11635b0(self) + way;
            break;
        }
        ++i;
        const float32x4_t way = Unk_11a7e30(self).v * length;
        to = Unk_11635b0(self) + way;
    } while (vgetq_lane_f32(Unk_LengthSq(to - Unk_27eb940), 0) >= 810000.0f);
    self->field_e0 = speed;
    self->field_d0 = to;
    return Unk_241c218_Pair{0xa53c8f14f6b9dfc7, Unk_113e980(3).to_ulong()};
}

struct Unk_ead0f0_Random;
struct Unk_24ba5a8_Data {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_98, 0x98);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
f32 Unk_ead150(Unk_ead0f0_Random* self, f32 max);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);
const float32x4_t& Unk_1163690(Unk_241b640* self);

// Where the camp's Pokémon are.
struct Unk_1169720_Place {
    u8 _0[0x10];
    float32x4_t field_10;
    u8 _20[0x10];
};
PKMN_SIZE_ASSERT(Unk_1169720_Place, 0x30);
struct Unk_1169720_Places {
    Unk_1169720_Place* begin() const { return field_0; }
    Unk_1169720_Place* end() const { return field_8; }
    u64 size() const { return field_8 - field_0; }

    Unk_1169720_Place* field_0;
    Unk_1169720_Place* field_8;
};
struct Unk_1169720;
u8* Unk_1169720_getField60Ptr(Unk_1169720* self);
class Unk_241bec8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <class T>
Unk_239a418_Ref<T> Unk_113e530();
extern template Unk_239a418_Ref<Unk_241bec8> Unk_113e530<Unk_241bec8>();

inline f32 Unk_RandomBetween(f32 low, f32 high) {
    return Unk_ead150(Unk_24ba5a8->field_98, high - low) + low;
}
// The middle of the Pokémon there, or the camp's when there's none.
inline float32x4_t Unk_MiddleOf(const Unk_1169720_Places& places) {
    if (places.begin() == places.end())
        return Unk_27eb940;
    float32x4_t sum = {0.0f, 0.0f, 0.0f, 0.0f};
    for (const Unk_1169720_Place& place : places)
        sum += place.field_10;
    return sum * (1.0f / places.size());
}

// 0x71011a7e30
Unk_11a7e30_Way Unk_11a7e30(void* a0) {
    Unk_241b640* self = static_cast<Unk_241b640*>(a0);
    if (self->field_a1) {
        const f32 angle = Unk_RandomBetween(-0.5235988f, 0.5235988f);
        const float32x4_t& from = Unk_11635b0(self);
        const float32x4_t way = Unk_Normalize(Unk_27eb940 - from);
        return {Unk_Rotate(way, Unk_972c70(angle, 0.0f, 0.0f))};
    }
    const f32 angle = Unk_RandomBetween(-1.0367256f, 1.0367256f);
    const float32x4_t turn = Unk_972c70(angle, 0.0f, 0.0f);
    const float32x4_t rotation = Unk_Multiply(Unk_1163690(self), turn);
    const Unk_1169720_Places& places =
        *reinterpret_cast<const Unk_1169720_Places*>(Unk_1169720_getField60Ptr(
            reinterpret_cast<Unk_1169720*>(Unk_113e530<Unk_241bec8>().m_ptr)));
    const float32x4_t to = vfmaq_n_f32(Unk_27eb940, Unk_MiddleOf(places) - Unk_27eb940, 0.5f);
    const float32x4_t apart = to - Unk_11635b0(self);
    const float32x4_t towards = Unk_972c70(atan2f(apart[0], apart[2]), 0.0f, 0.0f);
    const float32x4_t both = Unk_65d220(rotation, towards, Unk_RandomBetween(0.33f, 1.0f));
    const float32x4_t front = {0.0f, 0.0f, 1.0f, 0.0f};
    return {Unk_Rotate(front, both)};
}
