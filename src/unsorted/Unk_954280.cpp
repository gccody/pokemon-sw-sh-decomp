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
class Unk_954280_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_954280_Object : public Unk_239a418_Base, public Unk_954280_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_954280_List =
    std::vector<Unk_954280_Interface*, Unk_2771620_Allocator<Unk_954280_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();

    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_954280_List field_110;
    Unk_954280_List field_140;
};
template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_239ca40 : public Unk_954280_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_619060_0;
void Unk_6194a0(Unk_619060_0*, u32);
// What holds the owners.
struct Unk_954280_Owners {
    u8 _0[0x100];
    Unk_27771c8** field_100;
    u64 field_108;
};
struct Unk_954280_Self {
    u8 _0[0x5c0];
    Unk_954280_Owners* field_5c0;
};

template <class T, class F>
T* Unk_954280_Find(Unk_27771c8* owner, const F& match) {
    auto takes = [&match](Unk_954280_Interface* object) {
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

// 0x7100954280
void Unk_954280(Unk_954280_Self* self) {
    if (self->field_5c0 == nullptr)
        return;
    for (Unk_27771c8 **it = self->field_5c0->field_100, **end = it + self->field_5c0->field_108;
         it != end; ++it) {
        if (!(*it)->vf8())
            Unk_954280_Find<Unk_239ca40>(*it, [](Unk_239ca40& object) {
                Unk_6194a0(reinterpret_cast<Unk_619060_0*>(&object), 10);
                return false;
            });
    }
}
