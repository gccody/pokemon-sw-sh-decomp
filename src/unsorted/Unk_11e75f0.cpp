// Scope: common
// The camp's pot: a frame of its fire and smoke (0x71011e64d0), one step at a time to how hot the
// pot is, the colour (0x71011e6b00) and size (0x71011e7160) of the smoke, and the part that knows
// how hot it is (0x71011e75f0). They're one file's: the callers keep the reference's pointer in a
// register, so the compiler has seen that 0x71011e75f0 doesn't keep the reference's address.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <algorithm>

#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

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

struct Unk_68da30;
struct Unk_11e6850_Self;
// An effect that's playing.
struct Unk_11e6b00_Effect {
    u8 _0[0x100];
    float32x4_t field_100;  // its colour
    u8 _110[0x6c];
    s32 field_17c;  // how many parts it has
};
PKMN_OFFSET_ASSERT(Unk_11e6b00_Effect, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e6b00_Effect, field_17c, 0x17c);

class Unk_2420468 : public Unk_239a418 {
public:
    // How hot it is, from 0 to 1.
    f32 Unk_Rate() const { return field_7c > 0.0f ? field_b0 / field_7c : 0.0f; }

    u8 _60[0x1c];
    f32 field_7c;
    u8 _80[0x30];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2420468, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_2420468, field_b0, 0xb0);

class Unk_2421a40 : public Unk_239a418 {
public:
    u8 _60[0xb8];
    Unk_239a418_Ref<Unk_27771c8> field_118;
};
PKMN_OFFSET_ASSERT(Unk_2421a40, field_118, 0x118);

struct Unk_11e64d0_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x10];
    void* field_80[4];
    s32 field_a0;  // which step it's at
    u8 _a4[0xc];
    const Unk_68da30* field_b0;  // the smoke
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11e64d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e64d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11e64d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11e64d0_Self, field_b8, 0xb8);

// The sounds: slot 3 sets one's value.
class Unk_23a8100 {
public:
    virtual ~Unk_23a8100();
    virtual void vf2();
    virtual void vf3(u64 name, u32 arg2, f32 value);
};

s32 Unk_11e6700(void* self);
void Unk_11e6940(void* self, u32 step);
void Unk_11e6850(Unk_11e6850_Self* self, s32 step);
void Unk_11e6a10(Unk_11e6850_Self* self, s32 step);
void Unk_11e6b00(Unk_11e64d0_Self* self);
void Unk_11e6e00(void* self);
void Unk_11e7160(void* self);
void Unk_11e7280(void* self);
Unk_239a418_Ref<Unk_2420468> Unk_11e75f0(void* self);
Unk_11e6b00_Effect* Unk_68da30_call(const Unk_68da30* sound);
struct Unk_17c1ba0_T;
struct Unk_17c1ba0_Result {
    u8 _0[0x60];
    f32 field_60;  // its size
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result, field_60, 0x60);
Unk_17c1ba0_Result* Unk_17c1ba0(Unk_17c1ba0_T* effect, u32 index);
extern u8* Unk_24ba4f0;
// Easing functions, by kind.
extern f32 (*Unk_23c1e98[])(f32 t);

inline u64 Unk_WordOf(const Unk_5cfaf0_Name& name) {
    return reinterpret_cast<u64>(&name);
}
inline s32 Unk_StepOf(f32 rate) {
    if (rate < 0.15f)
        return 0;
    if (rate < 0.5f)
        return 1;
    return rate < 0.8f ? 2 : 3;
}
// Which step it goes to.
inline s32 Unk_NextStep(Unk_11e64d0_Self* self) {
    if (self->field_b8 != 0)
        return Unk_11e6700(self);
    const Unk_239a418_Ref<Unk_2420468> pot = Unk_11e75f0(self);
    return pot.m_ptr != nullptr ? Unk_StepOf(pot.m_ptr->Unk_Rate()) : 0;
}

// 0x71011e64d0
void Unk_11e64d0(Unk_11e64d0_Self* self) {
    const s32 step = Unk_NextStep(self);
    while (step < self->field_a0) {
        if (self->field_b8 != 0)
            Unk_11e6940(self, step);
        else
            Unk_11e6850(reinterpret_cast<Unk_11e6850_Self*>(self), step);
        --self->field_a0;
    }
    while (step > self->field_a0) {
        if (self->field_b8 != 0)
            Unk_11e6940(self, step);
        else
            Unk_11e6a10(reinterpret_cast<Unk_11e6850_Self*>(self), step);
        ++self->field_a0;
    }
    self->field_a0 = step;
    Unk_11e6b00(self);
    Unk_11e6e00(self);
    Unk_11e7160(self);
    Unk_11e7280(self);
    const Unk_239a418_Ref<Unk_2420468> pot = Unk_11e75f0(self);
    if (pot.m_ptr != nullptr)
        reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0 + 0x108)
            ->Unk_23a8100::vf3(Unk_WordOf(Unk_5cfaf0_Name("Camp_PotBoiling")), 0,
                               pot.m_ptr->Unk_Rate() * 100.0f);
}

