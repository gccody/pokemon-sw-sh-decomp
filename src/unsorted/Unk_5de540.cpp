// Scope: common
// The type getter Unk_239a360::Unk_GetType, inline: clang keeps it out of line in a TU
// where two classes on it call it, as here.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_239a360 {
    // 0x71005de540
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// The type 0x71027736b8.
struct Unk_2399fa8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a360::Unk_GetType());
        return &type;
    }
};

// vtable 0x7102442228: vf_type and its thunks 0x71014b1f20 (+0x48), 0x71014b1fd0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2442218 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399fa8::Unk_GetType());
        return &type;
    }

    ~Unk_2442218() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710239d5a8: vf_type and its thunks 0x710062ab60 (+0x48), 0x710062abd0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_239d598 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a360::Unk_GetType());
        return &type;
    }

    ~Unk_239d598() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71014b1e50
// 0x71014b1f20
// 0x71014b1fd0
const Unk_239a418_Type* Unk_2442218::vf_type() {
    return Unk_GetType();
}

// 0x710062aa30
// 0x710062ab60
// 0x710062abd0
const Unk_239a418_Type* Unk_239d598::vf_type() {
    return Unk_GetType();
}
