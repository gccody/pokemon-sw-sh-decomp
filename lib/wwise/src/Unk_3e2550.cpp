// Scope: common
#include <types.h>

struct Unk_3e2550_Item {
    u8 _0[0x10];
    f32 field_10;
    u8 _14[4];
};
struct Unk_3e2550_Array {
    Unk_3e2550_Item* field_0;
    u32 field_8;

    f32 Unk_Product() const {
        f32 product = 1.0f;
        for (Unk_3e2550_Item* p = field_0; p != field_0 + field_8; ++p) {
            product *= p->field_10;
        }
        return product;
    }
};
struct Unk_3e2550_Self {
    u8 _0[0x50];
    bool field_50;
    u8 _51[0x67];
    void* field_b8;
    u8 _c0[0xa0];
    Unk_3e2550_Array field_160;
};
void Unk_38cab0(void* a0, void* a1, u32 a2, f32 a3);
void Unk_3c3a10(void* a0, void* a1);
// 0x71003e2550
void Unk_3e2550(void* a0, void* a1, bool a2, f32 a3) {
    Unk_3e2550_Self* self = static_cast<Unk_3e2550_Self*>(a0);
    Unk_38cab0(&self->field_160, a1, a2, a3);
    self->field_50 = self->field_160.Unk_Product() == 0.0f;
    if (self->field_50) {
        Unk_3c3a10(self->field_b8, self);
    }
}
