// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ea5de0_Self_210 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
};
struct Unk_ea5de0_Self {
    u64 _0[0x42];
    Unk_ea5de0_Self_210* field_210;
};
PKMN_OFFSET_ASSERT(Unk_ea5de0_Self, field_210, 0x210);

// 0x7100ea5de0
void Unk_ea5de0(void* a0, u32 a1) {
    Unk_ea5de0_Self* self = static_cast<Unk_ea5de0_Self*>(a0);
    self->field_210->vf7(a1);
}
