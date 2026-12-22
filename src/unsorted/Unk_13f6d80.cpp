// Scope: common
// A type getter (inline: a weak copy, too big for clang to inline into its callers)
// and the slots that tail-call it. Placeholder classes, named after their vtables.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();  // 0x7100967240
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

struct Unk_23dea98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};

// 0x71013f6d80
inline const Unk_239a418_Type* Unk_13f6d80() {
    static Unk_239a418_Type type(Unk_23dea98::Unk_GetType());
    return &type;
}

class Unk_23e6f80 {
public:
    virtual ~Unk_23e6f80();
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
};

// 0x7100d05d00
const Unk_239a418_Type* Unk_23e6f80::vf6() {
    return Unk_13f6d80();
}

class Unk_23e7110 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Unk_239a418_Type* vf5();
};

// 0x7100d05d30
const Unk_239a418_Type* Unk_23e7110::vf5() {
    return Unk_13f6d80();
}

class Unk_23e7150 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual void vf1();
    virtual void vf2();
};

// 0x7100d05d40
const Unk_239a418_Type* Unk_23e7150::vf0() {
    return Unk_13f6d80();
}
