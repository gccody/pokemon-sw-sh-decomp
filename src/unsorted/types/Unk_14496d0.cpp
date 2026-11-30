// Scope: common
// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,
// don't edit). Placeholder classes, named after their vtables, and types, named
// after their type objects where no class is known: rename them once they are.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x71027e0580.
// Unk_23f4318 (unsorted/Unk_23f43c8.h), as far as this file needs it: its destructor is out of
// line (its D2, which the D0s and thunks of the classes on it tail-call).
class Unk_23f4318 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_23f4318() override;
    const Unk_239a418_Type* vf_type() override;
};

// The type 0x71027e05b0.
struct Unk_23f4660 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x710243c130: vf_type and its thunks 0x7101449700 (+0x48), 0x7101449710 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x7101449740).
// Its base and its other functions aren't written here.
class Unk_243c120 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    ~Unk_243c120() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710243c3b8: vf_type and its thunks 0x710144c290 (+0x48), 0x710144c2a0 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x710144c2d0).
// vf_type is its key function, so its vtable is emitted here, with the D0 and the
// destructor thunks below: its destructor is implicit, and they tail-call its
// base's D2 (out of line).
// 0x710144c250
// 0x710144c270
// 0x710144c280
// 0x710144c2b0
// 0x710144c2c0
class Unk_243c3a8 : public Unk_23f4318 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4318::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};

// 0x71014496d0
// 0x7101449700
// 0x7101449710
const Unk_239a418_Type* Unk_243c120::vf_type() {
    return Unk_GetType();
}

// 0x710144c260
// 0x710144c290
// 0x710144c2a0
const Unk_239a418_Type* Unk_243c3a8::vf_type() {
    return Unk_GetType();
}
