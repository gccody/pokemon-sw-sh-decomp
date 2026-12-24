// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual ~Unk_23994d8_48() {}
    virtual void vf3();
    virtual void vf4();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual ~Unk_23994d8_58() {}
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
};
struct __attribute__((visibility("hidden"))) Unk_23f4060 : Unk_23994d8 {
    ~Unk_23f4060();
    virtual void vf8();
    static void operator delete(void*) {}
};
void Unk_5d0e50(void*);

// 0x7100e7aa40
Unk_23f4060::~Unk_23f4060() {
    Unk_5d0e50(this);
}
