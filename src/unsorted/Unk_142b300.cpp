// Scope: common
// The type getter Unk_23c44f8::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_23c44f8 {
    // 0x710142b300
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x710243a260: vf_type and its thunks 0x710142b0a0 (+0x48), 0x710142b110 (+0x50).
// Its base and its other functions aren't written here.
class Unk_243a250 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c44f8::Unk_GetType());
        return &type;
    }

    ~Unk_243a250() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x7102444ea0: vf_type and its thunks 0x71014e9aa0 (+0x48), 0x71014e9b10 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2444e90 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c44f8::Unk_GetType());
        return &type;
    }

    ~Unk_2444e90() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x710142aeb0
// 0x710142b0a0
// 0x710142b110
const Unk_239a418_Type* Unk_243a250::vf_type() {
    return Unk_GetType();
}

// 0x71014e98b0
// 0x71014e9aa0
// 0x71014e9b10
const Unk_239a418_Type* Unk_2444e90::vf_type() {
    return Unk_GetType();
}
