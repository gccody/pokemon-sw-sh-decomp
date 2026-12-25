// Scope: common
#include <types.h>

#include "gflib3/Unk_VectorMath.h"

class Unk_c79d50_Self {
public:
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
    virtual void vf10();
    virtual void vf11(void* a1);
    virtual void vf12(void* a1, const float32x4_t& point, void* a3);
    virtual void vf13(void* a1);
    virtual void vf14(void* a1);

    u8 _8[0x188];
    float32x4_t field_190;
    float32x4_t field_1a0;
    u8 _1b0[0x8d0];
    bool field_a80;
    bool field_a81;
    u8 _a82[0x3e];
    f32 field_ac0;
};
PKMN_OFFSET_ASSERT(Unk_c79d50_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_c79d50_Self, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_c79d50_Self, field_ac0, 0xac0);

inline f32 Unk_Clamp(f32 value, f32 low, f32 high) {
    value = value < low ? low : value;
    return value > high ? high : value;
}

inline float32x4_t Unk_Closest(float32x4_t point, float32x4_t low, float32x4_t high) {
    float32x4_t result = {Unk_Clamp(point[0], low[0], high[0]),
                          Unk_Clamp(point[1], low[1], high[1]),
                          Unk_Clamp(point[2], low[2], high[2]), 0.0f};
    return result;
}

// 0x7100c79d50
void Unk_c79d50(Unk_c79d50_Self* self, void* a1, const float32x4_t& point, void* a3) {
    self->field_a81 = self->field_a80;
    float32x4_t offset = Unk_Closest(point, self->field_190, self->field_1a0) - point;
    f32 reach = self->field_ac0 * self->field_ac0;
    self->field_a80 = Unk_Sum(offset * offset) <= reach;
    if (self->field_a80 && !self->field_a81)
        self->vf11(a1);
    if (self->field_a80)
        self->vf12(a1, point, a3);
    if (!self->field_a80 && self->field_a81)
        self->vf13(a1);
    if (!self->field_a80)
        self->vf14(a1);
}
