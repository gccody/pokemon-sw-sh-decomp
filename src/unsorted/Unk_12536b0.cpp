// Scope: common
//
// Makes an Unk_2426e88 step (src/unsorted/Unk_12538b0.h) with the manager
// field_68 holds, and gives it its target. Placeholder names: rename once
// the classes are known.
#include "unsorted/Unk_12538b0.h"
#include "unsorted/Unk_8e1ef0.h"

// 0x7101253790 (src/unsorted/spawns/Unk_1253790.cpp): the original calls it.
extern template Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0<Unk_2426e88>(
    Unk_8e1ef0_Manager* self);

struct Unk_12536b0_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_8e1ef0_Manager> field_68;
};
PKMN_OFFSET_ASSERT(Unk_12536b0_Self, field_68, 0x68);

// The object a handle counts, as a T: the handle keeps the object's
// interface at +0x50, which gives its type. Its type is walked up to T's
// without an end test, and the object is cast as a reference (no null
// test).
template <class T>
static inline T* Unk_12536b0_As(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return &static_cast<T&>(*object);
}

// 0x71012536b0
void Unk_12536b0(Unk_12536b0_Self* self, Unk_2426e88_Target* target) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle =
        Unk_8e1ef0<Unk_2426e88>(Unk_239a418_Ref2<Unk_8e1ef0_Manager>(self->field_68).m_ptr);
    Unk_12536b0_As<Unk_2426e88>(handle.m_ptr)->field_90 = target;
}
