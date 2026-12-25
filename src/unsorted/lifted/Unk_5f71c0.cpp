// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5f7200_Self;
struct Unk_5f83e0;
struct Unk_5f71c0_Self_8 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
};
struct Unk_5f71c0_Self {
    u64 _0[0x1];
    Unk_5f71c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f71c0_Self, field_8, 0x8);
void Unk_5f7200(Unk_5f7200_Self*, Unk_5f83e0*);
extern void* Unk_24ba120;

// 0x71005f71c0
void Unk_5f71c0(void* a0) {
    Unk_5f71c0_Self* self = static_cast<Unk_5f71c0_Self*>(a0);
    self->field_8->vf17();
    Unk_5f7200(static_cast<Unk_5f7200_Self*>(Unk_24ba120), reinterpret_cast<Unk_5f83e0*>(self));
}
