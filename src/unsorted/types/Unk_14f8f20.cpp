// Scope: common
// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,
// don't edit). Placeholder classes, named after their vtables, and types, named
// after their type objects where no class is known: rename them once they are.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x71027f1840.
struct Unk_27f1840 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x71024458f0: vf_type and its thunks 0x71014f9000 (+0x48), 0x71014f9010 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x71014f90c0).
// vf_type is its key function, so its vtable is emitted here, with the D0 and the
// destructor thunks below: its destructor is implicit, and they are copies of the
// object's D2.
// 0x71014f8ed0
// 0x71014f8f60
// 0x71014f8fb0
// 0x71014f9020
// 0x71014f9070
// Its other virtual functions are declared only (written elsewhere, or not yet).
class Unk_24458e0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f1840::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
};

// 0x71014f8f20
// 0x71014f9000
// 0x71014f9010
const Unk_239a418_Type* Unk_24458e0::vf_type() {
    return Unk_GetType();
}
