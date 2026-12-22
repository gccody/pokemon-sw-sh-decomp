// Scope: common
// The type getter Unk_27771d8::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_27771e8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

struct Unk_27771d8 {
    // 0x7100967240
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771e8::Unk_GetType());
        return &type;
    }
};

// The type 0x71027771c8.
struct Unk_27771c8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// vtable 0x710241cc38: vf_type and its thunks 0x7101181910 (+0x48), 0x71011819c0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_241cc28 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }

    ~Unk_241cc28() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7101181840
// 0x7101181910
// 0x71011819c0
const Unk_239a418_Type* Unk_241cc28::vf_type() {
    return Unk_GetType();
}
