// Scope: common
// Lifted from the original's instructions by tools/liftgen.py and finished by
// hand: placeholder types and names. Rename and move once the owning classes
// are known.
#include <arm_neon.h>
#include <types.h>
struct Unk_c12ad0_Self {
    u8 _0[0x348];
    s32 field_348;
    float32x4_t field_350;
    float32x4_t field_360;
    bool field_370;
    bool field_371;
};
void Unk_140b690(u64, void*, u32);
void Unk_140bd40(void*, void*, u32);
static const float32x4_t Unk_1b13350 = {255.0f, 255.0f, 255.0f, 0.0f};
static const float32x4_t Unk_1b13e70 = {0.0f, 0.0f, 0.0f, 255.0f};

// 0x7100c12ad0
void Unk_c12ad0(void* a0, void* stream) {
    Unk_c12ad0_Self* self = static_cast<Unk_c12ad0_Self*>(a0);
    Unk_140b690(reinterpret_cast<u64>(stream), &self->field_348, 1);
    Unk_140bd40(stream, &self->field_370, 1);
    Unk_140bd40(stream, &self->field_371, 1);
    const bool none = self->field_348 == 0;
    self->field_350 = none ? Unk_1b13350 : vdupq_n_f32(0.0f);
    self->field_360 = none ? vdupq_n_f32(255.0f) : Unk_1b13e70;
}
