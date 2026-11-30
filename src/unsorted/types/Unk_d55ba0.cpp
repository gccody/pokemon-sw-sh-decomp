// Scope: common
// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,
// don't edit). Placeholder classes, named after their vtables, and types, named
// after their type objects where no class is known: rename them once they are.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x71027771d8: its getter is out of line.
struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027771c8.
struct Unk_27771c8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d6130.
struct Unk_23dc940 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};

// The type 0x71027da9f8.
struct Unk_23e0278 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023ebb98: vf_type and its thunks 0x7100d55e10 (+0x48), 0x7100d55e20 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x7100cdc0d0).
// Its base and its other functions aren't written here.
class Unk_23ebb88 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e0278::Unk_GetType());
        return &type;
    }

    ~Unk_23ebb88() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100d55ba0
// 0x7100d55e10
// 0x7100d55e20
const Unk_239a418_Type* Unk_23ebb88::vf_type() {
    return Unk_GetType();
}
