// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a498;
struct Unk_239ca40;
struct Unk_cfa610_Model;
struct Unk_d590d0_Self_400;
struct Unk_d590d0_Self {
    u64 _0[0x80];
    Unk_d590d0_Self_400* field_400;
    u8 _408[0x318];
    s32 field_720;
    u8 _724[0xc];
    float32x4_t field_730;
    float32x4_t field_740;
};
PKMN_OFFSET_ASSERT(Unk_d590d0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_d590d0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_d590d0_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_d590d0_Self, field_740, 0x740);
struct Unk_d590d0_Self_400 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d590d0_Self_400, field_60, 0x60);
struct Unk_d590d0_S3;
struct Unk_d590d0_S4;
struct Unk_d590d0_S0 {
    u64 _0[0xa];
    float32x4_t field_50;
    u8 _60[0xc0];
    Unk_d590d0_S3* field_120;
    Unk_d590d0_S4* field_128;
};
PKMN_OFFSET_ASSERT(Unk_d590d0_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d590d0_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_d590d0_S0, field_128, 0x128);
struct Unk_d590d0_S4 {
    u64 _0[0x8];
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_d590d0_S4, field_40, 0x40);
struct Unk_d590d0_S1 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_d590d0_S1, field_1b8, 0x1b8);
struct Unk_d590d0_S3 {
    u64 _0[0xc];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
    u8 _a0[0x118];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_d590d0_S3, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d590d0_S3, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d590d0_S3, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d590d0_S3, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d590d0_S3, field_1b8, 0x1b8);
struct Unk_d590d0_S2 {
    u64 _0[0x6a];
    Unk_d590d0_S1* field_350;
};
PKMN_OFFSET_ASSERT(Unk_d590d0_S2, field_350, 0x350);
struct Unk_d590d0_S5 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    float32x4_t field_c0;
    float32x4_t field_d0;
    u8 _e0[0x50];
};
PKMN_OFFSET_ASSERT(Unk_d590d0_S5, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d590d0_S5, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d590d0_S5, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d590d0_S5, field_d0, 0xd0);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_612f70(Unk_cfa610_Model*, s32);

inline Unk_d590d0_S2* Unk_d590d0_As(Unk_239a498* object) {
    if (Unk_61a530<Unk_239ca40>(object))
        return reinterpret_cast<Unk_d590d0_S2*>(reinterpret_cast<u8*>(object) - 0x50);
    return nullptr;
}

inline Unk_d590d0_S0* Unk_d590d0_At(Unk_d590d0_S1* model, s32 index) {
    return &static_cast<Unk_d590d0_S0*>(model->field_1b8)[index];
}

// 0x7100d590d0
void Unk_d590d0(void* a0) {
    Unk_d590d0_Self* self = static_cast<Unk_d590d0_Self*>(a0);
    if (self->field_720 < 0) {
        return;
    }
    Unk_d590d0_S0* p1 = Unk_d590d0_At(
        Unk_d590d0_As(static_cast<Unk_239a498*>(self->field_400->field_60))->field_350,
        self->field_720);
    Unk_d590d0_S3* p2 = p1->field_120;
    s32 v0 = p1->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(p2), v0);
    Unk_d590d0_S5* p3 = &static_cast<Unk_d590d0_S5*>(p2->field_1b8)[v0];
    float32x4_t rx = p3->field_a0;
    float32x4_t ry = p3->field_b0;
    float32x4_t rz = p3->field_c0;
    float32x4_t v6 = p3->field_d0;
    float32x4_t bx = p2->field_60;
    float32x4_t by = p2->field_70;
    float32x4_t bz = p2->field_80;
    float32x4_t at = p2->field_90;
    Unk_Rows turned;
    turned.x = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(bx, rx, 0), by, rx, 1), bz, rx, 2);
    turned.y = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(bx, ry, 0), by, ry, 1), bz, ry, 2);
    turned.z = vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(bx, rz, 0), by, rz, 1), bz, rz, 2);
    float32x4_t w =
        vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(bx, v6, 0), by, v6, 1), bz, v6, 2);
    w = at + w;
    float32x4_t v12 = p1->field_50;
    self->field_730 =
        w + vfmaq_laneq_f32(vfmaq_laneq_f32(vmulq_laneq_f32(turned.x, v12, 0), turned.y, v12, 1),
                            turned.z, v12, 2);
    self->field_740 = Unk_RotationOf(turned);
}
