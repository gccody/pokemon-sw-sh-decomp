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
class Unk_cf8ae0_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_cf8ae0_Object : public Unk_239a418_Base, public Unk_cf8ae0_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_cf8ae0_List =
    std::vector<Unk_cf8ae0_Interface*, Unk_2771620_Allocator<Unk_cf8ae0_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_cf8ae0_List field_110;
    Unk_cf8ae0_List field_140;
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

class Unk_23dcc30 : public Unk_cf8ae0_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    u8 _60[0x110];
    u64 field_170;
};

// 0x7100cf8ae0
Unk_23dcc30* Unk_cf8ae0(Unk_27771c8* owner) {
    auto takes = [](Unk_cf8ae0_Interface* object) {
        Unk_239a498& interface = *object;
        if (!Unk_61a530<Unk_23dcc30>(&interface))
            return false;
        return static_cast<Unk_23dcc30&>(interface).field_170 == 0xc2ff8798433dc3f0;
    };
    owner->field_e0.Lock();
    Unk_23dcc30* found = nullptr;
    auto it = std::find_if(owner->field_140.begin(), owner->field_140.end(), takes);
    if (it != owner->field_140.end()) {
        found = static_cast<Unk_23dcc30*>(*it);
    } else {
        it = std::find_if(owner->field_110.begin(), owner->field_110.end(), takes);
        if (it != owner->field_110.end())
            found = static_cast<Unk_23dcc30*>(*it);
    }
    owner->field_e0.Unlock();
    return found;
}
