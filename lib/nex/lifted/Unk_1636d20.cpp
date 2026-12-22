// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1636d20_Arg1 {
    virtual void vf0();
    virtual Unk_1636d20_Arg1* vf1();
};
struct Unk_1636d20_Self {
    u8 _0[0x28];
    Unk_1636d20_Arg1* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1636d20_Self, field_28, 0x28);

// 0x7101636d20
Unk_1636d20_Arg1* Unk_1636d20(void* a0, void* a1) {
    Unk_1636d20_Self* self = static_cast<Unk_1636d20_Self*>(a0);
    Unk_1636d20_Arg1* p1_ = static_cast<Unk_1636d20_Arg1*>(a1);
    Unk_1636d20_Arg1* p0 = self->field_28;
    Unk_1636d20_Arg1* p1;
    if (p0 != nullptr) {
        Unk_1636d20_Arg1* r0 = p0->vf1();
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_28 = p1_;
    return p1;
}
