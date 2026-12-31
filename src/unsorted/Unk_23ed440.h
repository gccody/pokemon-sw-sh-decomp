#pragma once
// Making an Unk_23ed440 step (vtable 0x71023ed450, a step on Unk_23f4e40;
// its slots are src/unsorted/virtual/Unk_d6e660.cpp's) with the manager the
// global Unk_24ba5a8 holds, and setting it up through its handle, as other
// steps do (src/unsorted/Unk_d991b0.cpp).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_8e1ef0.h"

// What the makers set of it. Its getter is inlined into their kind test, so
// in their TUs Unk_23f4e40's getter has two callers and stays out of line,
// as in the original (0x71013a5bb0): the making step's own getter, a level
// smaller, is then inlined into its vf_type.
class Unk_23ed440 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    u32 field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_23ed440, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ed440, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ed440, field_98, 0x98);

// 0x7100d6cfb0 (src/unsorted/spawns/Unk_d6cfb0.cpp): the original calls it.
extern template Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0<Unk_23ed440>(
    Unk_8e1ef0_Manager* self);

// The manager that runs the steps, at +0x68 of the global.
struct Unk_24ba5a8_Type {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_68, 0x68);

extern Unk_24ba5a8_Type* Unk_24ba5a8;

// Whether an object's type is T's or one derived from it (the template of
// Unk_61a530, src/unsorted/Unk_23e14a8.h).
template <class T>
inline bool Unk_23ed440_IsA(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// The object a handle counts, as a T, or null when it has none or it isn't
// one: the handle keeps the object's interface at +0x50, which gives its
// type.
template <class T>
inline T* Unk_23ed440_As(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_23ed440_IsA<T>(object) ? static_cast<T*>(object) : nullptr;
}
