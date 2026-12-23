// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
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
// 0x71005e7300: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_2773738 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2771600::Unk_GetType());
        return &type;
    }
};

// Called by forwarders. Placeholders: their real signatures aren't known.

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
