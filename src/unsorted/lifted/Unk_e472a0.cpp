// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e472a0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual bool vf10();
    u8 _8[0x4c];
    u32 field_54;
    u8 field_58;
    u8 _59[0x1];
    u8 field_5a;
    u8 _5b[0x1];
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_e472a0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_e472a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e472a0_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_e472a0_Self, field_5c, 0x5c);

// 0x7100e472a0
void Unk_e472a0(void* a0) {
    Unk_e472a0_Self* self = static_cast<Unk_e472a0_Self*>(a0);
    u32 v0 = self->field_54;
    if (v0 != 3) {
        if (v0 == 1) {
            if (self->vf6()) {
                self->field_58 = 1;
                self->field_54 = 0;
            }
        } else {
            if (v0 == 2) {
                self->vf8();
                return;
            }
        }
        return;
    }
    self->vf8();
    if (!self->vf10()) {
        return;
    }
    self->field_5c = 0;
    self->field_5a = 1;
    self->field_54 = 0;
}
