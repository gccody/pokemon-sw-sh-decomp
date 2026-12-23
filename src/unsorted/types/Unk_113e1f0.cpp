// Scope: common
// Type getters of classes on gflib3's object, together because clang only keeps the
// getter they share (0x710113e1f0) whole and out of line in a TU with several that call it.
// Placeholder classes, named after their vtables, and types, named after their type
// objects where no class is known: rename them once they are.
#include <types.h>
#include "gflib3/Unk_239a418.h"

// The type 0x71027ea148.
// 0x710113e1f0: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_241b640 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// The type 0x71027ea138.
struct Unk_27ea138 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b640::Unk_GetType());
        return &type;
    }
};

// vtable 0x710241d1a0: a type getter in its slot 6, whose class
// isn't known: declared without its bases or its vtable, which it doesn't use.
struct Unk_241d190 {
    const Unk_239a418_Type* vf6();
};

// vtable 0x710241e948: vf_type and its thunks 0x71011a4030 (+0x48), 0x71011a40a0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_241e938 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b640::Unk_GetType());
        return &type;
    }

    ~Unk_241e938() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71011962c0
const Unk_239a418_Type* Unk_241d190::vf6() {
    return Unk_27ea138::Unk_GetType();
}

// 0x71011a3de0
// 0x71011a4030
// 0x71011a40a0
const Unk_239a418_Type* Unk_241e938::vf_type() {
    return Unk_GetType();
}
