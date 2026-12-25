// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_140bca0_Vec {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_140bca0_Self {
    u8 _0[0x178];
    const Unk_140bca0_Vec* field_178;
};

// 0x710140bca0
void Unk_140bca0(void* a0, void* a1, bool a2) {
    Unk_140bca0_Self* self = static_cast<Unk_140bca0_Self*>(a0);
    float32x4_t& out = *static_cast<float32x4_t*>(a1);
    out = vsetq_lane_f32(self->field_178->field_0, out, 0);
    out = vsetq_lane_f32(self->field_178->field_4, out, 1);
    out = vsetq_lane_f32(self->field_178->field_8, out, 2);
    out = vsetq_lane_f32(0.0f, out, 3);
    if (a2)
        ++self->field_178;
}
