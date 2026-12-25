#pragma once
// A handle of one of the battle scene's things, and the object it leads to. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

typedef Unk_239a418_Ref<Unk_239a418_Handle> Unk_23d2148_Handle;

// Whether the handle has an object that is still there.
static inline bool Unk_23d2148_IsAlive(const Unk_23d2148_Handle& h) {
    return h.Get() != nullptr && h.Get()->field_54.load(std::memory_order_acquire) != 0;
}
// Whether the type is that kind, or derives from it.
static inline bool Unk_23d2148_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// The object as a T, null when it isn't one.
template <class T>
static inline T* Unk_23d2148_As(Unk_239a498& object) {
    if (!Unk_23d2148_IsKind(object.vf_type(), T::Unk_GetType()))
        return nullptr;
    return &static_cast<T&>(object);
}

// As Unk_Lock, inline.
template <class T>
static inline Unk_239a418_Ref<T> Unk_23d2148_LockIn(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return Unk_239a418_Ref<T>();
    Unk_239a418_Handle* handle = h.Get();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_23d2148_IsKind(static_cast<const Unk_239a418_Type*>(handle->field_58),
                                T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<T> result;
            result.m_ptr = static_cast<T*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}

// The object a handle leads to as a T, null when it isn't one.
template <class T>
static inline T* Unk_23d2148_Cast(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return nullptr;
    Unk_239a498* o = reinterpret_cast<Unk_239a498*>(h.Get()->field_60);
    if (o == nullptr)
        return nullptr;
    if (!Unk_23d2148_IsKind(o->vf_type(), T::Unk_GetType()))
        return nullptr;
    return static_cast<T*>(o);
}
