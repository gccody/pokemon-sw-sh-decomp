// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6dd6f0_Self_18;
struct Unk_6dd6f0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_6dd6f0_Self_18* vf3();
};
struct Unk_6dd6f0_Self {
    u8 _0[0x18];
    Unk_6dd6f0_Self_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6dd6f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6dd6f0_Self, field_20, 0x20);
struct Unk_6dd6f0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6dd6f0_Self_18, field_48, 0x48);

// 0x71006dd6f0
Unk_6dd6f0_Self_18* Unk_6dd6f0(void* a0) {
    Unk_6dd6f0_Self* self = static_cast<Unk_6dd6f0_Self*>(a0);
    Unk_6dd6f0_Self_18* p0 = self->field_18;
    Unk_6dd6f0_Self_18* p1;
    if (p0 != nullptr) {
        Unk_6dd6f0_Self_18* r0 = reinterpret_cast<Unk_6dd6f0_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_18 = nullptr;
    self->field_20 = 0;
    return p1;
}
