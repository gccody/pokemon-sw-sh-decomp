// Scope: common
// Steps of the camp Pokemon's class Unk_241ef80 (src/unsorted/Unk_11af770.cpp), entries of the
// table its vf7 adds (0x71011ac640, Unk_1192fc0.cpp). Placeholder names: rename once the class is
// known.
#include <arm_neon.h>
#include <types.h>
#include <bitset>
#include <cmath>
#include <new>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_119bb00.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_Random128.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_11af770.h"

class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
bool Unk_IsKind<Unk_27e9f48>(const Unk_239a418_Type* type);
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

struct Unk_115bbc0;
struct Unk_115b9e0;
struct Unk_11365d0;
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;
Unk_239a418_Ref<Unk_27771c8> Unk_1136fc0(const Unk_1139f10_Self* self);
u32 Unk_115bbc0_getField3b4(const Unk_115bbc0* self);
void* Unk_115b9e0_getField3a8(const Unk_115b9e0* self);
void* Unk_11365d0_getField450Ptr(Unk_11365d0* self);
float32x4_t Unk_11b2a60(void* self);
float32x4_t Unk_115b870(void* self);
void Unk_1170e10(void* self, void* to, f32 ratio);
void Unk_11706e0(void* self, void* to);
u32 Unk_1108a50(void* self);
bool Unk_116cc60(void* self, u32 kind);
void Unk_116f1d0(void* self, u32 kind);
void Unk_11973d0(void* self, u64 position, u32 kind);
void Unk_1137490(Unk_1139f10_Self* self, u32 kind, bool now, f32 time);
const float32x4_t& Unk_11635b0(Unk_241b640* self);
const float32x4_t& Unk_1163690(Unk_241b640* self);
void Unk_1163860(Unk_241b640* self, const float32x4_t& value);
void Unk_116d920(void* self, u32 kind);
void Unk_1197420(void* self, void* rotation, u32 kind);
u32 Unk_116f450(void* self, s32 index);
void Unk_116f370(void* self, u32 value);
void Unk_116f460(void* self, u32 value);
void* Unk_1197210(Unk_241b640* self);
void Unk_113aaa0(Unk_1139f10_Self* self, u32 kind);
void Unk_1129060(const Unk_5cfaf0_Name& name, Unk_239a418* object);
std::bitset<5> Unk_113e980(s32 index);
bool Unk_11091d0(void* self, u32 kind);
void Unk_1162de0(void* self, void* key);
bool Unk_11397d0(Unk_1139f10_Self* self, u32 kind, u64 time);
struct Unk_13bd600_Vector;
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);
bool Unk_11ae6b0(void* self, f32 degrees);

struct Unk_27eba74_Data {
    u8 _0[0xc];
    f32 field_c;
};
extern Unk_27eba74_Data Unk_27eba74 __attribute__((visibility("hidden")));

// A value that may be missing.
template <class T>
class Unk_11accc0_Optional {
public:
    Unk_11accc0_Optional() : field_0(false) {}
    Unk_11accc0_Optional(const T& value) : field_0(true), field_10(value) {}
    ~Unk_11accc0_Optional() {
        if (field_0)
            field_0 = false;
    }
    explicit operator bool() const { return field_0; }
    const T& operator*() const { return field_10; }

    bool field_0;
    T field_10;
};
Unk_11accc0_Optional<float32x4_t> Unk_11aef30(void* self);

struct Unk_11accc0_Self {
    u8 _0[0xb0];
    float32x4_t field_b0;
    u8 _c0[0x20];
    Unk_11afaf0_Deque field_e0;
    s32 field_140;
    s32 field_144;
    s32 field_148;
    s32 field_14c;
    s32 field_150;
    s32 field_154;
    s32 field_158;
    s32 field_15c;
    bool field_160;
    u8 _161[3];
    s32 field_164;
    s32 field_168;
    s32 field_16c;
    s32 field_170;
    s32 field_174;
    s32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_11accc0_Self, field_178, 0x178);

