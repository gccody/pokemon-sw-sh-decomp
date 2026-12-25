// Scope: common
// Two calls to one of a list's items, if it is there and answers, with black
// as the colour. One file: their statics lie side by side. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_c44530_Vector {
    Unk_c44530_Vector(f32 x, f32 y, f32 z, f32 w) : field_0{x, y, z, w} {}

    float32x4_t field_0;
};

class Unk_c44530_Item {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a1,
                      const Unk_c44530_Vector& position,
                      const Unk_c44530_Vector& color,
                      u32 a4,
                      bool on,
                      bool a6);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(const Unk_c44530_Vector& value);
};

struct Unk_c44530_Self {
    u8 _0[0x50];
    Unk_c44530_Item* field_50[1];
};
PKMN_OFFSET_ASSERT(Unk_c44530_Self, field_50, 0x50);

// 0x7100c44530
void Unk_c44530(u64 a0, u32 index) {
    Unk_c44530_Self* self = reinterpret_cast<Unk_c44530_Self*>(a0);
    static const Unk_c44530_Vector value(0.0f, 0.0f, 0.0f, 255.0f);
    if (self->field_50[index] != nullptr && self->field_50[index]->vf6())
        self->field_50[index]->vf14(value);
}

// 0x7100c445f0
void Unk_c445f0(u64 a0, u32 index, bool on) {
    Unk_c44530_Self* self = reinterpret_cast<Unk_c44530_Self*>(a0);
    static const Unk_c44530_Vector position(0.0f, 0.0f, 0.0f, 0.0f);
    static const Unk_c44530_Vector color(0.0f, 0.0f, 0.0f, 255.0f);
    if (self->field_50[index] != nullptr && self->field_50[index]->vf6())
        self->field_50[index]->vf10(0, position, color, 2, on, true);
}
