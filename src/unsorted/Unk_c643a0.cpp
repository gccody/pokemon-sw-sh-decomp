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
class Unk_c643a0_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_c643a0_Object : public Unk_239a418_Base, public Unk_c643a0_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_c643a0_List =
    std::vector<Unk_c643a0_Interface*, Unk_2771620_Allocator<Unk_c643a0_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_c643a0_List field_110;
    Unk_c643a0_List field_140;
};
template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_239ca40 : public Unk_c643a0_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_c643a0_Callable {
    void (*field_0)(void* storage, Unk_239ca40*&& arg);
    u64 field_8[3];
    u8 field_20[0x60];
    void operator()(Unk_239ca40* arg) { field_0(field_20, static_cast<Unk_239ca40*&&>(arg)); }
};

template <class T, class F>
T* Unk_c643a0_Find(Unk_27771c8* owner, const F& match) {
    auto takes = [&match](Unk_c643a0_Interface* object) {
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

// 0x7100c643a0
void Unk_c643a0(Unk_27771c8* owner, Unk_c643a0_Callable& callable) {
    Unk_c643a0_Find<Unk_239ca40>(owner, [&callable](Unk_239ca40& object) {
        callable(&object);
        return false;
    });
}
