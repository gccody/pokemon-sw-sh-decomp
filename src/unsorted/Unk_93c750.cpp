// Scope: common
// The type getter Unk_2444850::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_f49d90_Kind {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

struct Unk_2444850 {
    // 0x710093c750
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_f49d90_Kind::Unk_GetType());
        return &type;
    }
};

// vtable 0x71024449b0: vf_type and its thunks 0x71014e5780 (+0x48), 0x71014e57f0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_24449a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444850::Unk_GetType());
        return &type;
    }

    ~Unk_24449a0() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x7102444f60: vf_type and its thunks 0x71014eb620 (+0x48), 0x71014eb690 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2444f50 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444850::Unk_GetType());
        return &type;
    }

    ~Unk_2444f50() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71014e56d0
// 0x71014e5780
// 0x71014e57f0
const Unk_239a418_Type* Unk_24449a0::vf_type() {
    return Unk_GetType();
}

// 0x71014eb3b0
// 0x71014eb620
// 0x71014eb690
const Unk_239a418_Type* Unk_2444f50::vf_type() {
    return Unk_GetType();
}
