// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type getter of the classes' base, out of line.
const Unk_239a418_Type* Unk_e86260();

struct Unk_2444b38 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_e86260());
        return &type;
    }
};

struct Unk_2445c20 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444b38::Unk_GetType());
        return &type;
    }
};

// Whether an object's type is the template argument or one derived from it,
// through the object's +0x50 interface.
template <class T>
bool Unk_61a530(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// 0x7100e86f20
template bool Unk_61a530<Unk_2445c20>(Unk_239a498* object);
