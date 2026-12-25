// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_dce490_Self_578;
struct Unk_dce490_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
    u8 _e0[0x158];
    bool field_238;
    u8 _239[0x327];
    float32x4_t field_560;
    u8 _570[0x8];
    Unk_dce490_Self_578* field_578;
    u8 _580[0x1];
    bool field_581;
    u8 _582[0x2];
    u32 field_584;
    f32 field_588;
    f32 field_58c;
    u8 _590[0x4];
    f32 field_594;
    f32 field_598;
    f32 field_59c;
};
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_581, 0x581);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_584, 0x584);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_58c, 0x58c);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_594, 0x594);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_dce490_Self, field_59c, 0x59c);
struct Unk_dce490_Self_578 {
    u64 _0[0x2];
    f32 field_10;
    u8 _14[0x8];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_dce490_Self_578, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dce490_Self_578, field_1c, 0x1c);
void Unk_c6a2d0(void*);
bool Unk_dcec80(void*, void*);
extern "C" float sinf(float);
extern "C" float cosf(float);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100dce490
void Unk_dce490(void* a0) {
    Unk_dce490_Self* self = static_cast<Unk_dce490_Self*>(a0);
    Unk_c6a2d0(self);
    f32 v0 = self->field_578->field_10;
    self->field_c0 = 1;
    self->field_d0 =
        vsetq_lane_f32(v0, vsetq_lane_f32(v0, vsetq_lane_f32(v0, vdupq_n_f32(0.0f), 0), 1), 2);
    u64 l0;
    l0 = 0x42e77f2cdb3076b5;
    if (Unk_dcec80(self, &l0)) {
        float32x4_t v1 = self->field_560;
        v1 = vsetq_lane_f32(vgetq_lane_f32(self->field_b0, 1), v1, 1);
        f32 v2 = sinf(self->field_594) * self->field_58c;
        f32 v3 = cosf(self->field_594) * self->field_588;
        float32x4_t v4 = vsetq_lane_f32(v2, vsetq_lane_f32(v3, vdupq_n_f32(0.0f), 0), 2);
        float32x4_t v5 = Unk_Rotate(v4, Unk_972c70(self->field_59c, 0.0f, 0.0f));
        self->field_c0 = 1;
        self->field_b0 = v1 + v5;
        self->field_594 = self->field_598 + self->field_594;
    }
    if (!self->field_581) {
        return;
    }
    Unk_dce490_Self_578* p0 = self->field_578;
    u32 v9 = self->field_584;
    if (v9 >= p0->field_1c) {
        self->field_581 = false;
        self->field_238 = false;
    }
    self->field_584 = v9 + 1;
}
