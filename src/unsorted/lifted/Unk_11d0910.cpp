// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_112eaf0;
struct Unk_11364d0_Vector;
struct Unk_11d2680;
struct Unk_241b710_Self;
struct Unk_ea3d10;
struct Unk_11d0910_Self {
    u8 _0[0x81];
    u8 field_81;
    u8 _82[0x1e];
    float32x4_t field_a0;
    f32 field_b0;
    f32 field_b4;
    u8 _b8[0x8];
    f32 field_c0;
    f32 field_c4;
    u8 _c8[0x4];
    f32 field_cc;
    u32 field_d0;
    u8 _d4[0x18];
    f32 field_ec;
    f32 field_f0;
    f32 field_f4;
    f32 field_f8;
    f32 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_11d0910_Self, field_fc, 0xfc);
struct Unk_11d0910_Local50_18;
struct Unk_11d0910_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_11d0910_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11d0910_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11d0910_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11d0910_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11d0910_Local50, field_18, 0x18);
struct Unk_23a8100 {
    void vf3(u64, u32, f32);
};
struct Unk_11d0910_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11d0910_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d0910_Local50_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
f32 Unk_112eaf0_getField78(const Unk_112eaf0*);
void Unk_11d0ad0(void*);
u64 Unk_11d2680_getField82(const Unk_11d2680*);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
u32 Unk_ea4820(void*);
void Unk_11d0c30(void*);
bool Unk_11d25c0();
void Unk_11d0dd0(void*);
float32x4_t Unk_972c70(f32, f32, f32);
void Unk_112e750(Unk_241b710_Self*, const Unk_11364d0_Vector&);
extern u64 Unk_23c1e98;
extern void* Unk_24ba608;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71011d0910
u64 Unk_11d0910(void* a0) {
    Unk_11d0910_Self* self = static_cast<Unk_11d0910_Self*>(a0);
    f32 v0 = self->field_b0;
    self->field_b4 = v0;
    f32 r0 = Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self));
    f32 v1 = self->field_fc;
    self->field_fc = r0 + v1;
    f32 v2 = self->field_ec;
    if (v2 > 0.0f) {
        f32 r1 = Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self));
        f32 v3 = self->field_ec;
        f32 v4 = self->field_f0;
        f32 v5 = 0.0f > v3 - r1 ? 0.0f : v3 - r1;
        self->field_ec = v5;
        f32 v6 = self->field_f4;
        f32 v7 = self->field_f8;
        u64 v8 = Unk_23c1e98;
        f32 r2 = reinterpret_cast<f32 (*)(f32)>(v8)(1.0f - v5 / v4);
        self->field_b0 = v6 + (v7 - v6) * r2;
    }
    u8 v9 = self->field_81;
    if (v9 != 0) {
        Unk_11d0ad0(self);
    } else {
        u32 r3 = Unk_11d2680_getField82(reinterpret_cast<const Unk_11d2680*>(self));
        if (r3 & 1) {
            void* p0 = Unk_24ba608;
            void* r4 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(p0));
            u32 r5 = Unk_ea4820(r4);
            self->field_d0 = r5;
            Unk_11d0c30(self);
            f32 v10 = self->field_c0;
            f32 v11 = self->field_c4;
            if (v11 >= v10 && Unk_11d25c0()) {
                Unk_11d0dd0(self);
            }
        }
    }
    float32x4_t r6 = Unk_972c70(vgetq_lane_f32(self->field_a0, 0),
                                vgetq_lane_f32(self->field_a0, 1) + self->field_b0,
                                vgetq_lane_f32(self->field_a0, 2));
    f32 v12 = self->field_b0;
    float32x4_t v13 = self->field_a0;
    Unk_11d0910_Local50 l0;
    *reinterpret_cast<float32x4_t*>(&l0) = r6;
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(self),
                *reinterpret_cast<Unk_11364d0_Vector*>(&l0));
    f32 v14 = self->field_b0;
    f32 v15 = self->field_b4;
    f32 v16 = __builtin_fabsf(v14 - v15);
    f32 r7 = Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self));
    self->field_cc = 34.361168f < v16 / r7 ? 34.361168f : v16 / r7;
    u64 r8 = Unk_11d2680_getField82(reinterpret_cast<const Unk_11d2680*>(self));
    u64 v18;
    if (static_cast<u32>(r8) & 1) {
        Unk_24ba4f0_Data_0* p1 = Unk_24ba4f0;
        Unk_23a8100* p2 = reinterpret_cast<Unk_23a8100*>(p1->field_108);
        l0.field_0 = 0x47f49427671ee365;
        l0.field_8 = "Camp_FanVelocity";
        l0.field_10 = 0x10;
        l0.field_18 = nullptr;
        f32 v17 = self->field_cc;
        p2->Unk_23a8100::vf3(reinterpret_cast<u64>(&l0), 0, v17 * 1e+02f / 34.361168f);
        Unk_11d0910_Local50_18* p3 = l0.field_18;
        if (p3 != nullptr) {
            u64 r9 = reinterpret_cast<Unk_11d0910_Local50_18_48*>(&p3->field_48)->vf3();
            l0.field_18 = nullptr;
            v18 = r9;
        } else {
            v18 = 0;
        }
    } else {
        v18 = r8;
    }
    return v18;
}
