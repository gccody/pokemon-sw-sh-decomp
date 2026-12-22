// Scope: common
// The type getter Unk_27da568::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_27effd0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

struct Unk_27da568 {
    // 0x7100ca3ca0
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};

// The type 0x71027da558.
struct Unk_23e0b50 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27da568::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023e0cc0: vf_type and its thunks 0x7100ca39c0 (+0x48), 0x7100ca3a70 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23e0cb0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e0b50::Unk_GetType());
        return &type;
    }

    ~Unk_23e0cb0() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100ca3790
// 0x7100ca39c0
// 0x7100ca3a70
const Unk_239a418_Type* Unk_23e0cb0::vf_type() {
    return Unk_GetType();
}
