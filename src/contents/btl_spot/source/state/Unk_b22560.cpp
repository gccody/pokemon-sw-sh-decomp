// Scope: common
//
// The callables the battle spot's state Unk_23ce230 (src/contents/btl_spot/
// source/state/Unk_b21dc0.h) makes: each holds the state weakly (the object
// and the handle that counts its references) and acts only while the handle
// still has references. Their copies and destructors are in
// src/unsorted/leaf/Unk_b227a0.cpp. Placeholder names: rename once the classes
// are known.
#include <new>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_23a2b20.h"
#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "gflib3/Unk_239a418.h"

// The battle spot's state class (src/contents/btl_spot/source/state/
// Unk_afb530.cpp), as far as it's used here: its type getter, out of line
// (0x7100ac5b50), and a getter of a handle (its +0x60 is the interface at
// +0x50 of the object it counts, as the state's +0x68's is).
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb8c0();
};

// What that handle counts (the placeholder struct of
// src/unsorted/unk_ab9140/Unk_ab95a0.cpp), and the type getter it's tested
// with, out of line.
class Unk_abb8f0 : public Unk_239a418 {};

struct Unk_23c8808 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x7100afa5a0
inline const Unk_239a418_Type* Unk_afa5a0() {
    static Unk_239a418_Type type(Unk_23c8808::Unk_GetType());
    return &type;
}

// The state a handle counts, or null when there's none or it isn't one.
static inline Unk_23cd4a8* Unk_b22560_AsState(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23cd4a8::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<Unk_23cd4a8*>(object);
    return nullptr;
}

// The same for the object.
static inline Unk_abb8f0* Unk_b22560_AsObject(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_afa5a0();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<Unk_abb8f0*>(object);
    return nullptr;
}

// Sets the object's values at +0x1a00 and +0x1a08.
void Unk_abb8f0_set(Unk_abb8f0* self, u64 value, u64 arg2);

// The state, its value and the state's handle.
struct Unk_b22840 {
    Unk_23ce230* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b22840, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b22840, field_10, 0x10);

// 0x7100b22840
void Unk_b22840_call(const Unk_b22840* self) {
    Unk_23ce230* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_90 = self->field_8;
        target->field_8c = true;
    }
}

// The state, where the value goes, the state's value and the state's handle.
struct Unk_b22910 {
    Unk_23ce230* field_0;
    Unk_23ce230_Value* field_8;
    u32 field_10;
    Unk_239a418_Handle* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b22910, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b22910, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b22910, field_18, 0x18);

// 0x7100b22910
void Unk_b22910_call(const Unk_b22910* self, const u64* arg) {
    u64 value = *arg;  // read first, like the state
    Unk_23ce230* target = self->field_0;
    if (self->field_18 != nullptr && self->field_18->field_54.load() != 0) {
        Unk_23ce230_Value* out = self->field_8;
        out->m_value = value;
        out->m_set = true;
        target->field_90 = self->field_10;
        target->field_8c = true;
        {
            Unk_239a418_Ref<Unk_239a418_Handle> ref =
                Unk_b22560_AsState(reinterpret_cast<Unk_239a418_Handle*>(target->field_68.m_ptr))
                    ->Unk_afb8c0();
            Unk_abb8f0* object = Unk_b22560_AsObject(ref.m_ptr);
            Unk_abb8f0_set(object, 1, value);
        }
    }
}

// 0x7100b22ae0
void Unk_b22ae0_call(const Unk_b22910* self) {
    Unk_23ce230* target = self->field_0;
    if (self->field_18 != nullptr && self->field_18->field_54.load() != 0) {
        Unk_23ce230_Value* out = self->field_8;
        out->m_value = 0;
        out->m_set = true;
        target->field_90 = self->field_10;
        target->field_8c = true;
        {
            Unk_239a418_Ref<Unk_239a418_Handle> ref =
                Unk_b22560_AsState(reinterpret_cast<Unk_239a418_Handle*>(target->field_68.m_ptr))
                    ->Unk_afb8c0();
            Unk_abb8f0* object = Unk_b22560_AsObject(ref.m_ptr);
            Unk_abb8f0_set(object, 1, 0);
        }
    }
}

// Sets the object's optional value (+0x1910) to the given one.
void Unk_abb7e0(Unk_abb8f0* self, const Unk_23ce230_Optional<Unk_23a2b20>& value);

// Stores the argument in an optional-like holder (a flag, then the value).
void Unk_b08430(void* holder, const void* value);

// The state, the values for a matching and another id, the id, where the
// argument goes when it matches and the state's handle.
struct Unk_b22560 {
    Unk_23ce230* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    void* field_18;
    Unk_239a418_Handle* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b22560, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b22560, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b22560, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b22560, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b22560, field_20, 0x20);

// 0x7100b22560
void Unk_b22560_call(const Unk_b22560* self, const Unk_23a2b20* arg) {
    Unk_23ce230* target = self->field_0;
    if (self->field_20 != nullptr && self->field_20->field_54.load() != 0) {
        if (arg->field_18 == self->field_10) {
            Unk_b08430(self->field_18, arg);
            {
                Unk_239a418_Ref<Unk_239a418_Handle> ref =
                    Unk_b22560_AsState(
                        reinterpret_cast<Unk_239a418_Handle*>(target->field_68.m_ptr))
                        ->Unk_afb8c0();
                Unk_abb8f0* object = Unk_b22560_AsObject(ref.m_ptr);
                Unk_23ce230_Optional<Unk_23a2b20> value;
                value = *arg;
                Unk_abb7e0(object, value);
            }
            target->field_90 = self->field_8;
            target->field_8c = true;
        } else {
            target->field_90 = self->field_c;
            target->field_8c = true;
        }
    }
}
