// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a498;
struct Unk_23ea168;
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d5be10_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 _c0[0x82c];
    u8 field_8ec;
    u8 _8ed[0x283];
    u8 field_b70;
    u8 _b71[0x1f];
    f32 field_b90;
};
PKMN_OFFSET_ASSERT(Unk_d5be10_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d5be10_Self, field_8ec, 0x8ec);
PKMN_OFFSET_ASSERT(Unk_d5be10_Self, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_d5be10_Self, field_b90, 0xb90);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d5be10_S0 {
    u64 _0[0x14];
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d5be10_S0, field_a0, 0xa0);
struct Unk_d5be10_S1 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d5be10_S1, field_b0, 0xb0);
template <class T0>
bool Unk_61a530(Unk_239a498*);
f32 Unk_13c9e50(f32);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d5be10
bool Unk_d5be10(void* a0) {
    Unk_d5be10_Self* self = static_cast<Unk_d5be10_Self*>(a0);
    if (self->field_b70 != 0) {
        if (self->field_8ec != 0) {
            Unk_27d6158_Data_0* p0 = Unk_27d6158;
            Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
            Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
            if (p1 != p2) {
                Unk_27d6158_Data_0_b0_0** p3 = p1;
                void* p4;
                for (;;) {
                    p4 = &(*p3)->field_50;
                    if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p4))) {
                        if (!(*p3)->vf17()) {
                            break;
                        }
                    }
                    if (p2 == p3 + 1) {
                        return false;
                    }
                    p3 = p3 + 1;
                }
                float32x4_t v0 = Unk_Rotate(
                    float32x4_t{0.0f, 0.0f, 1.0f, 0.0f},
                    reinterpret_cast<Unk_d5be10_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_a0);
                float32x4_t v2 = Unk_Normalize(v0);
                if (Unk_Sum(v0 * v0) != 0.0f) {
                    float32x4_t v1 = self->field_b0 - reinterpret_cast<Unk_d5be10_S1*>(
                                                          reinterpret_cast<u64>(p4) - 0x50)
                                                          ->field_b0;
                    float32x4_t v3 = Unk_Normalize(v1);
                    if (Unk_Sum(v1 * v1) != 0.0f) {
                        f32 v4 = Unk_Sum(v2 * v3);
                        return Unk_13c9e50(v4 < -1.0f  ? -1.0f
                                           : 1.0f < v4 ? 1.0f
                                                       : v4) <= self->field_b90;
                    }
                    return false;
                }
                return false;
            }
            return false;
        }
        return false;
    }
    return false;
}
