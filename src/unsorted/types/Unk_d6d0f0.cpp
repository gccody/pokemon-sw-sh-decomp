// Scope: common
// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,
// don't edit). Placeholder classes, named after their vtables, and types, named
// after their type objects where no class is known: rename them once they are.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_23f4e40_Context;

// The type 0x71027d9318: its getter is out of line.
// Unk_23f4e40 (unsorted/Unk_23f4e40.h), as far as this file needs it: its destructor is out of
// line (its D2, which the D0s and thunks of the classes on it tail-call).
class Unk_23f4e40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    ~Unk_23f4e40() override;
    const Unk_239a418_Type* vf_type() override;
    virtual u32 vf7(Unk_23f4e40_Context*);
    virtual void vf8(Unk_23f4e40_Context*);
    virtual u32 vf9(Unk_23f4e40_Context*);
    virtual void vf10(Unk_23f4e40_Context*);
};

// vtable 0x71023ed2b0: vf_type and its thunks 0x7100d6d180 (+0x48), 0x7100d6d1f0 (+0x50).
// vf_type is its key function, so its vtable is emitted here, with the D0 and the
// destructor thunks below: its destructor is implicit, and they tail-call its
// base's D2 (out of line).
// 0x7100d6d0e0
// 0x7100d6d160
// 0x7100d6d170
// 0x7100d6d260
// 0x7100d6d270
// Its other virtual functions are declared only (written elsewhere, or not yet).
class Unk_23ed2a0 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;
};

// 0x7100d6d0f0
// 0x7100d6d180
// 0x7100d6d1f0
const Unk_239a418_Type* Unk_23ed2a0::vf_type() {
    return Unk_GetType();
}
