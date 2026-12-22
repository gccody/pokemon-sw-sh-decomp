// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_91d9f0_Self {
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
    virtual void vf11(void*);
    virtual void vf12();
    u8 _8[0x70];
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_91d9f0_Self, field_78, 0x78);
struct Unk_91db00_Self {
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
};

// 0x710091d9f0
void Unk_91d9f0(void* a0) {
    Unk_91d9f0_Self* self = static_cast<Unk_91d9f0_Self*>(a0);
    self->vf11(self->field_78);
    self->vf12();
}

// 0x710091db00
void Unk_91db00(void* a0) {
    Unk_91db00_Self* self = static_cast<Unk_91db00_Self*>(a0);
    self->vf14();
}
