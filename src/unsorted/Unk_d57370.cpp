// Scope: common
//
// The cast Unk_d56dd0_Object's members (src/unsorted/Unk_d56dd0.cpp) make of
// the object field_550's handle holds. A TU of its own: the original inlines
// the type getters down to Unk_23dd820's and calls Unk_23dcdd0's out of line
// (0x71013a6920), where src/unsorted/Unk_23dcdd0.h, which Unk_d56dd0.cpp
// needs for its class, defines that getter inline (as
// src/unsorted/unk_133d350/Unk_13bdca0.cpp declares it out of line).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_23dcdd0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The types (0x71027efd90, 0x71027efd80) the object's type is on.
struct Unk_23dd820 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};

struct Unk_23e4758 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};

// The object (vtable 0x71023ecd28), as the cast uses it: its type.
class Unk_23ecd18 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e4758::Unk_GetType());
        return &type;
    }
};

// 0x7100d57370: the object as an Unk_23ecd18, or null when it isn't one.
Unk_23ecd18* Unk_d57370(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = Unk_23ecd18::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<Unk_23ecd18*>(&object);
    return nullptr;
}
