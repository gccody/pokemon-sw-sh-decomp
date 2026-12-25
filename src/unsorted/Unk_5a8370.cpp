// Scope: common
#include <arm_neon.h>

#include <types.h>

struct Unk_65cd10;
struct Unk_65cd10_arg1;
struct Unk_65cd10_arg2;
struct Unk_65cd10_arg3;
void Unk_65cd10_set(Unk_65cd10*,
                    const Unk_65cd10_arg1*,
                    const Unk_65cd10_arg2*,
                    const Unk_65cd10_arg3*);

struct Unk_5a8370_Result {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
};
PKMN_SIZE_ASSERT(Unk_5a8370_Result, 0x30);

struct Unk_5a8370_Self {
    u8 _0[0xa];
    s16 field_a;
    float32x4_t field_10[3];
    float32x4_t field_40[3];
};
PKMN_OFFSET_ASSERT(Unk_5a8370_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a8370_Self, field_40, 0x40);

// 0x71005a8370
Unk_5a8370_Result Unk_5a8370(void* a0) {
    Unk_5a8370_Self* self = static_cast<Unk_5a8370_Self*>(a0);
    Unk_5a8370_Result result;
    float32x4_t x, y, z;
    if (self->field_a >= 0) {
        x = self->field_10[0] - self->field_40[0];
        y = self->field_10[1] - self->field_40[1];
        z = self->field_10[2] - self->field_40[2];
    } else {
        x = vdupq_n_f32(0.0f);
        y = vdupq_n_f32(0.0f);
        z = vdupq_n_f32(0.0f);
    }
    Unk_65cd10_set(
        reinterpret_cast<Unk_65cd10*>(&result), reinterpret_cast<const Unk_65cd10_arg1*>(&x),
        reinterpret_cast<const Unk_65cd10_arg2*>(&y), reinterpret_cast<const Unk_65cd10_arg3*>(&z));
    return result;
}
