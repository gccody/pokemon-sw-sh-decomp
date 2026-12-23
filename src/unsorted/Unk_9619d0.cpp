// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_23c4ef0_Vec;
struct Unk_9619d0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9619d0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9619d0_Local40, field_8, 0x8);
struct Unk_9619d0_Self {
    u32 _0[0x5bf];
    u32 field_16fc;
    u8 _1700[0x4];
    u32 field_1704;
    u32 field_1708;
    u32 field_170c;
    u32 field_1710;
    u32 field_1714;
    u32 field_1718;
    u32 field_171c;
};
PKMN_OFFSET_ASSERT(Unk_9619d0_Self, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_9619d0_Self, field_1704, 0x1704);
PKMN_OFFSET_ASSERT(Unk_9619d0_Self, field_1708, 0x1708);
PKMN_OFFSET_ASSERT(Unk_9619d0_Self, field_170c, 0x170c);
PKMN_OFFSET_ASSERT(Unk_9619d0_Self, field_1710, 0x1710);
PKMN_OFFSET_ASSERT(Unk_9619d0_Self, field_1714, 0x1714);
PKMN_OFFSET_ASSERT(Unk_9619d0_Self, field_1718, 0x1718);
PKMN_OFFSET_ASSERT(Unk_9619d0_Self, field_171c, 0x171c);
void Unk_961cc0(void*, void*, void*, u32, bool);
void Unk_948f20(void*, u32, Unk_23c4ef0_Vec*, s32*);

// 0x71009619d0
void Unk_9619d0(void* a0, u32 a1, void* a2, void* a3) {
    Unk_9619d0_Self* self = static_cast<Unk_9619d0_Self*>(a0);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    float32x4_t* p3_ = static_cast<float32x4_t*>(a3);
    *p2_ = vdupq_n_f32(0.0f);
    *p3_ = vdupq_n_f32(0.0f);
    switch (a1) {
        case 0:
            Unk_961cc0(self, p2_, p3_, self->field_16fc, true);
            break;
        case 1:
            Unk_961cc0(self, p2_, p3_, self->field_16fc, false);
            break;
        case 2: {
            *p2_ = vdupq_n_f32(0.0f);
            *p3_ = vdupq_n_f32(0.0f);
            Unk_9619d0_Local40 l0;
            s32 l1;
            s32 n = 0;
            for (u32 i = 0; i < 7; ++i) {
                u32 v1 = (&self->field_1704)[i];
                if (v1 != 0xff) {
                    l0.field_0 = 0;
                    l0.field_8 = 0;
                    Unk_948f20(self, v1, reinterpret_cast<Unk_23c4ef0_Vec*>(&l0), &l1);
                    *p2_ = *p2_ + *reinterpret_cast<float32x4_t*>(&l0);
                    ++n;
                }
            }
            if (n >= 2) {
                f32 v15 = static_cast<f32>(n);
                float32x4_t v16 = *p2_;
                *p2_ = float32x4_t{vgetq_lane_f32(v16, 0) / v15, vgetq_lane_f32(v16, 1) / v15,
                                   vgetq_lane_f32(v16, 2) / v15, 0.0f};
            }
            u32 v17 = self->field_16fc;
            l0.field_0 = 0;
            l0.field_8 = 0;
            Unk_948f20(self, v17, reinterpret_cast<Unk_23c4ef0_Vec*>(&l0), &l1);
            *p3_ = vsetq_lane_f32(static_cast<f32>((l1 + 0xb4) % 360), *p3_, 1);
            break;
        }
    }
}
