// Scope: common
// Type getters of classes on gflib3's object, together because clang only keeps the
// getter they share (0x7101113c90) whole and out of line in a TU with several that call it.
// Placeholder classes, named after their vtables, and types, named after their type
// objects where no class is known: rename them once they are.
#include <types.h>
#include "gflib3/Unk_239a418.h"

// A class on Unk_239a418 whose type getter (0x7101113c90) is out of line.
// 0x7101113c90: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_27e9d10 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_24194a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    ~Unk_24194a0() override;
    const Unk_239a418_Type* vf_type() override;
};

class Unk_241a148 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    Unk_239a418_Ref<Unk_239a418> field_60;
};

PKMN_OFFSET_ASSERT(Unk_241a148, field_60, 0x60);

// 0x71011291f0
const Unk_239a418_Type* Unk_24194a0::vf_type() {
    return Unk_GetType();
}

// 0x7101145480
const Unk_239a418_Type* Unk_241a148::vf_type() {
    return Unk_GetType();
}
