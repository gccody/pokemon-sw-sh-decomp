// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13ff280_Self {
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
    u8 _8[0x278];
    u8 field_280;
};
PKMN_OFFSET_ASSERT(Unk_13ff280_Self, field_280, 0x280);
void Unk_13a3250(void*, u32);
void Unk_66b8c0(void*);
void Unk_13a33c0(void*);

// 0x71013ff280
void Unk_13ff280(void* a0, u32 a1) {
    Unk_13ff280_Self* self = static_cast<Unk_13ff280_Self*>(a0);
    if (self->field_280 == 0) {
        return;
    }
    Unk_13a3250(self, a1);
    Unk_66b8c0(self);
    self->vf12();
    Unk_13a33c0(self);
}
