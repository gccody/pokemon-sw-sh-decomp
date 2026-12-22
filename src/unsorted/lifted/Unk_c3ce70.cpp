// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c3ce70_Self_90;
struct Unk_c3ce70_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_c3ce70_Self_90* vf3();
};
struct Unk_c3ce70_Self {
    u8 _0[0x90];
    Unk_c3ce70_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c3ce70_Self, field_90, 0x90);
struct Unk_c3ce70_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3ce70_Self_90, field_48, 0x48);

// 0x7100c3ce70
Unk_c3ce70_Self_90* Unk_c3ce70(void* a0, void* a1) {
    Unk_c3ce70_Self* self = static_cast<Unk_c3ce70_Self*>(a0);
    Unk_c3ce70_Self_90** p1_ = static_cast<Unk_c3ce70_Self_90**>(a1);
    Unk_c3ce70_Self_90* p0 = self->field_90;
    Unk_c3ce70_Self_90* p1;
    if (p0 != nullptr) {
        Unk_c3ce70_Self_90* r0 = reinterpret_cast<Unk_c3ce70_Self_90_48*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_c3ce70_Self_90* p2 = *p1_;
    *p1_ = nullptr;
    self->field_90 = p2;
    return p1;
}
