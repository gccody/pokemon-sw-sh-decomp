// Scope: common
#include <algorithm>
#include <functional>
#include <vector>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// The object as this owner keeps it: its two interfaces are one class (+0x48), and the lists hold
// that. The cast from the +0x50 interface back to the object isn't folded into the one that got it
// then.
class Unk_11b7470_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_11b7470_Object : public Unk_239a418_Base, public Unk_11b7470_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_11b7470_List =
    std::vector<Unk_11b7470_Interface*, Unk_2771620_Allocator<Unk_11b7470_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_11b7470_List field_110;
    Unk_11b7470_List field_140;
};
class Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_241b710 : public Unk_11b7470_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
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
// The type of the owner's class on Unk_27771c8 that the camp's objects have.
class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23c1a68 : public Unk_27771c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// The object as a T, or null when it isn't one or isn't there.
template <class T>
T* Unk_11b7470_Cast(Unk_239a498* object) {
    if (object == nullptr)
        return nullptr;
    return Unk_61a530<T>(object) ? static_cast<T*>(object) : nullptr;
}

struct Unk_11b7470_Handle {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
struct Unk_11b7470_Self {
    u8 _0[0x68];
    Unk_11b7470_Handle* field_68;
};

struct Unk_1164130;
u64 Unk_1164130_getField140(const Unk_1164130*);

template <class T, class F>
T* Unk_11b7470_Find(Unk_27771c8* owner, F match) {
    auto takes = [&match](Unk_11b7470_Interface* object) {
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

class Unk_241b640;
struct Unk_1139f10_Self;
Unk_11b7470_Self* Unk_1197110(Unk_241b640*);
void* Unk_11971b0(Unk_241b640*);
void* Unk_1197210(Unk_241b640*);
void Unk_1163930(Unk_241b640* self, const float32x4_t& value);
void Unk_116c060(void* self, u32 arg);
void Unk_116f1d0(void* self, u32 arg);
void Unk_1139900(Unk_1139f10_Self* self, u32 kind, f32 value);
void Unk_112e3e0(void* self, bool on);

inline Unk_23c1a68* Unk_11b7470_Owner(Unk_11b7470_Self* self) {
    return Unk_11b7470_Cast<Unk_23c1a68>(self->field_68 != nullptr ? self->field_68->field_60
                                                                   : nullptr);
}

// Switches the object on or off if it has the key.
inline bool Unk_11b7470_Switch(Unk_241b710& object, bool on) {
    if (Unk_1164130_getField140(reinterpret_cast<const Unk_1164130*>(&object)) !=
        0xf30c61e6459b01fe)
        return false;
    Unk_112e3e0(&object, on);
    return true;
}

// 0x71011b7470
void Unk_11b7470(Unk_241b640* self) {
    Unk_1163930(self, Unk_1f07bd0);
    Unk_116c060(Unk_11971b0(self), 2);
    Unk_11b7470_Find<Unk_241b710>(Unk_11b7470_Owner(Unk_1197110(self)), [](Unk_241b710& object) {
        return Unk_11b7470_Switch(object, false);
    });
    Unk_1139900(reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(self)), 3, 1.5f);
}

// 0x71011b7780
void Unk_11b7780(Unk_241b640* self) {
    Unk_1139900(reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(self)), 3, 1.0f);
    Unk_116f1d0(Unk_1197210(self), 0xd);
    Unk_11b7470_Find<Unk_241b710>(Unk_11b7470_Owner(Unk_1197110(self)), [](Unk_241b710& object) {
        return Unk_11b7470_Switch(object, true);
    });
}
