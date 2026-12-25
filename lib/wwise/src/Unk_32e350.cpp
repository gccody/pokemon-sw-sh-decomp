// Scope: common
#include <types.h>
struct Unk_32e350_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
inline Unk_32e350_Vector operator-(const Unk_32e350_Vector& a0, const Unk_32e350_Vector& a1) {
    Unk_32e350_Vector v;
    v.field_0 = a0.field_0 - a1.field_0;
    v.field_4 = a0.field_4 - a1.field_4;
    v.field_8 = a0.field_8 - a1.field_8;
    return v;
}
inline f32 operator*(const Unk_32e350_Vector& a0, const Unk_32e350_Vector& a1) {
    return a0.field_0 * a1.field_0 + a0.field_4 * a1.field_4 + a0.field_8 * a1.field_8;
}
struct Unk_32e350_Self {
    u8 _0[0x3c];
    Unk_32e350_Vector field_3c[3];
    u8 _60[0x18];
    Unk_32e350_Vector field_78;
};
struct Unk_3969e0_Item {
    u8 _0[0x18];
    Unk_32e350_Vector field_18;
    f32 field_24;
};
void Unk_32e3d0(f32* a0, f32* a1, f32 a2, f32 a3, f32 a4, f32 a5);
// 0x710032e350
void Unk_32e350(Unk_32e350_Self* self, Unk_3969e0_Item* a1, f32* a2, f32* a3) {
    *a2 = 0.0f;
    *a3 = 0.0f;
    if (a1->field_24 > 0.0f) {
        Unk_32e350_Vector v = a1->field_18;
        v = v - self->field_78;
        f32 x = self->field_3c[0] * v;
        f32 y = self->field_3c[1] * v;
        f32 z = self->field_3c[2] * v;
        Unk_32e3d0(a2, a3, x, z, y, a1->field_24);
    }
}
