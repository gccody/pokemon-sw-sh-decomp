// Scope: common
// Type getters of classes on gflib3's object, together because clang only keeps the
// getter they share (0x710142b300) whole and out of line in a TU with several that call it.
// Placeholder classes, named after their vtables, and types, named after their type
// objects where no class is known: rename them once they are.
#include <types.h>
#include "gflib3/Unk_239a418.h"

// The type 0x71027d6ac0.
// 0x710142b300: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_23c44f8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x71023bd358: vf_type and its thunks 0x71008f04a0 (+0x48), 0x71008f0510 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23bd348 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c44f8::Unk_GetType());
        return &type;
    }

    ~Unk_23bd348() override;
    const Unk_239a418_Type* vf_type() override;
};

// vtable 0x710243a260: vf_type and its thunks 0x710142b0a0 (+0x48), 0x710142b110 (+0x50).
// Its base and its other functions aren't written here.
class Unk_243a250 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c44f8::Unk_GetType());
        return &type;
    }

    ~Unk_243a250() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71008f01a0
// 0x71008f04a0
// 0x71008f0510
const Unk_239a418_Type* Unk_23bd348::vf_type() {
    return Unk_GetType();
}

// 0x710142aeb0
// 0x710142b0a0
// 0x710142b110
const Unk_239a418_Type* Unk_243a250::vf_type() {
    return Unk_GetType();
}
