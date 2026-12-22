// Scope: common
// A type getter (inline: a weak copy, too big for clang to inline into its callers)
// and the slots that tail-call it. Placeholder classes, named after their vtables.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_23f4660 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

class Unk_23c81e8 {
public:
    // 0x7100a7e740
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    virtual ~Unk_23c81e8();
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

// 0x7100aaba90
const Unk_239a418_Type* Unk_23c81e8::vf6() {
    return Unk_23c81e8::Unk_GetType();
}

class Unk_23c8280 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Unk_239a418_Type* vf5();
};

// 0x7100aabac0
const Unk_239a418_Type* Unk_23c8280::vf5() {
    return Unk_23c81e8::Unk_GetType();
}

class Unk_23c82c0 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual void vf1();
    virtual void vf2();
};

// 0x7100aabad0
const Unk_239a418_Type* Unk_23c82c0::vf0() {
    return Unk_23c81e8::Unk_GetType();
}
