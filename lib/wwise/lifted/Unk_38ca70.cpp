// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_38ca70_Self {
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
    u8 _8[0x198];
    u8 field_1a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_38ca70_Self, field_1a0, 0x1a0);
void Unk_38cab0(void*, void*, u32, f32);

// 0x710038ca70
void Unk_38ca70(void* a0, void* a1, bool a2, f32 a3) {
    Unk_38ca70_Self* self = static_cast<Unk_38ca70_Self*>(a0);
    Unk_38cab0(self->field_1a0, a1, a2, a3);
    self->vf13();
}
