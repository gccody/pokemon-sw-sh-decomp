// Scope: common
// The type getter Unk_27de920::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_27de920 {
    // 0x7100dadb70
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x71023ef3f8: vf_type and its thunks 0x7100dada90 (+0x48), 0x7100dadb00 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23ef3e8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27de920::Unk_GetType());
        return &type;
    }

    ~Unk_23ef3e8() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x71023ef6b8: vf_type and its thunks 0x7100db3ee0 (+0x48), 0x7100db3f50 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23ef6a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27de920::Unk_GetType());
        return &type;
    }

    ~Unk_23ef6a8() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100dada20
// 0x7100dada90
// 0x7100dadb00
const Unk_239a418_Type* Unk_23ef3e8::vf_type() {
    return Unk_GetType();
}

// 0x7100db3e50
// 0x7100db3ee0
// 0x7100db3f50
const Unk_239a418_Type* Unk_23ef6a8::vf_type() {
    return Unk_GetType();
}
