// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_e36820_Rotation;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d45410_Self_610_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    u8 field_10;
    u8 _11[0xff];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_d45410_Self_610_80_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d45410_Self_610_80_60, field_110, 0x110);
struct Unk_d45410_Local90 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d45410_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d45410_Local90, field_8, 0x8);
struct Unk_d45410_Self_610_80;
struct Unk_d45410_Self_610 {
    u64 _0[0x10];
    Unk_d45410_Self_610_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d45410_Self_610, field_80, 0x80);
struct Unk_d45410_Self_610_80 {
    u64 _0[0xc];
    Unk_d45410_Self_610_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d45410_Self_610_80, field_60, 0x60);
struct Unk_d45410_Self {
    u64 _0[0x14];
    u8 field_a0[0x10];
    float32x4_t field_b0;
    u8 _c0[0x1e8];
    void* field_2a8;
    u8 _2b0[0x360];
    Unk_d45410_Self_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_d45410_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d45410_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d45410_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_d45410_Self, field_610, 0x610);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
float32x4_t Unk_971950(const Unk_e36820_Rotation&);
float32x4_t Unk_972c70(f32, f32, f32);
u32 Unk_5c8c30(void*, void*, void*, u32, void*, u64, void*, u64, u64, u64, bool);

// 0x7100d45410
bool Unk_d45410(void* a0) {
    Unk_d45410_Self* self = static_cast<Unk_d45410_Self*>(a0);
    Unk_d45410_Self_610_80* p0 = self->field_610->field_80;
    if (p0 != nullptr) {
        Unk_d45410_Self_610_80_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2399268::Unk_GetType()) &&
                p1->field_10 != 0 && p1->field_110 != 0) {
                return true;
            }
        }
    }
    Unk_d45410_Local90 l0;
    l0.field_0 = 0x7abdda2367dcab90;
    l0.field_8 = 0x665a75d14db0d6c7;
    void* p2 = self->field_a0;
    float32x4_t r1 = Unk_971950(*static_cast<Unk_e36820_Rotation*>(p2));
    for (s32 v0 = 0; v0 < 4; ++v0) {
        u32 r3;
        float32x4_t r2 =
            Unk_972c70(vgetq_lane_f32(r1, 1) + static_cast<f32>(v0) * 0.01f, 0.0f, 0.0f);
        float32x4_t v1 = self->field_b0;
        float32x4_t l2;
        u32 l1;
        l1 = 0;
        l2 = v1 + Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, r2) * vdupq_n_f32(2e+05f);
        r3 = Unk_5c8c30(self->field_2a8, &self->field_b0, &l2, 2, &l0, 2, nullptr, 0,
                        reinterpret_cast<u64>(&l1), 0, 1 != 0);
        if (static_cast<s32>(r3) >= 0 && l1 == 0) {
            u32 v3 = r3 & 1;
            return v3 != 0;
        }
    }
    return true;
}
