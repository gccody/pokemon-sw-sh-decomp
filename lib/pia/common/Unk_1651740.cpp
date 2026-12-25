// Scope: common
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_165c600 { u64 field_0; };
void Unk_165c600_call(Unk_165c600*);
struct Unk_2460778 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_165e060 vf7(u64);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void* vf12();
    u8 _8[0x30];
    u8 field_38;
    u8 _39[0xf];
    u32 field_48;
    u8 _4c;
    bool field_4d;
    void* field_50[32];
    Unk_165c600 field_150;
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_2460778, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2460778, field_4d, 0x4d);
PKMN_OFFSET_ASSERT(Unk_2460778, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2460778, field_150, 0x150);

static inline Unk_165c600 Unk_Now() { Unk_165c600 now = {0}; Unk_165c600_call(&now); return now; }

// 0x7101651740
Unk_165e060 Unk_1651740(Unk_2460778* self, u64 a1) {
    Unk_165e060 result = self->Unk_2460778::vf7(a1);
    if (result.m_Value != 0) {
        return result;
    }
    if (self->field_38 >= 32) {
        return Unk_165e060Value<0x10c08>();
    }
    void* p = self->vf12();
    self->field_50[self->field_38] = p;
    self->field_48 = 0;
    self->field_4d = false;
    self->field_150 = Unk_Now();
    self->field_158 = 0;
    return Unk_165e060Value<0>();
}
