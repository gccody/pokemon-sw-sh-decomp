// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_d69840;
struct Unk_d69870;
struct Unk_e36820_Rotation;
struct Unk_d6acf0_Self_70;
struct Unk_d6acf0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0x5];
    Unk_d6acf0_Self_70* field_70;
    u8 _78[0x8];
    u8 field_80;
    u8 field_81;
    u8 field_82;
    u8 _83[0xd];
    float32x4_t field_90;
    u8 _a0[0x10];
    float32x4_t field_b0;
    float32x4_t field_c0;
    u8 field_d0;
    u8 field_d1;
    u8 _d2[0x6];
    u32 field_d8;
    u8 field_dc;
    u8 _dd[0x3];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_d1, 0xd1);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self, field_e0, 0xe0);
struct Unk_d6acf0_Self_70 {
    u64 _0[0x14];
    u8 field_a0[0x10];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d6acf0_Self_70, field_b0, 0xb0);
void Unk_d69970(void*, void*);
float32x4_t Unk_971950(const Unk_e36820_Rotation&);
void Unk_d69840_set(Unk_d69840*, u8);
void Unk_d69870_set(Unk_d69870*, u8);

// 0x7100d6acf0
void Unk_d6acf0(void* a0) {
    Unk_d6acf0_Self* self = static_cast<Unk_d6acf0_Self*>(a0);
    Unk_d6acf0_Self_70* p0 = self->field_70;
    Unk_d69970(p0, &self->field_80);
    if (static_cast<s32>(self->field_d8) < 0) {
        self->field_d8 = self->field_80;
    }
    float32x4_t v0 = p0->field_b0;
    self->field_b0 = vcombine_f32(float32x2_t{vgetq_lane_f32(v0, 0), 0.0f},
                                  float32x2_t{vgetq_lane_f32(v0, 2), 0.0f});
    if (self->field_60 == 0) {
        self->field_c0 = Unk_971950(*reinterpret_cast<Unk_e36820_Rotation*>(p0->field_a0));
    }
    u8 v1 = self->field_d0;
    u32 v2;
    if (v1 != 0) {
        v2 = v1;
    } else {
        u8 v3 = self->field_81;
        self->field_d0 = v3;
        v2 = v3;
    }
    if (self->field_d1 != v2) {
        self->field_d1 = v2;
        Unk_d69840_set(reinterpret_cast<Unk_d69840*>(self->field_70), static_cast<u8>(v2));
    }
    u8 v4 = self->field_82;
    if (self->field_dc != v4) {
        self->field_dc = v4;
        Unk_d69870_set(reinterpret_cast<Unk_d69870*>(self->field_70), v4);
    }
    u32 v5 = self->field_60;
    u32 v7;
    switch (v5) {
        case 1: {
            float32x4_t v6 = self->field_b0 - self->field_90;
            if (!(Unk_Sum(v6 * v6) > 0.01f)) {
                if (self->field_d0 != 6) {
                    return;
                }
                v7 = 3;
                break;
            }
            v7 = 2;
            break;
        }
        case 2: {
            float32x4_t v8 = self->field_b0 - self->field_90;
            if (!(Unk_Sum(v8 * v8) <= 0.01f)) {
                return;
            }
            v7 = 1;
            break;
        }
        case 3:
            if (static_cast<s32>(self->field_e0) >= 0) {
                return;
            }
        case 0: {
            float32x4_t v9 = self->field_b0 - self->field_90;
            f32 v10 = Unk_Sum(v9 * v9);
            if (!(v10 <= 0.01f)) {
                if (!(v10 > 0.01f)) {
                    return;
                }
                v7 = 2;
                break;
            }
            v7 = 1;
            break;
        }
        default:
            return;
    }
    self->field_60 = v7;
    self->field_6a = false;
}
