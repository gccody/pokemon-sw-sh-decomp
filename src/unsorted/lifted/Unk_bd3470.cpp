// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_bd3470_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x2d0];
    float32x4_t field_350;
    float32x4_t field_360;
};
PKMN_OFFSET_ASSERT(Unk_bd3470_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_bd3470_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bd3470_Self, field_360, 0x360);
struct Unk_bf72d0_Result;
struct Unk_bf72d0_Arg1_0 {
    virtual Unk_bf72d0_Result* vf0(u32);
};
struct Unk_bf72d0_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_bf72d0_Result, field_8, 0x8);
struct Unk_bf72d0_Self {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf72d0_Self, field_80, 0x80);
struct Unk_bf73e0_Result;
struct Unk_bf73e0_Arg1_0 {
    virtual Unk_bf73e0_Result* vf0(u32);
};
struct Unk_bf73e0_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_bf73e0_Result, field_8, 0x8);
struct Unk_bf73e0_Self {
    u64 _0[0x7];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf73e0_Self, field_38, 0x38);
void Unk_140bca0(void*, void*, bool);
void Unk_140b690(u64, void*, u32);
void Unk_59eec0(void*);
void Unk_59efe0(void*);
void Unk_59f0d0(void*, f32);

// 0x7100bd3470
void Unk_bd3470(void* a0, void* a1) {
    Unk_bd3470_Self* self = static_cast<Unk_bd3470_Self*>(a0);
    float32x4_t l0;
    Unk_140bca0(a1, &l0, true);
    float32x4_t l1;
    Unk_140bca0(a1, &l1, true);
    u32 l2;
    Unk_140b690(reinterpret_cast<u64>(a1), &l2, 1);
    float32x4_t v0 = l0;
    self->field_350 = vcombine_f32(vget_low_f32(v0), float32x2_t{vgetq_lane_f32(v0, 2), 0.0f});
    float32x4_t v1 = l1;
    self->field_360 = vcombine_f32(vget_low_f32(v1), float32x2_t{vgetq_lane_f32(v1, 2), 0.0f});
    self->field_7c = l2;
}

// 0x7100bf72d0
void Unk_bf72d0(u64 a0, void* a1) {
    Unk_bf72d0_Arg1_0** p1_ = static_cast<Unk_bf72d0_Arg1_0**>(a1);
    f32 v0 = static_cast<f32>(static_cast<f64>((*p1_)->vf0(1)->field_8) / 1000000000.0);
    Unk_59eec0(reinterpret_cast<Unk_bf72d0_Self*>(a0)->field_80);
    Unk_59efe0(reinterpret_cast<Unk_bf72d0_Self*>(a0)->field_80);
    Unk_59f0d0(reinterpret_cast<Unk_bf72d0_Self*>(a0)->field_80, v0);
}

// 0x7100bf73e0
void Unk_bf73e0(u64 a0, void* a1) {
    Unk_bf73e0_Arg1_0** p1_ = static_cast<Unk_bf73e0_Arg1_0**>(a1);
    f32 v0 = static_cast<f32>(static_cast<f64>((*p1_)->vf0(1)->field_8) / 1000000000.0);
    Unk_59eec0(reinterpret_cast<Unk_bf73e0_Self*>(a0)->field_38);
    Unk_59efe0(reinterpret_cast<Unk_bf73e0_Self*>(a0)->field_38);
    Unk_59f0d0(reinterpret_cast<Unk_bf73e0_Self*>(a0)->field_38, v0);
}
