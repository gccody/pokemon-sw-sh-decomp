// Scope: common
// The type getter Unk_2399590::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_2399590 {
    // 0x7100e9e9a0
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x71023d4108: vf_type and its thunks 0x7100bc6560 (+0x48), 0x7100bc65d0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23d40f8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    ~Unk_23d40f8() override;
    const Unk_239a418_Type* vf_type() override;
};

// The type 0x7102774028.
struct Unk_2399708 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023d41c0: vf_type and its thunks 0x7100bc6b00 (+0x48), 0x7100bc6bb0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23d41b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    ~Unk_23d41b0() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100bc64f0
// 0x7100bc6560
// 0x7100bc65d0
const Unk_239a418_Type* Unk_23d40f8::vf_type() {
    return Unk_GetType();
}

// 0x7100bc68f0
// 0x7100bc6b00
// 0x7100bc6bb0
const Unk_239a418_Type* Unk_23d41b0::vf_type() {
    return Unk_GetType();
}
