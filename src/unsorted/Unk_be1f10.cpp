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
class Unk_be1f10_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_be1f10_Object : public Unk_239a418_Base, public Unk_be1f10_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_be1f10_List =
    std::vector<Unk_be1f10_Interface*, Unk_2771620_Allocator<Unk_be1f10_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_be1f10_List field_110;
    Unk_be1f10_List field_140;
};
template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_239ca40 : public Unk_be1f10_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_619060_0;
void Unk_619060(Unk_619060_0*, bool, const u64&);
struct Unk_be1f10_Arg {
    u8 _0[0x349];
    bool field_349;
};
struct Unk_be1f10_Match {
    const Unk_be1f10_Arg* field_0;
};

// 0x7100be1f10
Unk_239ca40* Unk_be1f10(void* a0, void* a1) {
    Unk_27771c8* owner = static_cast<Unk_27771c8*>(a0);
    const Unk_be1f10_Match& match = *static_cast<const Unk_be1f10_Match*>(a1);
    auto takes = [&](Unk_be1f10_Interface* object) {
        Unk_239a498& interface = *object;
        if (!Unk_61a530<Unk_239ca40>(&interface))
            return false;
        Unk_619060(reinterpret_cast<Unk_619060_0*>(&static_cast<Unk_239ca40&>(interface)),
                   match.field_0->field_349, 0);
        return false;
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
