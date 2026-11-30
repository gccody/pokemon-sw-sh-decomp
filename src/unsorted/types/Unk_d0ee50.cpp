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

// The type 0x71027d61a0.
struct Unk_23de150 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023e7b48: vf_type and its thunks 0x7100d0ef80 (+0x48), 0x7100d0ef90 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x7100d0f0c0).
// Its base and its other functions aren't written here.
class Unk_23e7b38 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }

    ~Unk_23e7b38() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100d0ee50
// 0x7100d0ef80
// 0x7100d0ef90
const Unk_239a418_Type* Unk_23e7b38::vf_type() {
    return Unk_GetType();
}