inline f32 Unk_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}
inline float32x4_t Unk_Eased(const float32x4_t& from, const float32x4_t& to, f32 rate) {
    const f32 x = Unk_Lerp(from[0], to[0], Unk_23c1e98[0](rate));
    const f32 y = Unk_Lerp(from[1], to[1], Unk_23c1e98[0](rate));
    const f32 z = Unk_Lerp(from[2], to[2], Unk_23c1e98[0](rate));
    const f32 w = Unk_Lerp(from[3], to[3], Unk_23c1e98[0](rate));
    return float32x4_t{x, y, z, w};
}

// 0x71011e6b00
void Unk_11e6b00(Unk_11e64d0_Self* self) {
    if (self->field_b8 != 0) {
        for (void* sound : self->field_80) {
            if (sound == nullptr)
                continue;
            Unk_11e6b00_Effect* effect =
                Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(sound));
            if (effect == nullptr || effect->field_17c == 0 || self->field_a0 == 0)
                continue;
            if (self->field_a0 == 3)
                effect->field_100 = Unk_Eased(float32x4_t(effect->field_100),
                                              float32x4_t{0.0f, 0.0f, 0.0f, 6.0f}, 0.16f);
            else
                effect->field_100 = Unk_Eased(float32x4_t(effect->field_100),
                                              float32x4_t{1.0f, 1.0f, 1.0f, 1.0f}, 0.016f);
        }
        return;
    }
    const Unk_239a418_Ref<Unk_2420468> pot = Unk_11e75f0(self);
    if (pot.m_ptr == nullptr)
        return;
    Unk_11e6b00_Effect* effect =
        Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(self->field_80[3]));
    if (effect != nullptr && effect->field_17c > 0) {
        f32 rate = pot.m_ptr->Unk_Rate() + 0.5f;
        rate = std::clamp(rate, 0.5f, 1.0f);
        effect->field_100 = Unk_Eased(float32x4_t{1.0f, 1.0f, 1.0f, 1.0f},
                                      float32x4_t{0.0f, 0.0f, 0.0f, 6.0f}, rate);
    }
}

// How big the smoke's parts are: small at the second step.
inline f32 Unk_SizeOf(s32 step) {
    return step == 1 ? 0.35f : 1.0f;
}
// The same for a pot, by how hot it is.
inline void Unk_PutSize(const Unk_2420468& pot, f32& size) {
    if (pot.field_7c > 0.0f) {
        if (pot.field_b0 / pot.field_7c < 0.15f)
            size = 1.0f;
        else if (pot.field_b0 / pot.field_7c < 0.5f)
            size = 0.35f;
        else
            size = 1.0f;
    } else {
        size = 1.0f;
    }
}
inline f32 Unk_SmokeSize(Unk_11e64d0_Self* self) {
    if (self->field_b8 != 0)
        return Unk_SizeOf(Unk_11e6700(self));
    Unk_239a418_Ref<Unk_2420468> pot;
    pot = Unk_11e75f0(self);
    f32 size = 1.0f;
    if (pot.m_ptr != nullptr)
        Unk_PutSize(*pot.m_ptr, size);
    return size;
}

// 0x71011e7160
void Unk_11e7160(void* a0) {
    Unk_11e64d0_Self* self = static_cast<Unk_11e64d0_Self*>(a0);
    if (self->field_b0 == nullptr)
        return;
    Unk_11e6b00_Effect* effect = Unk_68da30_call(self->field_b0);
    if (effect == nullptr || effect->field_17c == 0)
        return;
    const f32 size = Unk_SmokeSize(self);
    for (s32 i = 0; i < effect->field_17c; ++i)
        Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(effect), i)->field_60 = size;
}

// The object's owner, if it's of the kind.
inline Unk_27771c8* Unk_OwnerOf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

inline Unk_2421a40* Unk_ViewOf(Unk_11e64d0_Self* self) {
    return Unk_59bee0(Unk_OwnerOf(self->field_68), Unk_59bee0_Tag<Unk_2421a40>());
}
inline Unk_2420468* Unk_PotOf(Unk_27771c8* owner) {
    return Unk_59bee0(owner, Unk_59bee0_Tag<Unk_2420468>());
}
inline void Unk_Share(Unk_239a418_Ref<Unk_2420468>& to, Unk_2420468* pot) {
    if (pot != nullptr)
        static_cast<Unk_239a458*>(pot)->vf4();
    Unk_2420468* old = to.m_ptr;
    to.m_ptr = pot;
    if (old != nullptr)
        static_cast<Unk_239a458*>(old)->vf5();
}
// The pot's own part, if there's a pot.
// 0x71011e75f0
Unk_239a418_Ref<Unk_2420468> Unk_11e75f0(void* a0) {
    Unk_11e64d0_Self* self = static_cast<Unk_11e64d0_Self*>(a0);
    Unk_239a418_Ref<Unk_2420468> result;
    if (Unk_2421a40* view = Unk_ViewOf(self)) {
        const Unk_239a418_Ref<Unk_27771c8> pot(view->field_118);
        if (pot.m_ptr != nullptr)
            Unk_Share(result, Unk_PotOf(pot.m_ptr));
    }
    return result;
}
