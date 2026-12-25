// Scope: common
// Two states of the battle spot: the kind of the battle that the app's object
// has picked (0, 1 or 2), 0 when the state says so by itself, or nothing.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"

// The app's state and the two objects it gives handles of, as in
// Unk_afb530.cpp.
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb880();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb8c0();
};
const Unk_239a418_Type* Unk_afa5a0();
const Unk_239a418_Type* Unk_b00b20();

struct Unk_ab9ea0;
const u8* Unk_ab9ea0_get(const Unk_ab9ea0* self);

// A value that may be there.
struct Unk_af91b0_Optional {
    Unk_af91b0_Optional() : m_engaged(false) {}
    Unk_af91b0_Optional(const u32& value) : m_engaged(true), m_value(value) {}

    bool m_engaged;
    u32 m_value;
};

// The states: the flag's place is what differs.
struct Unk_af91b0_State : Unk_23f43c8 {
    u8 _70[0x94 - sizeof(Unk_23f43c8)];
    bool field_94;
};
PKMN_OFFSET_ASSERT(Unk_af91b0_State, field_94, 0x94);
struct Unk_aff740_State : Unk_23f43c8 {
    u8 _70[0xc4 - sizeof(Unk_23f43c8)];
    bool field_c4;
};
PKMN_OFFSET_ASSERT(Unk_aff740_State, field_c4, 0xc4);

static inline bool Unk_af91b0_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// The object the handle counts, as a T, or null when it isn't one.
template <class T, const Unk_239a418_Type* (*GetType)()>
static inline T* Unk_af91b0_As(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (!Unk_af91b0_IsKind(object->vf_type(), GetType()))
        return nullptr;
    return reinterpret_cast<T*>(static_cast<Unk_239a418*>(object));
}

static inline Unk_23cd4a8* Unk_af91b0_App(Unk_23f43c8* self) {
    return Unk_af91b0_As<Unk_23cd4a8, Unk_23cd4a8::Unk_GetType>(
        reinterpret_cast<Unk_239a418_Handle*>(self->field_68.m_ptr));
}

// 0x7100af91b0
Unk_af91b0_Optional Unk_af91b0(void* a0) {
    Unk_af91b0_State* self = static_cast<Unk_af91b0_State*>(a0);
    if (self->field_94)
        return 0u;
    const Unk_ab9ea0* object =
        Unk_af91b0_As<const Unk_ab9ea0, Unk_afa5a0>(Unk_af91b0_App(self)->Unk_afb8c0().m_ptr);
    if (object == nullptr)
        return Unk_af91b0_Optional();
    const u8* info = Unk_ab9ea0_get(object);
    if (info == nullptr)
        return Unk_af91b0_Optional();
    switch (*reinterpret_cast<const s32*>(info + 0xad4)) {
        case 0:
            return 1u;
        case 1:
            return 0u;
        case 2:
            return 2u;
        case 3:
            return 1u;
        case 4:
            return 0u;
    }
    return Unk_af91b0_Optional();
}

// 0x7100aff740
Unk_af91b0_Optional Unk_aff740(void* a0) {
    Unk_aff740_State* self = static_cast<Unk_aff740_State*>(a0);
    if (self->field_c4)
        return 0u;
    const Unk_ab9ea0* object =
        Unk_af91b0_As<const Unk_ab9ea0, Unk_b00b20>(Unk_af91b0_App(self)->Unk_afb880().m_ptr);
    if (object == nullptr)
        return Unk_af91b0_Optional();
    const u8* info = Unk_ab9ea0_get(object);
    if (info == nullptr)
        return Unk_af91b0_Optional();
    switch (*reinterpret_cast<const s32*>(info + 0xad4)) {
        case 0:
            return 1u;
        case 1:
            return 0u;
        case 2:
            return 2u;
        case 3:
            return 1u;
        case 4:
            return 0u;
    }
    return Unk_af91b0_Optional();
}