inline Unk_1139f10_Self* Unk_11accc0_Pokemon(void* self) {
    return reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(self)));
}
inline void* Unk_11accc0_Face(void* self) {
    return Unk_11365d0_getField450Ptr(
        reinterpret_cast<Unk_11365d0*>(Unk_1197110(static_cast<Unk_241b640*>(self))));
}
inline u32 Unk_11accc0_Kind(void* self) {
    return Unk_1108a50(const_cast<Unk_1108730*>(*Unk_1197470(static_cast<Unk_241b640*>(self))));
}

struct Unk_11accc0_Toy {
    Unk_11accc0_Toy() : field_8(false) {}
    explicit Unk_11accc0_Toy(void* toy) : field_0(toy), field_8(true) {}
    explicit operator bool() const { return field_8; }
    void* field_0;
    bool field_8;
};
inline Unk_11accc0_Toy Unk_11accc0_Held(void* a0) {
    Unk_239a418_Ref<Unk_27771c8> owner = Unk_1136fc0(Unk_11accc0_Pokemon(a0));
    if (owner.m_ptr != nullptr) {
        Unk_27e9f48* player = Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
        if (player != nullptr &&
            Unk_115bbc0_getField3b4(reinterpret_cast<const Unk_115bbc0*>(player)) == 2)
            return Unk_11accc0_Toy(
                Unk_115b9e0_getField3a8(reinterpret_cast<const Unk_115b9e0*>(player)));
    }
    return Unk_11accc0_Toy();
}

// Looks at the toy.
inline void Unk_11accc0_Look(void* self, void* toy) {
    void* eyes = Unk_11971e0(static_cast<Unk_241b640*>(self));
    float32x4_t at = Unk_11b2a60(toy);
    Unk_1170e10(eyes, &at, 0.1f);
}

inline Unk_239a418_Ref<Unk_27e9f48> Unk_11accc0_Camp() {
    return Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710);
}
inline void Unk_11accc0_LookAtCamp(void* self) {
    Unk_239a418_Ref<Unk_27e9f48> camp = Unk_11accc0_Camp();
    void* eyes = Unk_11971e0(static_cast<Unk_241b640*>(self));
    float32x4_t at = Unk_115b870(camp.m_ptr);
    Unk_11706e0(eyes, &at);
}

// Keeps the toy's last places: how many there are is counted up to the deque's size.
inline void Unk_11accc0_Keep(Unk_11accc0_Self* self, const float32x4_t& place) {
    self->field_e0.pop_front();
    self->field_e0.push_back(reinterpret_cast<const Unk_11afaf0&>(place));
    self->field_140++;
    if (self->field_e0.size() < self->field_140)
        self->field_140 = self->field_e0.size();
}

// The mean way between the places kept.
inline f32 Unk_11accc0_Pace(const Unk_11accc0_Self* self) {
    if (self->field_140 - 1 <= 0)
        return 0.0f;
    auto it = self->field_e0.begin();
    Unk_11afaf0 last = *it;
    ++it;
    f32 way = 0.0f;
    for (; it != self->field_e0.end(); ++it) {
        way += Unk_Length(vsubq_f32(last.v, it->v));
        last = *it;
    }
    return way / (self->field_140 - 1);
}

