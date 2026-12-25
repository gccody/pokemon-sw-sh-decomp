// Scope: common
//
// Gives the cooking's owner to the camp, and the party's Pokemon that takes part to its object
// (0x71011fa820).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokedex/Unk_register.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

class Unk_bc6eb0;
class Unk_2419c38;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
struct Unk_1136be0;

Unk_239a418_Ref<Unk_239a418> Unk_11f2be0();
void Unk_115a7e0(void* self, Unk_239a418_Ref<Unk_239a418> object);
void Unk_113afc0(void* self);
void Unk_1136be0_call(Unk_1136be0* self, void* value);

struct Unk_11fa820_Self {
    u8 _0[0x98];
    Unk_bc6eb0* field_98;
    u8 _a0[0x64c - 0xa0];
    u32 field_64c;  // the party's slot, 6 for the last one's
};
PKMN_OFFSET_ASSERT(Unk_11fa820_Self, field_64c, 0x64c);

struct Unk_11fa820_Object {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};

// A weak reference locked (src/gflib3/Unk_Lock.h): the object if it's a T, as what every class
// here is.
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_LockObject(Unk_239a418_Handle* handle) {
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_239a418>();
    do {
        if (!Unk_IsKind<T>(static_cast<const Unk_239a418_Type*>(handle->field_58)))
            return Unk_239a418_Ref<Unk_239a418>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_239a418> result;
            result.m_ptr =
                static_cast<Unk_239a418*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_239a418>();
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_LockObject(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_LockObject<T>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_239a418>();
}

// 0x71011fa820
void Unk_11fa820(Unk_11fa820_Self* self) {
    Unk_239a418_Ref<Unk_239a418> camp = Unk_11f2be0();
    if (!camp.m_ptr)
        return;
    Unk_239a418_Ref2<Unk_239a418> field = Unk_24ba5a8->field_90;
    Unk_239a418_Ref2<Unk_239a418> party =
        reinterpret_cast<const Unk_24ba5a8_Holder*>(field.m_ptr)->field_58;
    void* target = camp.m_ptr;
    Unk_2419c38* object = Unk_bf05e0(self->field_98, Unk_bf05e0_Arg());
    Unk_115a7e0(target, Unk_LockObject<Unk_27771c8>(
                            reinterpret_cast<const Unk_11fa820_Object*>(object)->field_68));
    Unk_113afc0(object);
    u32 slot = self->field_64c;
    if (slot == 6)
        slot = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr)) - 1;
    Unk_239a418_Ref<Unk_239a418> pokemon(
        static_cast<Unk_239a418*>(reinterpret_cast<Unk_24ba5a8_Party*>(party.m_ptr)->vf10(slot)));
    Unk_1136be0_call(reinterpret_cast<Unk_1136be0*>(object), &pokemon);
}
