// Scope: common
// The lookup of an Unk_27771c8's object as a Unk_241e1f8 (src/unsorted/Unk_59bee0.h), its kind test
// inlined, with the type getters it inlines. Written by tools/findgen.py: regenerate, don't edit.
// Placeholder classes, named after their vtables or type objects: rename them once
// they're known.
#include "unsorted/Unk_59bee0.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_2419968 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_2419800 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2419968::Unk_GetType());
        return &type;
    }
};
// The type 0x71027eb320.
// 0x7101191ba0: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_241e360 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2419800::Unk_GetType());
        return &type;
    }
};

// The type 0x71027eb310.
class Unk_241e1f8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241e360::Unk_GetType());
        return &type;
    }
};

// 0x71011919a0
template Unk_241e1f8* Unk_59bee0<Unk_241e1f8>(Unk_27771c8* owner,
                                              const Unk_59bee0_Tag<Unk_241e1f8>&);
