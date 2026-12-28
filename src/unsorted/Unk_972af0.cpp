// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_971650_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
struct Unk_972af0_Local70 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_972af0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_972af0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_972af0_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_972af0_Local70, field_30, 0x30);
struct Unk_972af0_Self {
    u64 _0[0x78];
    float32x4_t field_3c0;
    float32x4_t field_3d0;
    float32x4_t field_3e0;
    u8 _3f0[0x4];
    f32 field_3f4;
    u8 _3f8[0x28];
    float32x4_t field_420;
    float32x4_t field_430;
};
PKMN_OFFSET_ASSERT(Unk_972af0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_972af0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_972af0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_972af0_Self, field_3f4, 0x3f4);
PKMN_OFFSET_ASSERT(Unk_972af0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_972af0_Self, field_430, 0x430);
bool Unk_9773f0(void*, u32, void*);
class Unk_970170_Self;
Unk_971650_Matrix4 Unk_971650(Unk_970170_Self*, float32x4_t);

// 0x7100972af0
void Unk_972af0(void* a0, u32 a1, void* a2) {
    Unk_972af0_Self* self = static_cast<Unk_972af0_Self*>(a0);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    Unk_972af0_Local70 l0;
    u32 v0;
    bool v1;
    Unk_971650_Matrix4 r0;
    float32x4_t v2;
    f32 v3;
    if (!Unk_9773f0(self, a1, &l0)) {
        v0 = 1;
        v1 = Unk_9773f0(self, a1 - 7 < 3 ? 4 : 5, &l0);
    } else {
        v0 = a1;
        v1 = true;
    }
    if (v1) {
        r0 = Unk_971650(reinterpret_cast<Unk_970170_Self*>(self), l0.field_30);
        v2 = r0.field_30;
        l0.field_0 = r0.field_0;
        l0.field_10 = r0.field_10;
        l0.field_20 = r0.field_20;
        l0.field_30 = v2;
        *p2_ = v2;
        if (v0 == 0) {
            v3 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(self) + 0x3e4);
            if (v3 < 0.0f) {
                f32 height = v3 * self->field_3f4;
                *p2_ = vsetq_lane_f32(vgetq_lane_f32(v2, 1) - height, v2, 1);
            }
        }
    } else {
        *p2_ =
            self->field_3c0 + self->field_3d0 + self->field_3e0 + self->field_420 + self->field_430;
    }
}
