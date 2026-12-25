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
class Unk_bf05e0_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_bf05e0_Object : public Unk_239a418_Base, public Unk_bf05e0_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_bf05e0_List =
    std::vector<Unk_bf05e0_Interface*, Unk_2771620_Allocator<Unk_bf05e0_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_bf05e0_List field_110;
    Unk_bf05e0_List field_140;
};

class Unk_2399590 : public Unk_bf05e0_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

bool Unk_bf0730(u64);

class Unk_bc6eb0;
struct Unk_bf05e0_Arg {};

// 0x7100bf05e0
Unk_2399590* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg&) {
    Unk_27771c8* owner = reinterpret_cast<Unk_27771c8*>(self);
    auto takes = [](Unk_bf05e0_Interface* object) {
        Unk_239a498& interface = *object;
        return Unk_bf0730(reinterpret_cast<u64>(&interface));
    };
    owner->field_e0.Lock();
    Unk_2399590* found = nullptr;
    auto it = std::find_if(owner->field_140.begin(), owner->field_140.end(), takes);
    if (it != owner->field_140.end()) {
        found = static_cast<Unk_2399590*>(*it);
    } else {
        it = std::find_if(owner->field_110.begin(), owner->field_110.end(), takes);
        if (it != owner->field_110.end())
            found = static_cast<Unk_2399590*>(*it);
    }
    owner->field_e0.Unlock();
    return found;
}
