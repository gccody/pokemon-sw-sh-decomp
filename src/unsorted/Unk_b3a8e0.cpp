// Scope: common
// The type getter Unk_23cf990::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

struct Unk_23cf990 {
    // 0x7100b3a8e0
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023d2028: vf_type and its thunks 0x7100b8cb30 (+0x48), 0x7100b8cba0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23d2018 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23cf990::Unk_GetType());
        return &type;
    }

    ~Unk_23d2018() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x71023d23a0: vf_type and its thunks 0x7100b957b0 (+0x48), 0x7100b95820 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23d2390 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23cf990::Unk_GetType());
        return &type;
    }

    ~Unk_23d2390() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100b8caa0
// 0x7100b8cb30
// 0x7100b8cba0
const Unk_239a418_Type* Unk_23d2018::vf_type() {
    return Unk_GetType();
}

// 0x7100b95720
// 0x7100b957b0
// 0x7100b95820
const Unk_239a418_Type* Unk_23d2390::vf_type() {
    return Unk_GetType();
}
