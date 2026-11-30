// Scope: common
// The lookup of an Unk_27771c8's object as a Unk_23d9bd0 (src/unsorted/Unk_59bee0.h), its kind test
// called, with the type getters it inlines. Written by tools/findgen.py: regenerate, don't edit.
// Placeholder classes, named after their vtables or type objects: rename them once
// they're known.
#include "unsorted/Unk_59bee0.h"

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d6250.
struct Unk_2399d08 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d8bd8.
class Unk_23d9bd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

// 0x7100be83f0
template Unk_23d9bd0* Unk_59bee0<Unk_23d9bd0>(Unk_27771c8* owner,
                                              const Unk_59bee0_Tag<Unk_23d9bd0>&);
