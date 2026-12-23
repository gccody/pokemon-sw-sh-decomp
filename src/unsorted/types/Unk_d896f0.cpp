// Scope: common
// Type getters of classes on gflib3's object (tools/typegen.py, generated: rewrite,
// don't edit). Placeholder classes, named after their vtables, and types, named
// after their type objects where no class is known: rename them once they are.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_27d9360 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
// The type 0x71027d9350.
// 0x7100c39c40: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_23f5318 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d9360::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023edfe0: vf_type and its thunks 0x7100d89790 (+0x48), 0x7100d89800 (+0x50).
// Its base and its other functions aren't written here.
class Unk_23edfd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }

    ~Unk_23edfd0() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100d896f0
// 0x7100d89790
// 0x7100d89800
const Unk_239a418_Type* Unk_23edfd0::vf_type() {
    return Unk_GetType();
}
