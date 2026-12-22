// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_3187b0_T;
struct Unk_3187b0_Self {
    u64 _0[0x20];
    u32 field_100;
    u8 _104[0x4];
    u8 field_108[0x18];
    u64 field_120;
    u16 field_128;
    bool field_12a;
    bool field_12b;
};
PKMN_OFFSET_ASSERT(Unk_3187b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_3187b0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_3187b0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_3187b0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_3187b0_Self, field_12a, 0x12a);
PKMN_OFFSET_ASSERT(Unk_3187b0_Self, field_12b, 0x12b);
struct Unk_3187b0_Arg1 {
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
    virtual void vf19(void*, u32);
};

// 0x71003187b0
void Unk_3187b0(Unk_3187b0_T* a0, void* a1, bool a2) {
    Unk_3187b0_Self* self = reinterpret_cast<Unk_3187b0_Self*>(a0);
    Unk_3187b0_Arg1* p1_ = static_cast<Unk_3187b0_Arg1*>(a1);
    self->field_100 = 0;
    self->field_120 = 0;
    memset(self->field_108, 0, 0x14);
    self->field_128 = 1;
    self->field_12a = false;
    self->field_12b = a2;
    p1_->vf19(self, 0);
    self->field_12a = !a2;
}
