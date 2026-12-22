// Scope: common
// The type getter Unk_27e9d10::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_27e9d10 {
    // 0x7101113c90
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x7102418a30: vf_type and its thunks 0x7101115c40 (+0x48), 0x7101115cb0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2418a20 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    ~Unk_2418a20() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x7102418bf8: vf_type and its thunks 0x7101119750 (+0x48), 0x71011197c0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2418be8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    ~Unk_2418be8() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7101115bb0
// 0x7101115c40
// 0x7101115cb0
const Unk_239a418_Type* Unk_2418a20::vf_type() {
    return Unk_GetType();
}

// 0x71011196e0
// 0x7101119750
// 0x71011197c0
const Unk_239a418_Type* Unk_2418be8::vf_type() {
    return Unk_GetType();
}
