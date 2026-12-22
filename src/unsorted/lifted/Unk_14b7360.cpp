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
    virtual void vf25();
    virtual void vf60_2();
};
struct Unk_2441f08 : Unk_2441f08_0, Unk_2441f08_48, Unk_2441f08_50, Unk_2441f08_60 {
    ~Unk_2441f08();
};
struct Unk_2442b78 : Unk_2441f08 {
    ~Unk_2442b78();
    virtual void vf8();
    virtual void vf13();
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
    static void operator delete(void*) {}
};

// 0x71014b7360
Unk_2442b78::~Unk_2442b78() {}
