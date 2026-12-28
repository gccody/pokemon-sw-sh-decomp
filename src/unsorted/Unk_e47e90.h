// Scope: common
//
// An owner of two lists of objects (0x71027771c8), as the functions that look for objects in it see
// it. Placeholder names: rename once the classes are known.
#pragma once
#include <algorithm>
#include <functional>
#include <vector>

#include <types.h>

#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// The object as this owner keeps it: its two interfaces are one class (+0x48), and the lists hold
// that. The cast from the +0x50 interface back to the object isn't folded into the one that got it
// then.
class Unk_e47e90_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_e47e90_Object : public Unk_239a418_Base, public Unk_e47e90_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
PKMN_SIZE_ASSERT(Unk_e47e90_Object, 0x60);
using Unk_e47e90_List =
    std::vector<Unk_e47e90_Interface*, Unk_2771620_Allocator<Unk_e47e90_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_e47e90_List field_110;
    Unk_e47e90_List field_140;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_140, 0x140);
template <class T>
bool Unk_61a530(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// The first object of the type `T` that `match` takes.
template <class T, class F>
T* Unk_e47e90_Find(Unk_27771c8* owner, F match) {
    auto takes = [&match](Unk_e47e90_Interface* object) {
        Unk_239a498& interface = *object;
        if (!Unk_61a530<T>(&interface))
            return false;
        return match(static_cast<T&>(interface));
    };
    owner->field_e0.Lock();
    T* found = nullptr;
    auto it = std::find_if(owner->field_140.begin(), owner->field_140.end(), takes);
    if (it != owner->field_140.end()) {
        found = static_cast<T*>(*it);
    } else {
        it = std::find_if(owner->field_110.begin(), owner->field_110.end(), takes);
        if (it != owner->field_110.end())
            found = static_cast<T*>(*it);
    }
    owner->field_e0.Unlock();
    return found;
}
