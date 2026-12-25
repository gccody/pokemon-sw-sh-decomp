// Scope: common
// Two states of the battle spot: is the first (or second) of the two values the
// app's object has optionally (0x7100abb780) there, with a flag of 1 or 2?
#include "contents/btl_spot/source/state/Unk_b21dc0.h"

// The app's state and the object it keeps, as in Unk_b21dc0.cpp.
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb8c0();
};
struct Unk_abb7d0;
const Unk_239a418_Type* Unk_afa5a0();
Unk_23ce230_Optional<Unk_23ce230_998> Unk_abb780(const Unk_abb7d0* self);

// The object the handle counts, as a T, or null when it isn't one.
template <class T, const Unk_239a418_Type* (*GetType)()>
static inline T* Unk_b05dc0_As(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return reinterpret_cast<T*>(static_cast<Unk_239a418*>(object));
    return nullptr;
}
// 0x7100b05dc0
bool Unk_b05dc0(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_23ce230_Optional<Unk_23ce230_998> current =
        Unk_abb780(Unk_b05dc0_As<const Unk_abb7d0, Unk_afa5a0>(
            Unk_b05dc0_As<Unk_23cd4a8, Unk_23cd4a8::Unk_GetType>(
                reinterpret_cast<Unk_239a418_Handle*>(self->field_68.m_ptr))
                ->Unk_afb8c0()
                .m_ptr));
    if (!current.m_engaged)
        return false;
    return current.m_value.field_4 != 0 &&
           (current.m_value.field_0 == 1 || current.m_value.field_0 == 2);
}

// 0x7100b06bb0
bool Unk_b06bb0(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_23ce230_Optional<Unk_23ce230_998> current =
        Unk_abb780(Unk_b05dc0_As<const Unk_abb7d0, Unk_afa5a0>(
            Unk_b05dc0_As<Unk_23cd4a8, Unk_23cd4a8::Unk_GetType>(
                reinterpret_cast<Unk_239a418_Handle*>(self->field_68.m_ptr))
                ->Unk_afb8c0()
                .m_ptr));
    if (!current.m_engaged)
        return false;
    return current.m_value.field_c != 0 &&
           (current.m_value.field_8 == 1 || current.m_value.field_8 == 2);
}
