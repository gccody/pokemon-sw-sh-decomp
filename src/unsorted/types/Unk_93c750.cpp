// Scope: common
// Type getters of classes on gflib3's object, together because clang only keeps the
// getter they share (0x710093c750) whole and out of line in a TU with several that call it.
// Placeholder classes, named after their vtables, and types, named after their type
// objects where no class is known: rename them once they are.
#include <types.h>
#include "gflib3/Unk_239a418.h"

struct Unk_14e1f30_Kind {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
// The type 0x71027e0630.
// 0x710093c750: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_2444850 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e1f30_Kind::Unk_GetType());
        return &type;
    }
};

// vtable 0x71024449b0: vf_type and its thunks 0x71014e5780 (+0x48), 0x71014e57f0 (+0x50).
// Its base and its other functions aren't written here.
class Unk_24449a0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2444850::Unk_GetType());
        return &type;
    }

    ~Unk_24449a0() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71014e56d0
// 0x71014e5780
// 0x71014e57f0
const Unk_239a418_Type* Unk_24449a0::vf_type() {
    return Unk_GetType();
}
