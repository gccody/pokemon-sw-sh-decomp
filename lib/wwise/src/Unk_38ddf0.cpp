// Scope: common
#include <types.h>
struct Unk_38ddf0_Point {
    f32 field_0;
    u8 _4[8];
};
struct Unk_38ddf0_Curve {
    Unk_38ddf0_Point* field_0;
    u32 field_8;
};
struct Unk_38ddf0_Data {
    u8 _0[0x30];
    Unk_38ddf0_Curve field_30[7];
    u8 field_a0;
};
void Unk_34ee20(void* a0, Unk_38ddf0_Data** a1);
struct Unk_38ddf0_Self {
    u8 _0[0x18];
    u8 field_18[0x154];
    u16 field_16c_0 : 2;
    u16 field_16c_2 : 2;
    u16 field_16c_4 : 12;
    u8 _170[0x10c];
    f32 field_27c;
    f32 field_280;
};
// 0x710038ddf0
s32 Unk_38ddf0(Unk_38ddf0_Self* self, f32 a1) {
    f32 value = self->field_27c;
    if (self->field_16c_2 == 1) {
        Unk_38ddf0_Data* data;
        Unk_34ee20(self->field_18, &data);
        if (data != nullptr && data->field_a0 != 0xff) {
            Unk_38ddf0_Curve* curve = &data->field_30[data->field_a0];
            if (curve->field_0 != nullptr) {
                f32 some = 0.0f;
                if (self->field_280 != 0.0f) {
                    f32 max = curve->field_0[curve->field_8 - 1].field_0;
                    if (max > a1 && max > 0.0f)
                        some = a1 / max * self->field_280;
                    else
                        some = self->field_280;
                }
                value = some + value;
                value = value < 0.0f ? 0.0f : value;
                value = value > 100.0f ? 100.0f : value;
            }
        }
    }
    return static_cast<s32>(value);
}
