// Scope: common
// The lookup of an Unk_27771c8's object as a Unk_241f068 (src/unsorted/Unk_59bee0.h), its kind test
// called, with the type getters it inlines. Written by tools/findgen.py: regenerate, don't edit.
// Placeholder classes, named after their vtables or type objects: rename them once
// they're known.
#include "unsorted/Unk_59bee0.h"

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d8f98.
struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// The type 0x71027ea730.
class Unk_241f068 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

// 0x710115f020
template Unk_241f068* Unk_59bee0<Unk_241f068>(Unk_27771c8* owner,
                                              const Unk_59bee0_Tag<Unk_241f068>&);
