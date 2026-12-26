// Scope: common
// Wwise: whether a playing sound is too quiet to hear. Placeholder names.
#include "Unk_FastMath.h"

extern f32 Unk_2384978;  // the level that can't be heard any more

// A playing sound (vtable 0x710237ff18).
struct Unk_34f0f0_Self {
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
    // Not the type of vf11: the two calls below aren't one in the original.
    virtual u32 vf10(void* arg1);
    virtual void vf11();

    u8 _8[0x58];
    f32 field_60;  // decibels
    f32 field_64;  // a level
    u8 _68[0x20];
    f32 field_88;  // decibels
    u8 _8c[0xc8];
    u16 field_154_0 : 5;
    u16 field_154_5 : 1;
    u16 field_154_6 : 3;
    u16 field_154_9 : 1;
};
PKMN_OFFSET_ASSERT(Unk_34f0f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_34f0f0_Self, field_88, 0x88);

// 0x710034f0f0
bool Unk_34f0f0(Unk_34f0f0_Self* self, void* arg1) {
    if (!self->field_154_5)
        self->vf10(arg1);
    else if (self->field_154_9)
        self->vf11();
    return Unk_FromDecibels(self->field_60) * self->field_64 * Unk_FromDecibels(self->field_88) <=
           Unk_2384978;
}
