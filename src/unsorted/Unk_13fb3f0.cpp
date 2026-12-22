// Scope: common
// The type getter Unk_2441f08::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_23c0390 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

struct Unk_2441f08 {
    // 0x71013fb3f0
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c0390::Unk_GetType());
        return &type;
    }
};

// vtable 0x7102442470: vf_type and its thunks 0x71014b5a70 (+0x48), 0x71014b5ae0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2442460 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2441f08::Unk_GetType());
        return &type;
    }

    ~Unk_2442460() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x7102442608: vf_type and its thunks 0x71014b6070 (+0x48), 0x71014b60e0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_24425f8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2441f08::Unk_GetType());
        return &type;
    }

    ~Unk_24425f8() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71014b59d0
// 0x71014b5a70
// 0x71014b5ae0
const Unk_239a418_Type* Unk_2442460::vf_type() {
    return Unk_GetType();
}

// 0x71014b5fd0
// 0x71014b6070
// 0x71014b60e0
const Unk_239a418_Type* Unk_24425f8::vf_type() {
    return Unk_GetType();
}
