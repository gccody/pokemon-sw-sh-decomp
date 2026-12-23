// Scope: common
// The type getter 0x710098dd50 and the functions that call it, in a file of their own:
// clang only inlines its parents' getters into it in a TU with one that calls them.
// Placeholder classes, named after their vtables, and types, named after their type
// objects where no class is known: rename them once they are.
#include <types.h>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23c44f8.h"
#include "unsorted/Unk_23d4470.h"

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
struct Unk_27d61c0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
// 0x710098dd50: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
class Unk_23c2640 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d61c0::Unk_GetType());
        return &type;
    }
    virtual ~Unk_23c2640();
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
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual u32 vf66();
    virtual u8 vf67();
    virtual void vf68();
    virtual void vf69();
    u8 _8[0x4a8];
    u32 field_4b0;
    u8 field_4b4;
};

PKMN_OFFSET_ASSERT(Unk_23c2640, field_4b0, 0x4b0);

PKMN_OFFSET_ASSERT(Unk_23c2640, field_4b4, 0x4b4);

// 0x710098dc70
const Unk_239a418_Type* Unk_23c2640::vf6() {
    return Unk_23c2640::Unk_GetType();
}

class Unk_23c2880 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual const Unk_239a418_Type* vf5();
};

// 0x710098dd10
const Unk_239a418_Type* Unk_23c2880::vf5() {
    return Unk_23c2640::Unk_GetType();
}

class Unk_23c28c0 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual void vf1();
    virtual void vf2();
};

// 0x710098dd20
const Unk_239a418_Type* Unk_23c28c0::vf0() {
    return Unk_23c2640::Unk_GetType();
}
