// Scope: common
// The type getter Unk_27f0020::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_2434918 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

struct Unk_27f0020 {
    // 0x71013ce2a0
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2434918::Unk_GetType());
        return &type;
    }
};

// vtable 0x71024356e0: vf_type and its thunks 0x71013cdfc0 (+0x48), 0x71013ce030 (+0x50).
// Its base and its other functions aren't written here.
class Unk_24356d0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0020::Unk_GetType());
        return &type;
    }

    ~Unk_24356d0() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x7102435b18: vf_type and its thunks 0x71013d27e0 (+0x48), 0x71013d2850 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2435b08 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0020::Unk_GetType());
        return &type;
    }

    ~Unk_2435b08() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71013cdd50
// 0x71013cdfc0
// 0x71013ce030
const Unk_239a418_Type* Unk_24356d0::vf_type() {
    return Unk_GetType();
}

// 0x71013d2750
// 0x71013d27e0
// 0x71013d2850
const Unk_239a418_Type* Unk_2435b08::vf_type() {
    return Unk_GetType();
}
