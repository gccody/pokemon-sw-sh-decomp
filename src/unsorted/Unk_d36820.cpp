// Scope: common
#include <arm_neon.h>
#include <types.h>
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_V {
    float32x4_t v;
};
struct Unk_d36820_Pose {
    Unk_V field_0;
    Unk_V field_10;
    Unk_V field_20;
    u64 field_30;
    u32 field_38;
    f32 field_3c;
};
struct Unk_d36820_Self_4b0 {
    u8 _0[0xa0];
    Unk_d36820_Pose field_a0;
};
struct Unk_d36820_Self {
    u64 _0[0x96];
    Unk_d36820_Self_4b0* field_4b0;
    u8 _4b8[0xa8];
    void* field_560;
    u8 _568[0xc8];
    void* field_630;
};
void Unk_d35c00(void*, void*);
struct Unk_d36820_Vec4 {
    float32x4_t value;
};
float32x4_t Unk_ce8ca0(void*);
void Unk_d37660(void*, void*, void*);
void Unk_d38270(void*);

// 0x7100d36820
void Unk_d36820(void* a0, void* a1) {
    Unk_d36820_Self* self = static_cast<Unk_d36820_Self*>(a0);
    const f32 v0 = self->field_4b0->field_a0.field_3c;
    Unk_d35c00(self, a1);
    if (!(v0 <= 0.0f) && !(v0 >= 1.0f))
        return;
    const f32 v1 = self->field_4b0->field_a0.field_3c;
    if (!(v1 <= 0.0f) && !(v1 >= 1.0f))
        return;
    float32x4_t l0 = Unk_ce8ca0(self);
    Unk_d36820_Pose l1 = self->field_4b0->field_a0;
    Unk_d37660(self->field_630, &l0, &l1);
    Unk_d38270(self->field_560);
}
