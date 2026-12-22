// Scope: common
// The type getter Unk_27ce9f8::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_27ce9f8 {
    // 0x71007a4ab0
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x7102429538: vf_type and its thunks 0x7101279de0 (+0x48), 0x7101279e50 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2429528 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27ce9f8::Unk_GetType());
        return &type;
    }

    ~Unk_2429528() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710242fc70: vf_type and its thunks 0x71013200e0 (+0x48), 0x7101320150 (+0x50).
// Its base and its other functions aren't written here.
class Unk_242fc60 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27ce9f8::Unk_GetType());
        return &type;
    }

    ~Unk_242fc60() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7101279a10
// 0x7101279de0
// 0x7101279e50
const Unk_239a418_Type* Unk_2429528::vf_type() {
    return Unk_GetType();
}

// 0x710131fd00
// 0x71013200e0
// 0x7101320150
const Unk_239a418_Type* Unk_242fc60::vf_type() {
    return Unk_GetType();
}
