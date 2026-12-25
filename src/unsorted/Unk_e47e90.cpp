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
class Unk_e47e90_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_e47e90_Object : public Unk_239a418_Base, public Unk_e47e90_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_e47e90_List =
    std::vector<Unk_e47e90_Interface*, Unk_2771620_Allocator<Unk_e47e90_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_e47e90_List field_110;
    Unk_e47e90_List field_140;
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

class Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23a19c8 : public Unk_e47e90_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

struct Unk_e47e90_Object0 {
    u8 _0[0x170];
    bool field_170;
};
struct Unk_e47e90_Entry {
    u8 _0[0x108];
    Unk_e47e90_Object0* field_108;
};
struct Unk_e47e90_Self {
    u8 _0[0x2070];
    Unk_e47e90_Entry field_2070[4];
    u8 _24b0[0x100];
    u32 field_25b0[4];
    Unk_27771c8* field_25c0[4];
};
PKMN_OFFSET_ASSERT(Unk_e47e90_Self, field_25b0, 0x25b0);
PKMN_OFFSET_ASSERT(Unk_e47e90_Self, field_25c0, 0x25c0);

void Unk_68d9f0(void*);
// What the owner is asked to drop: every object of the type.
struct Unk_e4a650_Match {};
void Unk_e4a650(Unk_27771c8* owner, const Unk_e4a650_Match& pred);

template <class T, class F>
T* Unk_e47e90_Find(Unk_27771c8* owner, F match) {
    auto takes = [&match](Unk_e47e90_Interface* object) {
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

// 0x7100e47e90
void Unk_e47e90(u64 a0, u32 a1) {
    Unk_e47e90_Self* self = reinterpret_cast<Unk_e47e90_Self*>(a0);
    const s32 index = a1;
    Unk_e47e90_Object0* object = self->field_2070[index].field_108;
    if (object == nullptr || !object->field_170)
        return;
    Unk_e47e90_Find<Unk_23a19c8>(self->field_25c0[index], [](Unk_23a19c8& object) {
        Unk_68d9f0(&object);
        return false;
    });
    Unk_e4a650(self->field_25c0[index], Unk_e4a650_Match());
    self->field_25b0[index] = 3;
}
