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
class Unk_11c9710_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_11c9710_Object : public Unk_239a418_Base, public Unk_11c9710_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_11c9710_List =
    std::vector<Unk_11c9710_Interface*, Unk_2771620_Allocator<Unk_11c9710_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_11c9710_List field_110;
    Unk_11c9710_List field_140;
};

class Unk_2420e40 : public Unk_11c9710_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

Unk_239a418_Type* Unk_11c7c70(Unk_239a498&);

// 0x71011c9710
Unk_2420e40* Unk_11c9710(void* a0, void*) {
    Unk_27771c8* owner = static_cast<Unk_27771c8*>(a0);
    auto takes = [](Unk_11c9710_Interface* object) {
        Unk_239a498& interface = *object;
        return Unk_11c7c70(interface) != nullptr;
    };
    owner->field_e0.Lock();
    Unk_2420e40* found = nullptr;
    auto it = std::find_if(owner->field_140.begin(), owner->field_140.end(), takes);
    if (it != owner->field_140.end()) {
        found = static_cast<Unk_2420e40*>(*it);
    } else {
        it = std::find_if(owner->field_110.begin(), owner->field_110.end(), takes);
        if (it != owner->field_110.end())
            found = static_cast<Unk_2420e40*>(*it);
    }
    owner->field_e0.Unlock();
    return found;
}
