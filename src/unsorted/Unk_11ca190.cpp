// Scope: common
#include <algorithm>
#include <functional>
#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// The object as this owner keeps it: its two interfaces are one class (+0x48), and the lists hold
// that. The cast from the +0x50 interface back to the object isn't folded into the one that got it
// then.
class Unk_11ca190_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_11ca190_Object : public Unk_239a418_Base, public Unk_11ca190_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_11ca190_List =
    std::vector<Unk_11ca190_Interface*, Unk_2771620_Allocator<Unk_11ca190_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_11ca190_List field_110;
    Unk_11ca190_List field_140;
};
template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_241dc38 : public Unk_11ca190_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// Where the objects found go, and how many there are.
struct Unk_11ca190_Found {
    Unk_241dc38** field_0;
    u64* field_8;
};

// 0x71011ca190
Unk_241dc38* Unk_11ca190(void* a0, void* a1) {
    Unk_27771c8* owner = static_cast<Unk_27771c8*>(a0);
    const Unk_11ca190_Found& found_ = *static_cast<const Unk_11ca190_Found*>(a1);
    auto takes = [&](Unk_11ca190_Interface* object) {
        Unk_239a498& interface = *object;
        if (!Unk_61a530<Unk_241dc38>(&interface))
            return false;
        found_.field_0[(*found_.field_8)++] = &static_cast<Unk_241dc38&>(interface);
        return false;
    };
    owner->field_e0.Lock();
    Unk_241dc38* found = nullptr;
    auto it = std::find_if(owner->field_140.begin(), owner->field_140.end(), takes);
    if (it != owner->field_140.end()) {
        found = static_cast<Unk_241dc38*>(*it);
    } else {
        it = std::find_if(owner->field_110.begin(), owner->field_110.end(), takes);
        if (it != owner->field_110.end())
            found = static_cast<Unk_241dc38*>(*it);
    }
    owner->field_e0.Unlock();
    return found;
}
