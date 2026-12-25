// Scope: common
#include <types.h>
struct Unk_23a7b78_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a7b78_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a7b78 : Unk_23a7b78_0, Unk_23a7b78_48 {
    void vf0();
    Unk_23a7b78();
};
struct Unk_23aa448 : Unk_23a7b78 {
    void vf0();
    Unk_23aa448();
};

// 0x71007c21f0
Unk_23aa448::Unk_23aa448() : Unk_23a7b78() {}
