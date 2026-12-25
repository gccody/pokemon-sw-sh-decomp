// Scope: common
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_174e350;
extern void* Unk_27fc2d8;
struct Unk_16ab5c0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual bool vf7();
};
struct Unk_16ab5c0_T { u8 _0[0x10]; Unk_16ab5c0_10* field_10; };
Unk_16ab5c0_T* Unk_174e350_get(const Unk_174e350*);
struct Unk_16ab5c0_Self {
    u8 _0[0x48];
    u64 field_48; u64 field_50; u64 field_58; u64 field_60;
    u32 _68; u32 field_6c; u64 _70; bool field_78; u8 _79[0x3f]; bool field_b8; bool field_b9;
};
PKMN_OFFSET_ASSERT(Unk_16ab5c0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_16ab5c0_Self, field_b8, 0xb8);

// 0x71016ab5c0
Unk_165e060 Unk_16ab5c0(void* a0) {
    Unk_16ab5c0_Self* self = static_cast<Unk_16ab5c0_Self*>(a0);
    self->field_48 = 0; self->field_50 = 0; self->field_58 = 0; self->field_60 = 0;
    self->field_78 = false;
    Unk_16ab5c0_T* t = Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8));
    self->field_b8 = t->field_10->vf6();
    self->field_b9 = t->field_10->vf7();
    if (self->field_b8 && self->field_b9) self->field_6c = 2000; else self->field_6c = 5000;
    return Unk_165e060Value<0>();
}
