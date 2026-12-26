// Scope: common
// Whether what two commands' objects refer to is done. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c0aad0.h"

// What the map at Unk_23d9690's +0xf8 holds (src/unsorted/Unk_c0a160.cpp).
class Unk_bc7280 : public Unk_239a418 {};
using Unk_c0a380_Map = Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc7280>>;

struct Unk_bceeb0_Self {
    u8 _0[0x60];
    s32 field_60;
    u8 _64[0x90 - 0x64];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_OFFSET_ASSERT(Unk_bceeb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bceeb0_Self, field_90, 0x90);

class Unk_bcc2c0_Item : public Unk_239a418 {
public:
    u8 _60[0xa4 - 0x60];
    bool field_a4;
};
PKMN_OFFSET_ASSERT(Unk_bcc2c0_Item, field_a4, 0xa4);

class Unk_23d6a30 : public Unk_bcc2c0_Item {};
class Unk_bcc2c0_Item2 : public Unk_bcc2c0_Item {};
Unk_239a418_Ref<Unk_23d6a30> Unk_bcc370(void* object);
Unk_239a418_Ref<Unk_bcc2c0_Item2> Unk_bcc4e0(void* object);

// The reference, as one to a base of the object.
template <class T, class U>
inline Unk_239a418_Ref<T> Unk_As(Unk_239a418_Ref<U>&& other) {
    Unk_239a418_Ref<T> result;
    result.m_ptr = other.Release();
    return result;
}

inline Unk_bc7280* Unk_bceeb0_Object(Unk_bceeb0_Self* self) {
    Unk_239a418_Ref<Unk_23d9690> locked = self->field_90.m_ptr != nullptr
                                              ? Unk_Lock<Unk_23d9690>(self->field_90.m_ptr)
                                              : Unk_239a418_Ref<Unk_23d9690>();
    return reinterpret_cast<Unk_c0a380_Map*>(&locked.m_ptr->field_f8)
        ->operator[](self->field_60)
        .m_ptr;
}

// 0x7100bce4c0
bool Unk_bce4c0(void* a0) {
    Unk_bceeb0_Self* self = static_cast<Unk_bceeb0_Self*>(a0);
    Unk_239a418_Ref<Unk_bcc2c0_Item> a =
        Unk_As<Unk_bcc2c0_Item>(Unk_bcc370(Unk_bceeb0_Object(self)));
    Unk_239a418_Ref<Unk_bcc2c0_Item> b =
        Unk_As<Unk_bcc2c0_Item>(Unk_bcc4e0(Unk_bceeb0_Object(self)));
    if (a.m_ptr != nullptr && !a.m_ptr->field_a4)
        return false;
    if (b.m_ptr != nullptr && !b.m_ptr->field_a4)
        return false;
    return true;
}

// 0x7100bceeb0
bool Unk_bceeb0(void* a0) {
    Unk_bceeb0_Self* self = static_cast<Unk_bceeb0_Self*>(a0);
    Unk_239a418_Ref<Unk_bcc2c0_Item> a =
        Unk_As<Unk_bcc2c0_Item>(Unk_bcc370(Unk_bceeb0_Object(self)));
    Unk_239a418_Ref<Unk_bcc2c0_Item> b =
        Unk_As<Unk_bcc2c0_Item>(Unk_bcc4e0(Unk_bceeb0_Object(self)));
    if (a.m_ptr != nullptr && !a.m_ptr->field_a4)
        return false;
    if (b.m_ptr != nullptr && !b.m_ptr->field_a4)
        return false;
    return true;
}
