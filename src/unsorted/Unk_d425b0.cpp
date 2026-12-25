// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_23cf760 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_b4c060;
struct Unk_b918e0;
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33cd0(const Unk_b33500_Self* self,
                                               Unk_239a418_Ref<Unk_239a418> object);
bool Unk_b918e0_call(Unk_b918e0* self);

struct Unk_24ba5a8_Data {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

template <class T>
inline bool Unk_Is(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}
template <class T>
inline T* Unk_Cast(Unk_239a498* object) {
    if (object == nullptr)
        return nullptr;
    if (!Unk_Is<T>(object))
        return nullptr;
    return static_cast<T*>(object);
}
template <class T>
inline T* Unk_ObjectOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr
               ? Unk_Cast<T>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60))
               : nullptr;
}

template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_As(Unk_239a418_Ref<T>&& other) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(other.Release());
    return result;
}

// 0x7100d425b0
bool Unk_d425b0(Unk_239a418* self) {
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_23cf760* object = Unk_ObjectOf<Unk_23cf760>(Unk_b33cd0(system.m_ptr, Unk_As(self->vf2())));
    return object != nullptr && !Unk_b918e0_call(reinterpret_cast<Unk_b918e0*>(object));
}
