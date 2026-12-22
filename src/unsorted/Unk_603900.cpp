// Scope: common
// The type getter Unk_239bb58::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_239bb58 {
    // 0x7100603900
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// The type 0x7102777178.
struct Unk_239b8d8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
};

// vtable 0x710239c110: vf_type and its thunks 0x710060a320 (+0x48), 0x710060a3d0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_239c100 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239b8d8::Unk_GetType());
        return &type;
    }

    ~Unk_239c100() override;
    const Unk_239a418_Type* vf_type() override;
};

// The type 0x71027772e8.
struct Unk_239cfd0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
};

// vtable 0x710239d290: vf_type and its thunks 0x71006237a0 (+0x48), 0x7100623850 (+0x50).
// Its base and its other functions aren't written here.
class Unk_239d280 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239cfd0::Unk_GetType());
        return &type;
    }

    ~Unk_239d280() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x710060a0d0
// 0x710060a320
// 0x710060a3d0
const Unk_239a418_Type* Unk_239c100::vf_type() {
    return Unk_GetType();
}

// 0x71006236f0
// 0x71006237a0
// 0x7100623850
const Unk_239a418_Type* Unk_239d280::vf_type() {
    return Unk_GetType();
}
