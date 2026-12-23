// Scope: common
// Type getters of classes on gflib3's object, together because clang only keeps the
// getter they share (0x7100a91120) whole and out of line in a TU with several that call it.
// Placeholder classes, named after their vtables, and types, named after their type
// objects where no class is known: rename them once they are.
#include <types.h>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"

struct Unk_23f4660 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
// 0x7100a91120: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
class Unk_23c7ed0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual const Unk_239a418_Type* vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
};

// 0x7100a90df0
const Unk_239a418_Type* Unk_23c7ed0::vf6() {
    return Unk_23c7ed0::Unk_GetType();
}

// 0x7100a8bfa0
void Unk_23c7ed0::vf10() {}