// 0x71011accc0
Unk_1f2da68_Value Unk_11accc0(void* a0) {
    Unk_11accc0_Self* self = static_cast<Unk_11accc0_Self*>(a0);
    void* toy;
    if (Unk_11accc0_Toy held = Unk_11accc0_Held(a0))
        toy = held.field_0;
    else
        toy = nullptr;
    Unk_11973d0(a0, reinterpret_cast<u64>(&self->field_b0), 5);
    if (Unk_11accc0_Kind(a0) == 0xff)
        return {0xe5b11a0039327afd, 0};
    if (toy == nullptr)
        return {0xfc1839a5df25a7a4, 0};
    Unk_116f1d0(Unk_11accc0_Face(a0), 13);
    Unk_11accc0_Look(a0, toy);
    Unk_11accc0_Keep(self, Unk_11b2a60(toy));
    if (Unk_11ae6b0(a0, 30.0f)) {
        if (self->field_144++ > 18)
            return {0xd61cf31b5ade5e6e, 0};
    } else {
        self->field_144 = 0;
    }
    if (Unk_11accc0_Pace(self) >= 5.0f) {
        if (self->field_148++ >= 30) {
            self->field_14c = 0;
            self->field_150 = 0;
            self->field_154 = 0;
            self->field_158 = 0;
            self->field_15c = 0;
            Unk_1137490(Unk_11accc0_Pokemon(a0), 0, false, 1.1920929e-07f);
            return {0x265b9a72e84e4076, 0};
        }
    } else {
        self->field_148 = 0;
    }
    return Unk_1f2da68;
}

struct Unk_11b1730;
struct Unk_11b1730_arg1;
struct Unk_11b1740;
struct Unk_11b1740_arg1;
[[gnu::visibility("hidden")]] void Unk_11b0d20_call(void* captures, void* event);
[[gnu::visibility("hidden")]] void Unk_11b14d0_update();
[[gnu::visibility("hidden")]] void Unk_11b1730_set(const Unk_11b1730* self,
                                                   Unk_11b1730_arg1* value);
[[gnu::visibility("hidden")]] void Unk_11b1740_set(const Unk_11b1740* self,
                                                   Unk_11b1740_arg1* value);

// The callable of a motion's event: four functions, then what they work on.
class Unk_116ebf0_Callable {
public:
    explicit Unk_116ebf0_Callable(void* self)
        : field_0(reinterpret_cast<void*>(&Unk_11b0d20_call)),
          field_8(reinterpret_cast<void (*)(void*)>(&Unk_11b14d0_update)),
          field_10(reinterpret_cast<void*>(&Unk_11b1730_set)),
          field_18(reinterpret_cast<void*>(&Unk_11b1740_set)) {
        field_20[0] = self;
    }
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
    alignas(16) void* field_20[12];
};
PKMN_SIZE_ASSERT(Unk_116ebf0_Callable, 0x80);
void Unk_116e000(void* self, const u64& id, const Unk_116ebf0_Callable& callable);

