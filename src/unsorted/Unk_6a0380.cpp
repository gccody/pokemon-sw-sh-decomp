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

struct Unk_2778bb0 {
    // 0x71006a0380
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2771600::Unk_GetType());
        return &type;
    }
};

class Unk_23a2430 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Unk_239a418_Type* vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

// 0x71006a0360
const Unk_239a418_Type* Unk_23a2430::vf5() {
    return Unk_2778bb0::Unk_GetType();
}

class Unk_23a24c0 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual void vf1();
    virtual void vf2();
};

// 0x71006a0370
const Unk_239a418_Type* Unk_23a24c0::vf0() {
    return Unk_2778bb0::Unk_GetType();
}
