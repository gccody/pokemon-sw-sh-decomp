// Scope: common
// nn::ui2d::TextBox: gives it a font, and the font's size. Placeholder names.
#include <types.h>

struct Unk_17b5d30_Size {
    bool operator==(const Unk_17b5d30_Size& other) const {
        return field_0 == other.field_0 && field_4 == other.field_4;
    }
    bool operator!=(const Unk_17b5d30_Size& other) const { return !(*this == other); }
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17b5d30_Size, field_4, 0x4);

struct Unk_17b7520_Font {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4();
    virtual int vf5();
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
    virtual int vf21();
};

struct Unk_17b5d30_Self {
    u8 _0[0xf0];
    Unk_17b7520_Font* field_f0;
    Unk_17b5d30_Size field_f8;
    u8 _100[0x14];
    u8 field_114_0 : 2;
    u8 field_114_2 : 1;  // changed
    u8 field_114_3 : 5;
    u16 field_114_8 : 8;
    f32 field_118;
    u8 _11c[0x18];
    f32 field_134;
};
PKMN_OFFSET_ASSERT(Unk_17b5d30_Self, field_134, 0x134);

inline void Unk_17b76e0(Unk_17b5d30_Self* self, const Unk_17b5d30_Size& size) {
    bool changed = self->field_f8 != size;
    self->field_114_2 |= changed;
    if (!changed) {
        return;
    }
    if (self->field_f8.field_4 == 0.0f) {
        self->field_f8 = size;
        return;
    }
    f32 ratio = self->field_f8.field_0 / self->field_f8.field_4;
    f32 first = ratio * self->field_118;
    f32 second = ratio * self->field_134;
    self->field_f8 = size;
    f32 inverse = self->field_f8.field_4 / self->field_f8.field_0;
    self->field_118 = first * inverse;
    self->field_134 = second * inverse;
}

// 0x71017b7520
void Unk_17b7520(void* a0, void* a1) {
    Unk_17b5d30_Self* self = static_cast<Unk_17b5d30_Self*>(a0);
    Unk_17b7520_Font* font = static_cast<Unk_17b7520_Font*>(a1);
    if (font != nullptr && font->vf21() != 1)
        return;
    bool changed = self->field_f0 != font;
    self->field_114_2 |= changed;
    if (!changed)
        return;
    self->field_f0 = font;
    if (self->field_f0 != nullptr) {
        Unk_17b5d30_Size size;
        size.field_0 = self->field_f0->vf4();
        size.field_4 = self->field_f0->vf5();
        Unk_17b76e0(self, size);
    } else {
        Unk_17b5d30_Size size = {0.0f, 0.0f};
        Unk_17b76e0(self, size);
    }
}
