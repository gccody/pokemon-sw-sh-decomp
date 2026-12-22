// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23f43c8_50 {
    virtual void vf6();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u8 _58[0x20];
};
struct Unk_23cea48_78 {
    virtual ~Unk_23cea48_78() {}
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
    virtual void vf78_7();
    virtual void vf78_8();
    virtual void vf78_9();
};
struct Unk_23cea48 : Unk_23f43c8, Unk_23cea48_78 {
    ~Unk_23cea48();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    static void operator delete(void*) {}
};
void Unk_b2d590();

// 0x7100b2d760
void Unk_b2d760() {
    Unk_b2d590();
}

// 0x7100b2d770
Unk_23cea48::~Unk_23cea48() {}
