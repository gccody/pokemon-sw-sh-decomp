// Scope: common
#include <types.h>
#include <arm_neon.h>
struct Unk_17cc620_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17cc620_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17cc620_Self, field_8, 0x8);
struct Unk_17cc620_Arg2_238;
struct Unk_17cc620_Arg2 {
    u64 _0[0x7];
    s32 field_38;
    u8 _3c[0x6e];
    u16 field_aa;
    u32 field_ac;
    u8 _b0[0x188];
    Unk_17cc620_Arg2_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg2, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg2, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg2, field_238, 0x238);
struct Unk_17cc620_Arg2_238_80 {
    virtual s32 vf0();
    u8 _8[0x8];
    s32 field_10;
    u8 _14[0x44];
    void* field_58;
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg2_238_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg2_238_80, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg2_238_80, field_60, 0x60);
struct Unk_17cc620_Arg2_238_10;
struct Unk_17cc620_Arg2_238 {
    u64 _0[0x2];
    Unk_17cc620_Arg2_238_10* field_10;
    u8 _18[0x68];
    Unk_17cc620_Arg2_238_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg2_238, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg2_238, field_80, 0x80);
struct Unk_17cc620_Arg2_238_10 {
    u32 _0[0x21d];
    u32 field_874;
};
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg2_238_10, field_874, 0x874);
struct Unk_17cc620_S0 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_17cc620_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17cc620_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17cc620_S0, field_8, 0x8);
struct Unk_17cc620_Arg5 {
    u32 _0[0x1b];
    f32 field_6c;
    u8 _70[0x20];
    f32 field_90;
    f32 field_94;
    f32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg5, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg5, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg5, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_17cc620_Arg5, field_98, 0x98);
struct Unk_17cc620_S1 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_17cc620_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17cc620_S1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17cc620_S1, field_8, 0x8);
extern void* Unk_27fdb10;

// 0x71017cc620
bool Unk_17cc620(void* a0, void* a1, void* a2, u32 a3, u64 a4, void* a5) {
    Unk_17cc620_Self* self = static_cast<Unk_17cc620_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    Unk_17cc620_Arg2* p2_ = static_cast<Unk_17cc620_Arg2*>(a2);
    Unk_17cc620_Arg5* p5_ = static_cast<Unk_17cc620_Arg5*>(a5);
    Unk_17cc620_Arg2_238* p0 = p2_->field_238;
    Unk_17cc620_Arg2_238_80* p1 = p0->field_80;
    if (p1 != nullptr) {
        u32 v0 = p0->field_10->field_874;
        s32 v4;
        if (v0 == 1) {
            u32 v1 = p2_->field_ac;
            p2_->field_ac = 0x3039 + v1 * 0x41c64e6d;
            f32 v2 = static_cast<f32>(v1);
            f32 v3 = v2 * 2.32830644e-10f;
            v4 = static_cast<s32>(v3 * static_cast<f32>(p1->vf0()));
        } else {
            if (v0 != 2) {
                v4 = a3;
            } else {
                v4 = p2_->field_38 % p1->vf0();
                ++p2_->field_38;
            }
        }
        float32x4_t v6 = vsetq_lane_f32(p5_->field_98, vsetq_lane_f32(p5_->field_94, vsetq_lane_f32(p5_->field_90, vdupq_n_f32(0.0f), 0), 1), 2);
        if (p1->field_10 >= v4) {
            Unk_17cc620_S0* p2 = &static_cast<Unk_17cc620_S0*>(p1->field_58)[v4];
            *reinterpret_cast<float32x4_t*>(self) = vsetq_lane_f32(p2->field_8, vsetq_lane_f32(p2->field_4, vsetq_lane_f32(p2->field_0, vdupq_n_f32(0.0f), 0), 1), 2);
        }
        *reinterpret_cast<float32x4_t*>(self) = v6 * *reinterpret_cast<float32x4_t*>(self);
        void* p3 = p1->field_60;
        if (p3 == nullptr) {
            *p1_ = vdupq_n_f32(0.0f);
        } else if (p1->field_10 >= v4) {
            Unk_17cc620_S1* p4 = &static_cast<Unk_17cc620_S1*>(p3)[v4];
            *p1_ = vsetq_lane_f32(p4->field_8, vsetq_lane_f32(p4->field_4, vsetq_lane_f32(p4->field_0, vdupq_n_f32(0.0f), 0), 1), 2);
        }
        *p1_ = *p1_ * vdupq_n_f32(p5_->field_6c);
    } else {
        self->field_0 = 0;
        self->field_8 = 0;
        *p1_ = static_cast<float32x4_t*>(Unk_27fdb10)[p2_->field_aa++ & 0x1ff] * vdupq_n_f32(p5_->field_6c);
    }
    return true;
}
