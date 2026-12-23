// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b0c0_Self_270 {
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
    virtual void vf10(void*, u32);
};
struct Unk_59b0c0_Self {
    u64 _0[0x4e];
    Unk_59b0c0_Self_270* field_270;
};
PKMN_OFFSET_ASSERT(Unk_59b0c0_Self, field_270, 0x270);

// 0x710059b0c0
void Unk_59b0c0(void* a0, void* a1, u32 a2) {
    Unk_59b0c0_Self* self = static_cast<Unk_59b0c0_Self*>(a0);
    self->field_270->vf10(a1, a2);
}
