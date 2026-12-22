// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_NodeB;
struct Unk_3a6e20_Self {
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
    virtual void vf19(void*);
    u8 _8[0x10];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a6e20_Self, field_18, 0x18);
struct Unk_3a6e20_Arg1 {
    u32 field_0;
    u8 _4[0x1d];
    u8 field_21;
    u8 _22[0x1];
    u8 field_23;
};
PKMN_OFFSET_ASSERT(Unk_3a6e20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a6e20_Arg1, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_3a6e20_Arg1, field_23, 0x23);
void Unk_3b3a10(Unk_NodeB*, bool);

// 0x71003a6e20
void Unk_3a6e20(void* a0, void* a1) {
    Unk_3a6e20_Self* self = static_cast<Unk_3a6e20_Self*>(a0);
    Unk_3a6e20_Arg1* p1_ = static_cast<Unk_3a6e20_Arg1*>(a1);
    if (p1_->field_23 != 0 && p1_->field_21 != 0) {
        u32 v0 = p1_->field_0;
        void* p0 = self->field_18;
        if (v0 != 0) {
            if (v0 == 1) {
                Unk_3b3a10(static_cast<Unk_NodeB*>(p0), true);
            } else {
                if (v0 == 2) {
                    Unk_3b3a10(static_cast<Unk_NodeB*>(p0), false);
                }
            }
            self->vf19(p1_);
            return;
        }
        Unk_3b3a10(static_cast<Unk_NodeB*>(p0), false);
    }
    self->vf19(p1_);
}
