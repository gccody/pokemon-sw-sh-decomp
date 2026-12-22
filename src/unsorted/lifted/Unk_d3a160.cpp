// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d3a160_Self {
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
    virtual void vf13(void*);
    u8 _8[0x98];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d3a160_Self, field_a0, 0xa0);

// 0x7100d3a160
void Unk_d3a160(void* a0) {
    Unk_d3a160_Self* self = static_cast<Unk_d3a160_Self*>(a0);
    self->vf13(self->field_a0);
}
