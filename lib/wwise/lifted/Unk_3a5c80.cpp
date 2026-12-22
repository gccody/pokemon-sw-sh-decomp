// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a5c80_Self {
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
    virtual u64 vf14();
    virtual u64 vf15();
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3a5c80_Self, field_8, 0x8);

// 0x71003a5c80
u64 Unk_3a5c80(void* a0) {
    Unk_3a5c80_Self* self = static_cast<Unk_3a5c80_Self*>(a0);
    u64 v0;
    if (self->field_8 != 0) {
        u64 r0 = self->vf14();
        v0 = r0;
    } else {
        self->vf13();
        u64 r1 = self->vf15();
        v0 = r1;
    }
    self->field_8 = 0;
    return v0;
}
