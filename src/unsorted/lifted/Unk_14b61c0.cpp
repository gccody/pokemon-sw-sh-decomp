// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2441f08_0 {
    virtual ~Unk_2441f08_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13() = 0;
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    u8 _8[0x40];
};
struct Unk_2441f08_48 {
    virtual ~Unk_2441f08_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_2441f08_50 {
    virtual void vf6();
    virtual ~Unk_2441f08_50() {}
    u8 _58[0x8];
};
struct Unk_2441f08_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_2441f08 : Unk_2441f08_0, Unk_2441f08_48, Unk_2441f08_50, Unk_2441f08_60 {
    ~Unk_2441f08();
};
struct Unk_2442750 : Unk_2441f08 {
    ~Unk_2442750();
    virtual void vf8();
    virtual void vf13();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    static void operator delete(void*) {}
};
struct Unk_24428a8 : Unk_2441f08 {
    ~Unk_24428a8();
    virtual void vf8();
    virtual void vf13();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    static void operator delete(void*) {}
};
void Unk_14ba4c0(void*);

// 0x71014b61c0
Unk_2442750::~Unk_2442750() {}

// 0x71014b6620
Unk_24428a8::~Unk_24428a8() {}

// 0x71014bcf90
void Unk_14bcf90(void* a0) {
    Unk_14ba4c0(a0);
}
