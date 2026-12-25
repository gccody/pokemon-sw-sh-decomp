// Scope: common
#include <algorithm>
#include <functional>
#include <vector>

#include <types.h>

#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// The object as this owner keeps it: its two interfaces are one class (+0x48), and the lists hold
// that. The cast from the +0x50 interface back to the object isn't folded into the one that got it
// then.
class Unk_11c9150_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_11c9150_Object : public Unk_239a418_Base, public Unk_11c9150_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_11c9150_List =
    std::vector<Unk_11c9150_Interface*, Unk_2771620_Allocator<Unk_11c9150_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_11c9150_List field_110;
    Unk_11c9150_List field_140;
};
template <class T>
bool Unk_61a530(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

class Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_27d8f98 : public Unk_11c9150_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

class Unk_2420ad0 : public Unk_11c9150_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

class Unk_2420800 : public Unk_11c9150_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2420ad0::Unk_GetType());
        return &type;
    }
};

template <class T>
T* Unk_DynCast(Unk_239a498& interface) {
    return Unk_61a530<T>(&interface) ? static_cast<T*>(&interface) : nullptr;
}

// 0x71011c9150
Unk_2420800* Unk_11c9150(void* a0, void*) {
    Unk_27771c8* owner = static_cast<Unk_27771c8*>(a0);
    auto takes = [](Unk_11c9150_Interface* object) {
        return Unk_DynCast<Unk_2420800>(*object) != nullptr;
    };
    owner->field_e0.Lock();
    Unk_2420800* found = nullptr;
    auto it = std::find_if(owner->field_140.begin(), owner->field_140.end(), takes);
    if (it != owner->field_140.end()) {
        found = static_cast<Unk_2420800*>(*it);
    } else {
        it = std::find_if(owner->field_110.begin(), owner->field_110.end(), takes);
        if (it != owner->field_110.end())
            found = static_cast<Unk_2420800*>(*it);
    }
    owner->field_e0.Unlock();
    return found;
}
