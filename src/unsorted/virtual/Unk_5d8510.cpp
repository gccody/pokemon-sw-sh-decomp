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
// 0x71005d8db0: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_2773698 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2771600::Unk_GetType());
        return &type;
    }
};

// Called by forwarders. Placeholders: their real signatures aren't known.

class Unk_2399a38 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// 0x71005d8510
void Unk_2399a38::vf2() {}

class Unk_2399a68 {
public:
    virtual void vf0();
    virtual void vf1();
};

// 0x71005d8590
void Unk_2399a68::vf0() {}

class Unk_2399c70 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
};

// 0x71005db440
void Unk_2399c70::vf10() {}

// 0x71005db460
void Unk_2399c70::vf11() {}
