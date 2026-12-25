// Scope: common
//
// A callable a battle spot state makes (0x7100b0de90): it gives the first value
// of a list to the object the state is for, as those of Unk_b22560.cpp do.
// Placeholder names: rename once the classes are known.
#include <vector>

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
// with, whose base's is out of line.
class Unk_abb8f0 : public Unk_239a418 {};

struct Unk_23c8808 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The getter 0x7100afa5a0, inlined here.
inline const Unk_239a418_Type* Unk_afa5a0() {
    static Unk_239a418_Type type(Unk_23c8808::Unk_GetType());
    return &type;
}

// The state a handle counts, or null when there's none or it isn't one.
static inline Unk_23cd4a8* Unk_b0e340_AsState(Unk_239a418_Handle* handle) {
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
static inline Unk_abb8f0* Unk_b0e340_AsObject(Unk_239a418_Handle* handle) {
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

// Sets the object's optional value (+0x1990) to the given one.
void Unk_abb7f0(void* self, void* value);

// Another state (0x7100b0de90 makes the callable): the handle of what it's for, and its value.
struct Unk_b0e340_State {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x30];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b0e340_State, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b0e340_State, field_a0, 0xa0);

// The state, its values for a list with something in it and for an empty one, and its handle.
struct Unk_b0e340 {
    Unk_b0e340_State* field_0;
    u32 field_8;
    u32 field_c;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b0e340, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b0e340, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b0e340, field_10, 0x10);

// 0x7100b0e340
void Unk_b0e340_call(const Unk_b0e340* self, const std::vector<Unk_23a2b20>* list) {
    Unk_b0e340_State* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        if (!list->empty()) {
            {
                Unk_239a418_Ref<Unk_239a418_Handle> ref =
                    Unk_b0e340_AsState(target->field_68)->Unk_afb8c0();
                Unk_abb8f0* object = Unk_b0e340_AsObject(ref.m_ptr);
                const Unk_23a2b20& first = list->at(0);
                Unk_23ce230_Optional<Unk_23a2b20> value;
                value = first;
                Unk_abb7f0(object, &value);
            }
            target->field_a0 = self->field_8;
        } else {
            target->field_a0 = self->field_c;
        }
    }
}
