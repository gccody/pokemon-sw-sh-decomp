// Scope: common
// The type getter Unk_23f5318::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_27d9360 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

struct Unk_23f5318 {
    // 0x7100c39c40
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d9360::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d9380.
struct Unk_23f41d0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};

// vtable 0x7102426648: vf_type and its thunks 0x7101246dc0 (+0x48), 0x7101246e70 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2426638 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }

    ~Unk_2426638() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710243ba40: vf_type and its thunks 0x710143ea20 (+0x48), 0x710143ea90 (+0x50).
// Its base and its other functions aren't written here.
class Unk_243ba30 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }

    ~Unk_243ba30() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7101246cf0
// 0x7101246dc0
// 0x7101246e70
const Unk_239a418_Type* Unk_2426638::vf_type() {
    return Unk_GetType();
}

// 0x710143e990
// 0x710143ea20
// 0x710143ea90
const Unk_239a418_Type* Unk_243ba30::vf_type() {
    return Unk_GetType();
}