// 0x71011ad050
Unk_1f2da68_Value Unk_11ad050(void* a0) {
    Unk_11accc0_Self* self = static_cast<Unk_11accc0_Self*>(a0);
    Unk_11973d0(a0, reinterpret_cast<u64>(&self->field_b0), 5);
    void* toy;
    if (Unk_11accc0_Toy held = Unk_11accc0_Held(a0))
        toy = held.field_0;
    else
        toy = nullptr;
    switch (self->field_178) {
        case 1:
            Unk_113aaa0(Unk_11accc0_Pokemon(a0), 2);
            self->field_178 = 0;
            self->field_15c = 0;
            break;
        case 2:
            Unk_1137490(Unk_11accc0_Pokemon(a0), 4, false, 1.1920929e-07f);
            self->field_178 = 0;
            self->field_15c = 45;
            break;
    }
    if (Unk_11accc0_Kind(a0) == 0xff) {
        Unk_116f1d0(Unk_11accc0_Face(a0), 13);
        return {0xe5b11a0039327afd, 0};
    }
    if (self->field_15c > 0)
        self->field_15c--;
    if (self->field_15c > 0) {
        Unk_116f1d0(Unk_11accc0_Face(a0), 8);
    } else {
        Unk_116f370(Unk_11accc0_Face(a0),
                    Unk_116f450(Unk_1197210(static_cast<Unk_241b640*>(a0)), 11));
        Unk_116f460(Unk_11accc0_Face(a0), 0);
    }
    if (toy != nullptr)
        Unk_11accc0_Look(a0, toy);
    else
        Unk_11accc0_LookAtCamp(a0);
    if (Unk_116cc60(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 1)) {
        if (toy == nullptr) {
            Unk_116f1d0(Unk_11accc0_Face(a0), 13);
            return {0xfc1839a5df25a7a4, 0};
        }
        Unk_11accc0_Keep(self, Unk_11b2a60(toy));
        if (Unk_11ae6b0(a0, 30.0f)) {
            if (self->field_158++ >= 19) {
                Unk_116f1d0(Unk_11accc0_Face(a0), 13);
                return {0xd61cf31b5ade5e6e, 0};
            }
        } else {
            self->field_158 = 0;
        }
        if (self->field_14c > 0)
            self->field_14c--;
        if (Unk_11accc0_Pace(self) >= 5.0f) {
            self->field_150++;
            self->field_154 = 0;
        } else {
            self->field_150 = 0;
            self->field_154++;
            if (self->field_154 > 30) {
                self->field_144 = 0;
                self->field_148 = 0;
                Unk_116f1d0(Unk_11accc0_Face(a0), 13);
                Unk_1137490(Unk_11accc0_Pokemon(a0), 4, false, 1.1920929e-07f);
                return {0xdf86b57fbd274005, 0};
            }
        }
        if (self->field_14c == 0 && self->field_150 > 30) {
            Unk_1129060(Unk_5cfaf0_Name("@Play_Camp_PlayingHit"),
                        reinterpret_cast<Unk_239a418*>(Unk_11accc0_Pokemon(a0)));
            Unk_116e000(Unk_11971b0(static_cast<Unk_241b640*>(a0)),
                        Unk_5cfaf0_Name("Pokemon/EffectStart").field_0, Unk_116ebf0_Callable(a0));
            self->field_140 = 0;
            self->field_158 = 0;
            self->field_150 = 0;
            self->field_154 = 0;
            self->field_14c = Unk_RandomIn(60, 120);
            return {0xdedfea798eed7245, Unk_113e980(1).to_ulong()};
        }
    }
    return Unk_1f2da68;
}

inline f32 Unk_Dot(float32x4_t a, float32x4_t b) {
    float32x4_t product = vmulq_f32(a, b);
    float32x2_t sum = vadd_f32(vget_high_f32(product), vget_low_f32(product));
    return vget_lane_f32(vpadd_f32(sum, sum), 0);
}
inline float32x4_t Unk_11ad7b0_Facing(float32x4_t way) {
    return Unk_972c70(atan2f(vgetq_lane_f32(way, 0), vgetq_lane_f32(way, 2)), 0.0f, 0.0f);
}

inline Unk_1f2da68_Value Unk_11ad7b0_Stop(Unk_11accc0_Self* self) {
    Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(static_cast<void*>(self))), 1);
    Unk_11973d0(self, reinterpret_cast<u64>(&self->field_b0), 1);
    return {0x3559c3985d2fbea4, Unk_113e980(3).to_ulong()};
}

