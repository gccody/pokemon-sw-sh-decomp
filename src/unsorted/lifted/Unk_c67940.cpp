// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c67940_Self_b0_0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
};
struct Unk_c67940_Self {
    u64 _0[0xb];
    u8 field_58[0x58];
    Unk_c67940_Self_b0_0** field_b0;
    Unk_c67940_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_c67940_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c67940_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c67940_Self, field_b8, 0xb8);
bool Unk_7c2db0(void*, u32);

// 0x7100c67940
bool Unk_c67940(void* a0, bool a1) {
    Unk_c67940_Self* self = static_cast<Unk_c67940_Self*>(a0);
    Unk_c67940_Self_b0_0** p0 = self->field_b0;
    Unk_c67940_Self_b0_0** p1 = self->field_b8;
    if (p0 != p1) {
        Unk_c67940_Self_b0_0** p2 = p0;
        do {
            Unk_c67940_Self_b0_0** p3 = p2 + 1;
            if ((*p2)->vf17()) {
                return true;
            }
            p2 = p3;
        } while (p1 != p2);
    }
    if (a1 && !Unk_7c2db0(self->field_58, 1)) {
        return true;
    }
    return false;
}
