// Scope: common
// Takes the difference of each pair of two lists' members. Placeholder names:
// rename once the classes are known.
#include <types.h>
struct Unk_239a418;
struct Unk_7847d0;
struct Unk_8c96b0_Arg1 {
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
    virtual void vf10();
    virtual void* vf11(u32);
};
struct Unk_8c96b0_Self {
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
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_7656d0(void*);
u32 Unk_7651c0(void*);
u32 Unk_764b40(Unk_239a418*);
void Unk_7655f0(void*, u32);

// 0x71008c96b0
void Unk_8c96b0(void* a0, void* a1) {
    Unk_8c96b0_Self* self = static_cast<Unk_8c96b0_Self*>(a0);
    Unk_8c96b0_Arg1* other = static_cast<Unk_8c96b0_Arg1*>(a1);
    const u32 count = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self));
    for (u32 i = 0; i < count; ++i) {
        void* from = other->vf11(i);
        void* to = self->vf10(i);
        if (Unk_7656d0(to))
            continue;
        const u32 before = Unk_7651c0(from);
        const u32 now = Unk_7651c0(to);
        if (now <= before)
            continue;
        if (Unk_764b40(static_cast<Unk_239a418*>(from)) ==
            Unk_764b40(static_cast<Unk_239a418*>(to)))
            Unk_7655f0(to, now - before);
    }
}
