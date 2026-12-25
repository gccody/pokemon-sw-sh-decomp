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
class Unk_b3f6c0_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_b3f6c0_Object : public Unk_239a418_Base, public Unk_b3f6c0_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_b3f6c0_List =
    std::vector<Unk_b3f6c0_Interface*, Unk_2771620_Allocator<Unk_b3f6c0_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_b3f6c0_List field_110;
    Unk_b3f6c0_List field_140;
};
template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_239ca40 : public Unk_b3f6c0_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// 0x7100b3f6c0
Unk_239ca40* Unk_b3f6c0(void* a0, void* a1) {
    Unk_27771c8* owner = static_cast<Unk_27771c8*>(a0);
    const std::function<bool(Unk_239ca40*)>& match =
        *static_cast<const std::function<bool(Unk_239ca40*)>*>(a1);
    auto takes = [&](Unk_b3f6c0_Interface* object) {
        Unk_239a498& interface = *object;
        if (!Unk_61a530<Unk_239ca40>(&interface))
            return false;
        return match(&static_cast<Unk_239ca40&>(interface));
    };
    owner->field_e0.Lock();
    Unk_239ca40* found = nullptr;
    auto it = std::find_if(owner->field_140.begin(), owner->field_140.end(), takes);
    if (it != owner->field_140.end()) {
        found = static_cast<Unk_239ca40*>(*it);
    } else {
        it = std::find_if(owner->field_110.begin(), owner->field_110.end(), takes);
        if (it != owner->field_110.end())
            found = static_cast<Unk_239ca40*>(*it);
    }
    owner->field_e0.Unlock();
    return found;
}
