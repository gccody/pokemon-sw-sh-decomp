// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dd2b0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
// 0x71013f67a0: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_27f0388 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd2b0::Unk_GetType());
        return &type;
    }
};

// Called by forwarders. Placeholders: their real signatures aren't known.

class Unk_23ec6d0 {
public:
    virtual ~Unk_23ec6d0();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
};

// 0x7100d5fdc0
const Unk_239a418_Type* Unk_23ec6d0::vf6() {
    return Unk_27f0388::Unk_GetType();
}

class Unk_23ec870 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Unk_239a418_Type* vf5();
};

// 0x7100d5fdf0
const Unk_239a418_Type* Unk_23ec870::vf5() {
    return Unk_27f0388::Unk_GetType();
}

class Unk_23ec8b0 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual void vf1();
    virtual void vf2();
};

// 0x7100d5fe00
const Unk_239a418_Type* Unk_23ec8b0::vf0() {
    return Unk_27f0388::Unk_GetType();
}
