// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_167e3a0_Arg1 {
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
    virtual u32 vf12();
};
struct Unk_167e3a0_Self_558 {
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
    virtual u32 vf12();
};
struct Unk_167e3a0_Self {
    u8 _0[0x558];
    Unk_167e3a0_Self_558* field_558;
};
PKMN_OFFSET_ASSERT(Unk_167e3a0_Self, field_558, 0x558);
void Unk_1686260(void*, void*);

// 0x710167e3a0
nn::pia::Unk_165e060 Unk_167e3a0(void* a0, void* a1) {
    Unk_167e3a0_Self* self = static_cast<Unk_167e3a0_Self*>(a0);
    Unk_167e3a0_Arg1* p1_ = static_cast<Unk_167e3a0_Arg1*>(a1);
    if (p1_ != nullptr) {
        u32 r0 = p1_->vf12();
        if (r0 == self->field_558->vf12()) {
            Unk_1686260(p1_, self->field_558);
            return nn::pia::Unk_165e060Value<0>();
        }
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
