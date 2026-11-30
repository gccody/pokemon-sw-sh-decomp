// Scope: common
// The lookup of an Unk_27771c8's object as a Unk_2419ad0 (src/unsorted/Unk_59bee0.h), its kind test
// called, with the type getters it inlines. Written by tools/findgen.py: regenerate, don't edit.
// Placeholder classes, named after their vtables or type objects: rename them once
// they're known.
#include "unsorted/Unk_59bee0.h"

// The type 0x71027d8f98: its getter is out of line.
struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027e9fe0.
struct Unk_2419968 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

// The type 0x71027ea000.
class Unk_2419ad0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2419968::Unk_GetType());
        return &type;
    }
};

// 0x71011274b0
template Unk_2419ad0* Unk_59bee0<Unk_2419ad0>(Unk_27771c8* owner,
                                              const Unk_59bee0_Tag<Unk_2419ad0>&);
