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
class Unk_1134c70_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_1134c70_Object : public Unk_239a418_Base, public Unk_1134c70_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_1134c70_List =
    std::vector<Unk_1134c70_Interface*, Unk_2771620_Allocator<Unk_1134c70_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_1134c70_List field_110;
    Unk_1134c70_List field_140;
};
template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_241b710 : public Unk_1134c70_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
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
template <>
bool Unk_61a530<Unk_241b710>(Unk_239a498*);
// The type of the owner's class on Unk_27771c8 that the camp's objects have.
class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23c1a68 : public Unk_27771c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// The object as a T, or null when it isn't one or isn't there.
template <class T>
T* Unk_1134c70_Cast(Unk_239a498* object) {
    if (object == nullptr)
        return nullptr;
    return Unk_61a530<T>(object) ? static_cast<T*>(object) : nullptr;
}

struct Unk_1134c70_Handle {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
struct Unk_1134c70_Self {
    u8 _0[0x68];
    Unk_1134c70_Handle* field_68;
};

struct Unk_1164130;
u64 Unk_1164130_getField140(const Unk_1164130*);

template <class T, class F>
T* Unk_1134c70_Find(Unk_27771c8* owner, F match) {
    auto takes = [&match](Unk_1134c70_Interface* object) {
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

// 0x7101134c70
Unk_241b710* Unk_1134c70(Unk_1134c70_Self* self, u64 key) {
    return Unk_1134c70_Find<Unk_241b710>(
        Unk_1134c70_Cast<Unk_23c1a68>(self->field_68 != nullptr ? self->field_68->field_60
                                                                : nullptr),
        [key](Unk_241b710& object) {
            return Unk_1164130_getField140(reinterpret_cast<const Unk_1164130*>(&object)) == key;
        });
}
