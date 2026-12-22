// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_340a40_Arg1 {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43(u32, u64, u32, s32, u32, f32);
};
struct Unk_340a40_Self {
    u8 _0[0x36];
    u8 field_36;
    u8 _37[0x1e];
    u8 field_55;
};
PKMN_OFFSET_ASSERT(Unk_340a40_Self, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_340a40_Self, field_55, 0x55);
u32 Unk_33e2d0(void*);

// 0x7100340a40
void Unk_340a40(void* a0, void* a1, u64 a2) {
    Unk_340a40_Self* self = static_cast<Unk_340a40_Self*>(a0);
    Unk_340a40_Arg1* p1_ = static_cast<Unk_340a40_Arg1*>(a1);
    u8 v0 = self->field_55;
    p1_->vf43(v0, a2, 0, self->field_36 & 0x1f, Unk_33e2d0(self), 0.0f);
}
