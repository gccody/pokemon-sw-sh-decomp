// Scope: common
// A function of the class Unk_23e8c40 (vtable 0x71023e8c40): what's undone when it stops.
// Placeholder names: rename and move once the class is known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d4d590.h"

class Unk_23dd820 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e4758 : public Unk_27effd0_Owner {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};

class Unk_d27210_Target {
public:
    Unk_d27210_Target(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) : m_handle(handle) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_b4c060;
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
struct Unk_d19e10_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_d19e10_Global, field_78, 0x78);
extern Unk_d19e10_Global* Unk_24ba5a8;
void Unk_d27210(f32 value, Unk_239a418_Ref<Unk_b33500_Self> system, Unk_d27210_Target target);
void Unk_cf13a0(void*, f32, f32, u32, u32);

struct Unk_d19e10_Self {
    u8 _0[0x70];
    Unk_27effd0_Owner* field_70;
    u8 _78[0x258];
    bool field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_d19e10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d19e10_Self, field_2d0, 0x2d0);

inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <class T>
inline T* Unk_Cast(Unk_27effd0_Owner* object) {
    Unk_239a498& interface = *object;
    return Unk_IsKind(interface.vf_type(), T::Unk_GetType()) ? &static_cast<T&>(interface)
                                                             : nullptr;
}

// 0x7100d19e10
void Unk_d19e10(void* a0) {
    Unk_d19e10_Self* self = static_cast<Unk_d19e10_Self*>(a0);
    if (!self->field_2d0)
        return;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_70->vf2();
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_d27210(0.5f, system, handle);
    if (Unk_23e4758* object = Unk_Cast<Unk_23e4758>(self->field_70))
        Unk_cf13a0(object, 0.0f, 0.0f, 7, 0);
    self->field_2d0 = false;
}
