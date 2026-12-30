#pragma once
// What the steps of the camp Pokemon's class Unk_241ef80 (src/unsorted/Unk_11af770.cpp) share: the
// object's fields, the toy that the player holds and the camp. Placeholder names: rename once the
// class is known.
#include <arm_neon.h>

#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_119bb00.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_11af770.h"

class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
bool Unk_IsKind<Unk_27e9f48>(const Unk_239a418_Type* type);

struct Unk_115bbc0;
struct Unk_115b9e0;
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;
Unk_239a418_Ref<Unk_27771c8> Unk_1136fc0(const Unk_1139f10_Self* self);
u32 Unk_115bbc0_getField3b4(const Unk_115bbc0* self);
void* Unk_115b9e0_getField3a8(const Unk_115b9e0* self);
float32x4_t Unk_11b2a60(void* self);
const float32x4_t& Unk_11635b0(Unk_241b640* self);
bool Unk_11ae6b0(void* self, f32 degrees);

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

// The toy that the player holds, if they hold one.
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

inline Unk_239a418_Ref<Unk_27e9f48> Unk_11accc0_Camp() {
    return Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710);
}

// The function of the callable for the motion event "Pokemon/EffectStart" (captures: the Pokemon).
struct Unk_11b0d20_Event;
[[gnu::visibility("hidden")]] bool Unk_11b0d20(void* captures, const Unk_11b0d20_Event& event);

// The player the Pokemon belongs to.
inline Unk_27e9f48* Unk_11aea20_Player(void* a0) {
    Unk_239a418_Ref<Unk_27771c8> owner = Unk_1136fc0(Unk_11accc0_Pokemon(a0));
    return owner.m_ptr != nullptr ? Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>())
                                  : nullptr;
}

inline f32 Unk_Dot(float32x4_t a, float32x4_t b) {
    float32x4_t product = vmulq_f32(a, b);
    float32x2_t sum = vadd_f32(vget_high_f32(product), vget_low_f32(product));
    return vget_lane_f32(vpadd_f32(sum, sum), 0);
}
