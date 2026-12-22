// Scope: common
// The type getter Unk_27effd0::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_27effd0 {
    // 0x7100c657d0
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// The type 0x71027da568.
struct Unk_27da568 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023e0b60: vf_type and its thunks 0x7100ca2d40 (+0x48), 0x7100ca2df0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23e0b50 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27da568::Unk_GetType());
        return &type;
    }

    ~Unk_23e0b50() override;
    const Unk_239a418_Type* vf_type() override;
};

// The type 0x71027effc0.
struct Unk_27effc0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023e8d70: vf_type and its thunks 0x7100d1d6a0 (+0x48), 0x7100d1d750 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23e8d60 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }

    ~Unk_23e8d60() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100ca2b10
// 0x7100ca2d40
// 0x7100ca2df0
const Unk_239a418_Type* Unk_23e0b50::vf_type() {
    return Unk_GetType();
}

// 0x7100d1d4d0
// 0x7100d1d6a0
// 0x7100d1d750
const Unk_239a418_Type* Unk_23e8d60::vf_type() {
    return Unk_GetType();
}
