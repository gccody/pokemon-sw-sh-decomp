// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// Called by forwarders. Placeholders: their real signatures aren't known.
Unk_239a418_Type* Unk_1168fa0();

class Unk_241b228 {
public:
    virtual ~Unk_241b228();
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
};

// 0x7101160cd0
void Unk_241b228::vf16() {}

class Unk_241bd00 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// 0x7101167e60
void Unk_241bd00::vf6() {
    Unk_1168fa0();
}

class Unk_241bd48 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// 0x7101167fd0
void Unk_241bd48::vf5() {
    Unk_1168fa0();
}

class Unk_241bd88 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

// 0x7101167fe0
void Unk_241bd88::vf0() {
    Unk_1168fa0();
}
