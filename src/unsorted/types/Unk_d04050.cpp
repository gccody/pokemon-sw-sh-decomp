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

// The type 0x71027e03d8.
struct Unk_23dd0b8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// The type 0x71027f03e8.
struct Unk_23dea98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023e6650: vf_type and its thunks 0x7100d04080 (+0x48), 0x7100d04090 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x7100d040c0).
// Its base and its other functions aren't written here.
class Unk_23e6640 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dea98::Unk_GetType());
        return &type;
    }

    ~Unk_23e6640() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x71023e6d98: vf_type and its thunks 0x7100d054d0 (+0x48), 0x7100d054e0 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x7100e69490).
// Its base and its other functions aren't written here.
class Unk_23e6d88 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd0b8::Unk_GetType());
        return &type;
    }

    ~Unk_23e6d88() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100d04050
// 0x7100d04080
// 0x7100d04090
const Unk_239a418_Type* Unk_23e6640::vf_type() {
    return Unk_GetType();
}

// 0x7100d05380
// 0x7100d054d0
// 0x7100d054e0
const Unk_239a418_Type* Unk_23e6d88::vf_type() {
    return Unk_GetType();
}
