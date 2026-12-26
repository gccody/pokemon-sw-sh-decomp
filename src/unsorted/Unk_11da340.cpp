// Scope: common
//
// How far what a motion follows is from the player, in four steps (0x71011da340). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// One of the camp's objects, and where it is.
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }

    u8 _60[0xb0 - 0x60];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
// The motion's owner: an object of the camp's that follows another.
class Unk_2420c40 : public Unk_239a418 {
public:
    u8 _60[0x68 - 0x60];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0xb0 - 0x70];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2420c40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2420c40, field_b0, 0xb0);

struct Unk_11c9430_Tag {};
inline void* Unk_AddressOf(const Unk_11c9430_Tag& tag) {
    return const_cast<Unk_11c9430_Tag*>(&tag);
}
Unk_2420c40* Unk_11c9430(void* owner, void* tag);
struct Unk_112e3d0;
bool Unk_112e3d0_getField75(const Unk_112e3d0* self);

struct Unk_11da340_Owner {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
struct Unk_11da340_Self {
    u8 _0[0x68];
    Unk_11da340_Owner* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11da340_Self, field_68, 0x68);

// The object as a T, when it is one.
template <class T>
inline T* Unk_11da340_Cast(Unk_239a498* object) {
    if (object != nullptr) {
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* kind = T::Unk_GetType();
        for (; type != nullptr; type = type->field_0)
            if (type == kind)
                return static_cast<T*>(object);
    }
    return nullptr;
}
inline Unk_27771c8* Unk_CampOf(Unk_11da340_Self* self) {
    return self->field_68 != nullptr ? Unk_11da340_Cast<Unk_27771c8>(self->field_68->field_60)
                                     : nullptr;
}

// 0x71011da340
s32 Unk_11da340(void* a0) {
    Unk_2420c40* object = Unk_11c9430(Unk_CampOf(static_cast<Unk_11da340_Self*>(a0)),
                                      Unk_AddressOf(Unk_11c9430_Tag()));
    if (object == nullptr)
        return 0;
    if (!Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(object)))
        return 0;
    f32 distance;
    {
        Unk_239a418_Ref<Unk_27771c8> held;
        held = Unk_Lock<Unk_27771c8>(object->field_68.m_ptr);
        distance = Unk_Length(held.m_ptr->field_b0 - object->field_b0);
    }
    if (distance < 3.0f)
        return 0;
    if (distance < 5.0f)
        return 1;
    if (distance < 7.0f)
        return 2;
    return 3;
}
