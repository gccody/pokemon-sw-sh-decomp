// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_38e030_Self_200 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(u32);
};
struct Unk_38e030_Self {
    u8 _0[0x16d];
    u8 field_16d;
    u8 _16e[0x92];
    Unk_38e030_Self_200* field_200;
};
PKMN_OFFSET_ASSERT(Unk_38e030_Self, field_16d, 0x16d);
PKMN_OFFSET_ASSERT(Unk_38e030_Self, field_200, 0x200);

// 0x710038e030
void Unk_38e030(void* a0, u32 a1) {
    Unk_38e030_Self* self = static_cast<Unk_38e030_Self*>(a0);
    if (self->field_16d & 8) {
        return;
    }
    Unk_38e030_Self_200* p0 = self->field_200;
    if (p0 == nullptr) {
        return;
    }
    p0->vf25(a1);
}
