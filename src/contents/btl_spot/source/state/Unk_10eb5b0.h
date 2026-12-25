#pragma once
// How a battle spot state sends a block of its data (0x71010eb5b0): the object
// its app keeps, found through the state's handle (+0x68), and the two
// callables the request is given. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"

struct Unk_abb7d0;
u32 Unk_abb7d0_getField190c(const Unk_abb7d0* self);

// What that handle counts: the object the state's app keeps, and the type
// getter it's tested with, out of line.
const Unk_239a418_Type* Unk_afa5a0();

// The object's optional values (+0x18f8).
Unk_23ce230_Optional<Unk_23ce230_998> Unk_abb780(const Unk_abb7d0* self);

// The object a handle counts, or null when there's none or it isn't one.
static inline const Unk_abb7d0* Unk_10eb5b0_AsObject(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_afa5a0();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return reinterpret_cast<const Unk_abb7d0*>(static_cast<Unk_239a418*>(object));
    return nullptr;
}

// The state's app's object (unchecked: a missing one is null).
template <class State>
static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_10eb5b0_ObjectRef(State* self) {
    return Unk_b2a070_App(self)->Unk_afb8c0();
}

// What the callables store: the state, the value they set and the state's
// handle (they do nothing once the state is gone).
template <class State>
struct Unk_10eb5b0_Capture {
    State* m_state;
    u32 m_value;
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
