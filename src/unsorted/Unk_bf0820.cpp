// Scope: common
// The type getter Unk_27d8f98::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

struct Unk_27d8f98 {
    // 0x7100bf0820
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// vtable 0x7102419978: vf_type and its thunks 0x7101130f50 (+0x48), 0x7101130fc0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2419968 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }

    ~Unk_2419968() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710241c0e8: vf_type and its thunks 0x71011714f0 (+0x48), 0x7101171560 (+0x50).
// Its base and its other functions aren't written here.
class Unk_241c0d8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }

    ~Unk_241c0d8() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7101130e00
// 0x7101130f50
// 0x7101130fc0
const Unk_239a418_Type* Unk_2419968::vf_type() {
    return Unk_GetType();
}

// 0x7101171360
// 0x71011714f0
// 0x7101171560
const Unk_239a418_Type* Unk_241c0d8::vf_type() {
    return Unk_GetType();
}
