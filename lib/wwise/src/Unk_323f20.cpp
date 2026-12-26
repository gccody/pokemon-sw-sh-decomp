// Scope: common
#include "wwise/src/Unk_321f20.h"

static inline f32 Unk_323f20_Clamp(f32 value, f32 low, f32 high) {
    value = value > low ? value : low;
    return value < high ? value : high;
}

// 0x7100323f20
void Unk_323f20(Unk_321f20_Self* self) {
    if (self->field_158->field_8 != self->field_168.field_0 || self->field_158->field_c != self->field_168.field_4) {
        for (u32 i = 0; i < self->field_128; i++) {
            Unk_328d60(&self->field_140[i], self->field_158->field_8, self->field_158->field_c, self->field_130);
        }
        self->field_120 = (self->field_158->field_60 * 0.001f + self->field_158->field_8) * self->field_130;
    }
    if (self->field_158->field_10 != self->field_168.field_8) {
        self->field_8[0].field_14 =
            Unk_323f20_Clamp(self->field_158->field_10 * 0.0247212f - 1.85409f, 0.0f, 0.61803f);
        self->field_8[1].field_14 =
            Unk_323f20_Clamp(self->field_158->field_10 * 0.0247212f - 1.23606f, 0.0f, 0.61803f);
        self->field_8[2].field_14 =
            Unk_323f20_Clamp(self->field_158->field_10 * 0.0247212f - 0.61803f, 0.0f, 0.61803f);
        f32 gain = self->field_158->field_10 * 0.0247212f;
        gain = gain > 0.0f ? gain : 0.0f;
        self->field_8[3].field_14 = gain < 0.61803f ? gain : 0.61803f;
    }
    if (self->field_158->field_18 != self->field_168.field_10 || self->field_158->field_1c != self->field_168.field_14 ||
        self->field_158->field_20 != self->field_168.field_18) {
        Unk_322a50(self);
    }
    if (self->field_158->field_24 != self->field_168.field_1c || self->field_158->field_28 != self->field_168.field_20 ||
        self->field_158->field_2c != self->field_168.field_24) {
        Unk_3230b0(self);
    }
    if (self->field_158->field_30 != self->field_168.field_28 || self->field_158->field_34 != self->field_168.field_2c ||
        self->field_158->field_38 != self->field_168.field_30) {
        Unk_323190(self);
    }
    self->field_158->field_58 = false;
}