// 0x71011ad7b0
Unk_1f2da68_Value Unk_11ad7b0(void* a0) {
    Unk_11accc0_Self* self = static_cast<Unk_11accc0_Self*>(a0);
    Unk_241b640* object = static_cast<Unk_241b640*>(a0);
    void* toy;
    if (Unk_11accc0_Toy held = Unk_11accc0_Held(a0))
        toy = held.field_0;
    else
        toy = nullptr;
    if (toy == nullptr) {
        return Unk_11ad7b0_Stop(self);
    }
    if (Unk_116cc60(Unk_11971b0(object), 3)) {
        if (!self->field_160) {
            Unk_1137490(Unk_11accc0_Pokemon(a0), 3, false, 1.1920929e-07f);
            Unk_116f1d0(Unk_11accc0_Face(a0), 7);
            self->field_160 = true;
        }
        const float32x4_t place = Unk_11b2a60(toy);
        Unk_11accc0_Look(a0, toy);
        const float32x4_t& target = self->field_b0;
        float32x4_t toToy = vsubq_f32(place, target);
        float32x4_t toHere = vsubq_f32(Unk_11635b0(object), target);
        float32x4_t way = vsubq_f32(place, Unk_11635b0(object));
        toToy = vsetq_lane_f32(0.0f, toToy, 1);
        toHere = vsetq_lane_f32(0.0f, toHere, 1);
        way = vsetq_lane_f32(0.0f, way, 1);
        toToy = Unk_Normalize(toToy);
        toHere = Unk_Normalize(toHere);
        way = Unk_Normalize(way);
        if (Unk_Dot(toToy, toToy) * Unk_Dot(toHere, toHere) * Unk_Dot(way, way) <= 1.1920929e-07f)
            return Unk_1f2da68;
        {
            const float32x4_t side = Unk_Cross(toHere, Unk_Cross(way, toHere));
            float32x4_t rotation =
                Unk_65d220(Unk_11ad7b0_Facing(side), Unk_11ad7b0_Facing(way), 0.15f);
            Unk_116d920(Unk_11971b0(object), 3);
            Unk_1197420(a0, &rotation, 5);
            if (!Unk_11ae6b0(a0, 20.0f)) {
                float32x4_t turn = Unk_Multiply(Unk_1163690(object), Unk_11364d0_Inverse(rotation));
                const float32x4_t euler =
                    Unk_9733f0(reinterpret_cast<const Unk_13bd600_Vector&>(turn));
                if (fabsf(vgetq_lane_f32(euler, 1)) < Unk_27eba74.field_c) {
                    Unk_116d920(Unk_11971b0(object), 1);
                    Unk_11973d0(a0, reinterpret_cast<u64>(&target), 1);
                    return {0x3559c3985d2fbea4, Unk_113e980(3).to_ulong()};
                }
            }
        }
    }
    return Unk_1f2da68;
}

// 0x71011ae0c0
Unk_1f2da68_Value Unk_11ae0c0(void* a0) {
    Unk_11accc0_Self* self = static_cast<Unk_11accc0_Self*>(a0);
    void* toy;
    if (Unk_11accc0_Toy held = Unk_11accc0_Held(a0))
        toy = held.field_0;
    else
        toy = nullptr;
    if (toy == nullptr)
        return {0xfc1839a5df25a7a4, 0};
    bool near = Unk_11ae6b0(a0, 30.0f);
    Unk_11accc0_Keep(self, Unk_11b2a60(toy));
    if (!(near || self->field_140 < 2) && Unk_11accc0_Pace(self) >= 5.0f) {
        self->field_164++;
        void* eyes = Unk_11971e0(static_cast<Unk_241b640*>(a0));
        float32x4_t at = Unk_11b2a60(toy);
        Unk_1170e10(eyes, &at, 0.1f);
    } else {
        self->field_164 = 0;
        Unk_239a418_Ref<Unk_27e9f48> camp = Unk_11accc0_Camp();
        void* eyes = Unk_11971e0(static_cast<Unk_241b640*>(a0));
        float32x4_t at = Unk_115b870(camp.m_ptr);
        Unk_11706e0(eyes, &at);
    }
    if (self->field_16c > 0)
        self->field_16c--;
    if (self->field_16c == 0 && self->field_164 > 30) {
        switch (self->field_168) {
            case 0:
                Unk_1137490(Unk_11accc0_Pokemon(a0), 5, false, 1.1920929e-07f);
                if (Unk_11091d0(
                        const_cast<Unk_1108730*>(*Unk_1197470(static_cast<Unk_241b640*>(a0))),
                        0x30)) {
                    Unk_11397d0(Unk_11accc0_Pokemon(a0), 0x30, 1);
                } else {
                    self->field_174 = 0;
                    Unk_1f2da68_Value next;
                    next.field_0 = 0x854a79b2316cf20b;
                    next.field_8 = 0;
                    Unk_1162de0(a0, &next);
                }
                break;
            case 1: {
                Unk_1137490(Unk_11accc0_Pokemon(a0), 1, false, 1.1920929e-07f);
                self->field_174 = 0;
                Unk_1f2da68_Value next;
                next.field_0 = 0x854a79b2316cf20b;
                next.field_8 = 0;
                Unk_1162de0(a0, &next);
                break;
            }
            default:
                return {0x5d4ac55afe52e7c7, 0};
        }
        self->field_164 = 0;
        self->field_168++;
        self->field_16c = Unk_RandomIn(60, 120);
    }
    return Unk_1f2da68;
}

