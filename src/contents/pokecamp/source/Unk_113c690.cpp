// Scope: common
// The camp object's (Unk_2419c38) TU: its type, the type test of the camp's
// object, and the destructors of its members (src/contents/pokecamp/source/
// Unk_113c690.h). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113c690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// The types of the camp's classes: their getters are inline here, but
// Unk_2399bf0's (0x7100607750).
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_241b428 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

// The camp's object (src/contents/pokecamp/source/Unk_1139f10.cpp).
struct Unk_27e9f48 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};

// 0x710113c6a0
template bool Unk_IsKind<Unk_27e9f48>(const Unk_239a418_Type* type);

// 0x710113c7c0
Unk_2419c38_Entries::~Unk_2419c38_Entries() = default;

// 0x710113cae0 (D2), 0x710113cd30 (D0)
Unk_2419f78::~Unk_2419f78() = default;

// 0x710113cb30 (D2), 0x710113cd80 (D0)
Unk_2419f98::~Unk_2419f98() = default;

// The camp object's class (vtable 0x7102419c48).
struct Unk_2419c38 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};

// 0x710113d0f0: Unk_2419c38's type, out of line (its vf_type and their
// thunks call it).
const Unk_239a418_Type* Unk_113d0f0(void*) {
    return Unk_2419c38::Unk_GetType();
}
