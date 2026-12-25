// Scope: common
#include <types.h>
struct Unk_78ed40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(void*, u32);
    f32 field_8;
    f32 field_c;
    u32 field_10;
    u32 field_14;
    f32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    f32 field_28;
    bool field_2c;
    bool field_2d;
    bool field_2e;
    bool field_2f;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
};
// 0x710078ed40
bool Unk_78ed40(Unk_78ed40_Self* self, void*, void* a2, u32 a3) {
    if (a3 != 0) {
        return self->vf6(a2, a3);
    }
    self->field_8 = 0.0f;
    self->field_c = 1.0f;
    self->field_10 = 0x400;
    self->field_14 = 1;
    self->field_18 = 1.0f;
    self->field_1c = 10;
    self->field_20 = 10;
    self->field_24 = 1;
    self->field_28 = 1.0f;
    self->field_2c = true;
    self->field_2d = true;
    self->field_2e = true;
    self->field_2f = true;
    self->field_34 = 0x400;
    self->field_38 = 4;
    self->field_3c = 1;
    return true;
}
