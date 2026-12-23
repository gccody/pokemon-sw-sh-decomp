// Scope: common
// Type getters of classes on gflib3's object, together because clang only keeps the
// getter they share (0x71005de540) whole and out of line in a TU with several that call it.
// Placeholder classes, named after their vtables, and types, named after their type
// objects where no class is known: rename them once they are.
#include <types.h>
#include "gflib3/Unk_239a418.h"

// The type 0x71024ba7e8.
// 0x71005de540: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_239a360 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x7102399fb8: vf_type and its thunks 0x71005de3a0 (+0x48), 0x71005de410 (+0x50).
// Its base and its other functions aren't written here.
class Unk_2399fa8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a360::Unk_GetType());
        return &type;
    }

    ~Unk_2399fa8() override;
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

// vtable 0x710239d4e8: vf_type and its thunks 0x7100629c70 (+0x48), 0x7100629d20 (+0x50).
// Its base and its other functions aren't written here.
class Unk_239d4d8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239d598::Unk_GetType());
        return &type;
    }

    ~Unk_239d4d8() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71005de190
// 0x71005de3a0
// 0x71005de410
const Unk_239a418_Type* Unk_2399fa8::vf_type() {
    return Unk_GetType();
}

// 0x7100629b00
// 0x7100629c70
// 0x7100629d20
const Unk_239a418_Type* Unk_239d4d8::vf_type() {
    return Unk_GetType();
}
