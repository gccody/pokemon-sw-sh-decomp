// Scope: common
// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,
// don't edit). Placeholder classes, named after their vtables, and types, named
// after their type objects where no class is known: rename them once they are.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// vtable 0x710240df28: vf_type (its thunks 0x710108b4a0 (+0x48), 0x710108b4b0 (+0x50) aren't
// written: they call it, and the original's is inline, emitted with the class's vtable). Declared
// without its bases or its vtable: vf_type doesn't use them.
struct Unk_240df18 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type();
};

// vtable 0x710240e538: vf_type (its thunks 0x710108f3e0 (+0x48), 0x710108f3f0 (+0x50) aren't
// written: they call it, and the original's is inline, emitted with the class's vtable). Declared
// without its bases or its vtable: vf_type doesn't use them.
struct Unk_240e528 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type();
};

// vtable 0x710240ea38: vf_type (its thunks 0x7101092310 (+0x48), 0x7101092320 (+0x50) aren't
// written: they call it, and the original's is inline, emitted with the class's vtable). Declared
// without its bases or its vtable: vf_type doesn't use them.
struct Unk_240ea28 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type();
};

// 0x710108b270
const Unk_239a418_Type* Unk_240df18::vf_type() {
    return Unk_GetType();
}

// 0x710108f1b0
const Unk_239a418_Type* Unk_240e528::vf_type() {
    return Unk_GetType();
}

// 0x7101092120
const Unk_239a418_Type* Unk_240ea28::vf_type() {
    return Unk_GetType();
}
