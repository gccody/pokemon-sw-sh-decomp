// Scope: common
// Type getters of classes on gflib3's object, together because clang only keeps the
// getter they share (0x71013ce2a0) whole and out of line in a TU with several that call it.
// Placeholder classes, named after their vtables, and types, named after their type
// objects where no class is known: rename them once they are.
#include <types.h>
#include "gflib3/Unk_239a418.h"

struct Unk_2434918 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
// The type 0x71027f0020.
// 0x71013ce2a0: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_27f0020 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2434918::Unk_GetType());
        return &type;
    }
};

// vtable 0x71024356e0: vf_type and its thunks 0x71013cdfc0 (+0x48), 0x71013ce030 (+0x50).
// Its base and its other functions aren't written here.
class Unk_24356d0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0020::Unk_GetType());
        return &type;
    }

    ~Unk_24356d0() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x71013cdd50
// 0x71013cdfc0
// 0x71013ce030
const Unk_239a418_Type* Unk_24356d0::vf_type() {
    return Unk_GetType();
}
