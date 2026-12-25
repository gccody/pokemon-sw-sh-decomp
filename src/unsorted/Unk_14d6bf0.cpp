// Scope: common
#include <types.h>
struct Unk_14d6bf0_Self_80;
struct Unk_23c44f8 {
    void Unk_142a1b0();
    u64 _0[0x10];
    Unk_14d6bf0_Self_80* field_80;
    u32 field_88;
    u32 field_8c;
    u32 field_90;
    s32 field_94;
    s32 field_98;
};
struct Unk_14d6bf0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32, f32);
};
extern f32 (*Unk_23c1e98)(f32);

static inline f32 Unk_14d6bf0_Ease(f32 rate, f32 from, f32 to) {
    return (to - from) * Unk_23c1e98(rate) + from;
}

// 0x71014d6bf0
void Unk_14d6bf0(void* a0, u32 a1) {
    Unk_23c44f8* self = static_cast<Unk_23c44f8*>(a0);
    const s32 time = self->field_98 + a1;
    self->field_98 = self->field_94 < time ? self->field_94 : time;
    const f32 rate = static_cast<f32>(self->field_98) / static_cast<f32>(self->field_94);
    const f32 from = static_cast<f32>(self->field_88);
    const f32 to = static_cast<f32>(self->field_90);
    const f32 r = Unk_23c1e98(rate);
    const f32 value = (to - from) * r + from;
    self->field_80->vf5(self->field_8c, value);
    if (self->field_94 <= self->field_98)
        self->Unk_142a1b0();
}
