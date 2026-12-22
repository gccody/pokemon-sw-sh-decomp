// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239b130_0 {
    virtual ~Unk_239b130_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_239b130_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239b130 : Unk_239b130_0, Unk_239b130_48 {
    ~Unk_239b130();
    Unk_239b130(void*);
};
struct Unk_239af68 : Unk_239b130 {
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    ~Unk_239af68();
    Unk_239af68(void*);
};

// 0x71005f2350
Unk_239af68::Unk_239af68(void* a0) : Unk_239b130(a0) {}
