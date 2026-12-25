// Scope: common
//
// Whether the object of the manager's list that has an id is alive. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "field/content/Unk_13f1360.h"

class Unk_23dcdd0 : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// What a call takes a weak reference as: made from the handle a reference gives.
struct Unk_d23530_Weak {
    explicit Unk_d23530_Weak(Unk_239a418_Ref<Unk_239a418_Handle> handle)
        : field_0(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
};
inline bool Unk_IsAlive(const Unk_239a418_Handle* handle) {
    return handle != nullptr && handle->field_54 != 0;
}
template <class T>
inline void* Unk_AddressOf(T&& value) {
    return &value;
}

Unk_239a418_Ref<Unk_239a418_Handle> Unk_d231e0(void* self);

// 0x7100d23530
bool Unk_d23530(void* a0) {
    const s64& id = *static_cast<s64*>(a0);
    for (Unk_13f1360_Object*& object : Unk_27d6158->field_b0) {
        Unk_23dcdd0* found = object->Unk_Cast<Unk_23dcdd0>();
        if (found != nullptr && found->field_1a0 == id && !object->vf17()) {
            Unk_239a418_Ref<Unk_23dcdd0> ref(found);
            return Unk_IsAlive(Unk_d231e0(Unk_AddressOf(Unk_d23530_Weak(ref.m_ptr->vf2()))).m_ptr);
        }
    }
    return true;
}
