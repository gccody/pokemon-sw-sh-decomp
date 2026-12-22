// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c67520_Self_b0_0 {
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
    virtual bool vf14();
};
struct Unk_c67520_Self {
    u64 _0[0x16];
    Unk_c67520_Self_b0_0** field_b0;
    Unk_c67520_Self_b0_0** field_b8;
    u8 _c0[0x20];
    void* field_e0;
    void* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_c67520_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c67520_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c67520_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c67520_Self, field_e8, 0xe8);

// 0x7100c67520
bool Unk_c67520(void* a0) {
    Unk_c67520_Self* self = static_cast<Unk_c67520_Self*>(a0);
    if (self->field_e0 != self->field_e8) {
        return true;
    }
    Unk_c67520_Self_b0_0** p0 = self->field_b0;
    Unk_c67520_Self_b0_0** p1 = self->field_b8;
    Unk_c67520_Self_b0_0** p2 = p0;
    while (p2 != p1) {
        if (!(*p2)->vf14()) {
            return true;
        }
        p2 = p2 + 1;
    }
    return false;
}
