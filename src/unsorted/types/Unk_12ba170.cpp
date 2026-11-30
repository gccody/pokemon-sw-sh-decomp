// Scope: common
// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,
// don't edit). Placeholder classes, named after their vtables, and types, named
// after their type objects where no class is known: rename them once they are.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x71027d9350: its getter is out of line.
struct Unk_23f5318 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d9380.
struct Unk_23f41d0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};

// The type 0x71027e0580.
struct Unk_23f4318 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// The type 0x71027e05b0.
struct Unk_23f4660 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x710242c640: vf_type and its thunks 0x71012ba220 (+0x48), 0x71012ba2d0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_242c630 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }

    ~Unk_242c630() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710242c868: vf_type and its thunks 0x71012bdfd0 (+0x48), 0x71012bdfe0 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x71012be010).
// Its base and its other functions aren't written here.
class Unk_242c858 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    ~Unk_242c858() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710242c9b0: vf_type and its thunks 0x71012bef60 (+0x48), 0x71012bef70 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x71012ba950).
// Its base and its other functions aren't written here.
class Unk_242c9a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4318::Unk_GetType());
        return &type;
    }

    ~Unk_242c9a0() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71012ba170
// 0x71012ba220
// 0x71012ba2d0
const Unk_239a418_Type* Unk_242c630::vf_type() {
    return Unk_GetType();
}

// 0x71012bdf10
// 0x71012bdfd0
// 0x71012bdfe0
const Unk_239a418_Type* Unk_242c858::vf_type() {
    return Unk_GetType();
}

// 0x71012bef30
// 0x71012bef60
// 0x71012bef70
const Unk_239a418_Type* Unk_242c9a0::vf_type() {
    return Unk_GetType();
}
