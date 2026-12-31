// Scope: common
// What Unk_d19e10 (src/unsorted/Unk_d19e10.cpp) does for an owner with one more way to stop:
// the longer time and the kind 0xd2 when it's asked for.
// Placeholder names: rename once the classes are known.
#include <utility>

#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d4d590.h"

class Unk_23e4758 : public Unk_27effd0_Owner {};

class Unk_d27210_Target {
public:
    Unk_d27210_Target(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) : m_handle(handle) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_b4c060;
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
struct Unk_c9e0d0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c9e0d0_Global, field_78, 0x78);
extern Unk_c9e0d0_Global* Unk_24ba5a8;
void Unk_d27210(f32 value, Unk_239a418_Ref<Unk_b33500_Self> system, Unk_d27210_Target target);
void Unk_cf13a0(void*, f32, f32, u32, u32);

struct Unk_c9e0d0_Self {
    u8 _0[0x70];
    Unk_27effd0_Owner* field_70;
    u8 _78[0x28];
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_c9e0d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c9e0d0_Self, field_a0, 0xa0);

template <class T>
bool Unk_61a530(Unk_239a498* object);
template <class T>
inline T* Unk_Cast(Unk_27effd0_Owner* object) {
    Unk_239a498& interface = *object;
    return Unk_61a530<T>(&interface) ? &static_cast<T&>(interface) : nullptr;
}

class Unk_b33500;
void Unk_d27000(Unk_239a418_Ref<Unk_b33500> system,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                f32 rate);
void Unk_d27650(void*, void*, u32, u32, bool, bool);

template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
// As it's called here: with the addresses of the references it takes by value.
using Unk_Face = void (*)(void*, void*, void*, f32);

// 0x7100c9de70
void Unk_c9de70(void* a0, void* a1, bool a2) {
    Unk_c9e0d0_Self* self = static_cast<Unk_c9e0d0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_70->vf2();
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    self->field_a0 = true;
    if (a2) {
        reinterpret_cast<Unk_Face>(Unk_d27000)(
            Unk_ByValue(Unk_239a418_Ref<Unk_b33500_Self>(system.Get())),
            Unk_ByValue(Unk_239a418_Ref<Unk_239a418_Handle>(handle)), a1, 0.0087266462f);
        if (Unk_23e4758* object = Unk_Cast<Unk_23e4758>(self->field_70))
            Unk_d27650(Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(object)), a1, 4, 0, true, true);
    } else {
        reinterpret_cast<Unk_Face>(Unk_d27000)(
            Unk_ByValue(Unk_239a418_Ref<Unk_b33500_Self>(system)),
            Unk_ByValue(Unk_239a418_Ref<Unk_239a418_Handle>(handle)), a1, 0.0174532924f);
        if (Unk_23e4758* object = Unk_Cast<Unk_23e4758>(self->field_70))
            Unk_d27650(Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(object)), a1, 2, 0, true, true);
    }
}

// 0x7100c9e0d0
void Unk_c9e0d0(void* a0, bool a1) {
    Unk_c9e0d0_Self* self = static_cast<Unk_c9e0d0_Self*>(a0);
    if (!self->field_a0)
        return;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_70->vf2();
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    if (a1) {
        Unk_d27210(15.0f, system.Get(), handle);
        if (Unk_23e4758* object = Unk_Cast<Unk_23e4758>(self->field_70))
            Unk_cf13a0(object, 0.0f, 0.0f, 0xd2, 0);
    } else {
        Unk_d27210(0.5f, system, handle);
        if (Unk_23e4758* object = Unk_Cast<Unk_23e4758>(self->field_70))
            Unk_cf13a0(object, 0.0f, 0.0f, 7, 0);
    }
    self->field_a0 = false;
}
