// Scope: common
// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,
// don't edit). Placeholder classes, named after their vtables, and types, named
// after their type objects where no class is known: rename them once they are.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x7102777228.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// vtable 0x710239ed48: vf_type and its thunks 0x710064d3e0 (+0x48), 0x710064d3f0 (+0x50).
// Its getter is too big to be inlined: vf_type and the thunks tail-call it (0x710064d460).
// Its base and its other functions aren't written here.
class Unk_239ed38 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    ~Unk_239ed38() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x710064d3b0
// 0x710064d3e0
// 0x710064d3f0
const Unk_239a418_Type* Unk_239ed38::vf_type() {
    return Unk_GetType();
}
