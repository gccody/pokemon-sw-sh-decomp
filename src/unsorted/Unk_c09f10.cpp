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
class Unk_c09f10_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_c09f10_Object : public Unk_239a418_Base, public Unk_c09f10_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_c09f10_List =
    std::vector<Unk_c09f10_Interface*, Unk_2771620_Allocator<Unk_c09f10_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_c09f10_List field_110;
    Unk_c09f10_List field_140;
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

class Unk_23982a8 : public Unk_c09f10_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_59a4f0;
void Unk_59a4f0_setField40c(Unk_59a4f0*, f32);

template <class T, class F>
T* Unk_c09f10_Find(Unk_27771c8* owner, F match) {
    auto takes = [&match](Unk_c09f10_Interface* object) {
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

// 0x7100c09f10
void Unk_c09f10(const void*, Unk_27771c8* const& owner) {
    Unk_c09f10_Find<Unk_23982a8>(owner, [](Unk_23982a8& object) {
        Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(&object), 1.0f);
        return false;
    });
}
