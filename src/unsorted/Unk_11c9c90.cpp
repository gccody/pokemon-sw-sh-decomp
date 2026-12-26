// Scope: common
//
// What one of the camp's games does when it's asked to go (0x71011c9c90, the function of a
// callable): two of the camp's messages are answered from then on, one with the camp's +0x90 and
// the other with nothing. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1127d00.h"

// The camp's object (its type getter is 0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1127d00_Owner* field_60;
    u8 _68[0x10];
    u32 field_78;  // 3: it closes, 8: closed
    u8 _7c[0x14];
    u8 field_90[0x2a4];
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_90, 0x90);

// What holds it.
struct Unk_11c9c90_Owner {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c9c90_Owner, field_60, 0x60);

// An object as a T: it is one, so its types are gone through without an end.
template <class T>
T& Unk_11c9c90_Cast(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<T&>(object);
}
// The same, or null when it isn't one.
template <class T>
T* Unk_11c9c90_Find(Unk_239a498* object) {
    if (object == nullptr)
        return nullptr;
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<T*>(object);
    return nullptr;
}

// The functions of the callable that holds an address (src/unsorted/leaf/Unk_11c7370.cpp).
void Unk_11c9f50(void* bound, void* out);
void Unk_11c9f60_update();
struct Unk_11c9f70;
struct Unk_11c9f70_arg1;
void Unk_11c9f70_set(const Unk_11c9f70* self, Unk_11c9f70_arg1* value);
struct Unk_11c9f80;
struct Unk_11c9f80_arg1;
void Unk_11c9f80_set(const Unk_11c9f80* self, Unk_11c9f80_arg1* value);

class Unk_11c9f50_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_11c9f50_Callable(void* target) {
        *reinterpret_cast<void**>(field_20) = target;
        field_0 = reinterpret_cast<u64>(&Unk_11c9f50);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11c9f60_update);
        field_10 = reinterpret_cast<u64>(&Unk_11c9f70_set);
        field_18 = reinterpret_cast<u64>(&Unk_11c9f80_set);
    }
};

// Keeps a callable that holds `target` under `hash`.
inline void Unk_11c9f50_Register(Unk_1127d00_Owner* const& holder,
                                 u64 hash,
                                 void* target,
                                 bool arg) {
    Unk_1127d00_Owner* owner = holder;
    owner->field_60.Lock();
    {
        Unk_11c9f50_Callable callable(target);
        owner->Unk_1127d00(hash, callable, arg);
    }
    owner->field_60.Unlock();
}

struct Unk_11c9c90_Self {
    Unk_241cb78& Unk_Camp() { return Unk_11c9c90_Cast<Unk_241cb78>(*field_68->field_60); }
    Unk_241cb78* Unk_FindCamp() {
        return field_68 != nullptr ? Unk_11c9c90_Find<Unk_241cb78>(field_68->field_60) : nullptr;
    }

    u8 _0[0x68];
    Unk_11c9c90_Owner* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11c9c90_Self, field_68, 0x68);

// 0x71011c9c90
void Unk_11c9c90(Unk_11c9c90_Self* const* bound) {
    Unk_11c9c90_Self* self = *bound;
    Unk_11c9f50_Register(self->Unk_FindCamp()->field_60, 0xa768f3f26f75fc39,
                         self->Unk_FindCamp()->field_90, false);
    self->Unk_Camp().field_60->Unk_Register(0xc7eb8b4f1f4d3ec2, false);
}
