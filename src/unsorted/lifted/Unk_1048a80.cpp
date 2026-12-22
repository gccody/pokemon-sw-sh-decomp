// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7847d0;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
};
struct Unk_240af78 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_240af78(void*);
};
struct Unk_1048d70_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
void Unk_7bf610(void*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_1048de0(void*, void*);

// 0x7101048a80
Unk_240af78::Unk_240af78(void* a0) : Unk_239a418() {
    Unk_7bf610(a0);
}

// 0x7101048d70
void Unk_1048d70(void* a0, void* a1) {
    Unk_1048d70_Arg1* p1_ = static_cast<Unk_1048d70_Arg1*>(a1);
    u32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p1_));
    if (r0 == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        Unk_1048de0(a0, p1_->vf10(v0));
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (r0 != v0);
}