struct Unk_11ae6b0_Target {
    u8 _0[0xa0];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11ae6b0_Target, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11ae6b0_Target, field_b0, 0xb0);

// 0x71011ae6b0
bool Unk_11ae6b0(void* a0, f32 degrees) {
    Unk_239a418_Ref<Unk_27771c8> target = Unk_1136fc0(Unk_11accc0_Pokemon(a0));
    Unk_11accc0_Toy held = Unk_11accc0_Held(a0);
    if (!held.field_8)
        return false;
    void* toy = held.field_0;
    if (target.m_ptr == nullptr || toy == nullptr)
        return false;
    const float32x4_t at = reinterpret_cast<const Unk_11ae6b0_Target*>(target.m_ptr)->field_b0;
    Unk_11accc0_Optional<float32x4_t> place = Unk_11aef30(a0);
    if (!place)
        return false;
    const float32x4_t to = *place;
    float32x4_t way =
        vsetq_lane_f32(0.0f, vsubq_f32(Unk_11635b0(static_cast<Unk_241b640*>(a0)), at), 1);
    const f32 length = Unk_Length(way);
    if (length == 0.0f)
        return false;
    float32x4_t other = Unk_Normalize(vsetq_lane_f32(0.0f, vsubq_f32(to, at), 1));
    way = vmulq_n_f32(way, 1.0f / length);
    const float32x4_t ahead = {0.0f, 0.0f, 1.0f, 0.0f};
    const float32x4_t front =
        Unk_Rotate(ahead, reinterpret_cast<const Unk_11ae6b0_Target*>(target.m_ptr)->field_a0);
    const f32 facing = Unk_Dot(way, front);
    if (facing < cosf(1.0471976f) && Unk_Dot(other, front) < facing)
        return false;
    return Unk_Dot(way, other) <
           cosf(nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * degrees);
}

inline Unk_27e9f48* Unk_11aea20_Player(void* a0) {
    Unk_239a418_Ref<Unk_27771c8> owner = Unk_1136fc0(Unk_11accc0_Pokemon(a0));
    return owner.m_ptr != nullptr ? Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>())
                                  : nullptr;
}

// 0x71011aea20
void Unk_11aea20(void* a0) {
    Unk_241b710_Self* player = reinterpret_cast<Unk_241b710_Self*>(Unk_11aea20_Player(a0));
    if (player == nullptr)
        return;
    const float32x4_t ahead = {0.0f, 0.0f, 1.0f, 0.0f};
    const float32x4_t front = Unk_Rotate(ahead, Unk_112e830(player));
    const float32x4_t& place = Unk_11635b0(static_cast<Unk_241b640*>(a0));
    const Unk_11364d0_Vector& from = Unk_112ea00(player);
    const float32x4_t way = vsubq_f32(place, from.v);
    const float32x4_t to = Unk_Normalize(way);
    const f32 angle = acosf(Unk_Dot(to, front));
    if (angle > 1.0471976f) {
        const f32 over = -(angle - 1.0471976f);
        const float32x4_t turned = Unk_Rotate(to, Unk_RotationAbout(Unk_Cross(front, to), over));
        const float32x4_t offset = vmulq_n_f32(turned, Unk_Length(way));
        const float32x4_t next = vaddq_f32(Unk_112ea00(player).v, offset);
        Unk_1163860(static_cast<Unk_241b640*>(a0), next);
    }
}
