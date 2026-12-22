// Scope: common
// A type getter (inline: a weak copy, too big for clang to inline into its callers)
// and the slots that tail-call it. Placeholder classes, named after their vtables.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_2771610 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(&Unk_239a418_RootType());
        return &type;
    }
};

struct Unk_2771600 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2771610::Unk_GetType());
        return &type;
    }
};

struct Unk_2773738 {
    // 0x71005e7300
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2771600::Unk_GetType());
        return &type;
    }
};

class Unk_239a5a8 {
public:
    virtual ~Unk_239a5a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Unk_239a418_Type* vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

// 0x71005e72a0
const Unk_239a418_Type* Unk_239a5a8::vf5() {
    return Unk_2773738::Unk_GetType();
}

class Unk_239a638 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual void vf1();
    virtual void vf2();
};

// 0x71005e72d0
const Unk_239a418_Type* Unk_239a638::vf0() {
    return Unk_2773738::Unk_GetType();
}
