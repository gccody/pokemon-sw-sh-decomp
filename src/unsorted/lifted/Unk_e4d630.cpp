// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_106dcb0_Return;
struct Unk_1076260;
struct Unk_10783f0;
struct Unk_1078410;
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_e4d630_Local50;
struct Unk_e4f000_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e4d630_Local50 vf2();
};
struct Unk_e4d630_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e4d630_Local50_0;
struct Unk_e4d630_Self_68 {
    u64 _0[0x4c];
    Unk_e4d630_Local50_0* field_260;
    u8 _268[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e4d630_Self_68, field_260, 0x260);
struct Unk_e4d630_Self {
    u64 _0[0x9];
    s32 field_48;
    u8 _4c[0x10];
    f32 field_5c;
    u8 _60[0x8];
    Unk_e4d630_Self_68* field_68;
    Unk_e4d630_Self_68* field_70;
    u8 _78[0x20];
    void* field_98;
    void* field_a0;
    u8 _a8[0x50];
    u64 field_f8;
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_e4d630_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e4d630_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_e4d630_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e4d630_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e4d630_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e4d630_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e4d630_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_e4d630_Self, field_100, 0x100);
struct Unk_e4d630_Local50 {
    Unk_e4d630_Local50() {}
    Unk_e4d630_Local50(const Unk_e4d630_Local50&);
    Unk_e4d630_Local50_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e4d630_Local50, field_0, 0x0);
struct Unk_e4d630_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e4d630_Local50_0, field_48, 0x48);
struct Unk_c9f940_Result {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_b0, 0xb0);
struct Unk_e4cc60_Result {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_e4cc60_Result, field_b0, 0xb0);
struct Unk_1078410_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1078410_Result, field_10, 0x10);
struct Unk_e4d630_S0 {
    u64 _0[0x1];
};
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager*, const Unk_c9f940_Tag&);
bool Unk_106dd10(const Unk_106dcb0_Return&, const Unk_106dcb0_Return&);
void* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
Unk_e4cc60_Result* Unk_e4cc60(void*);
float32x4_t Unk_10759a0(void*);
void* Unk_1076260_getField10Ptr(Unk_1076260*);
Unk_1078410_Result* Unk_1078410_getFielde0Ptr(Unk_1078410*);
Unk_e4f000_Result* Unk_e4f000(void*, void*);
extern void* Unk_27d6158;

// 0x7100e4d630
void Unk_e4d630(Unk_e4d630_Self* a0) {
    Unk_e4d630_S0 l0;
    Unk_c9f940_Result* r0;
    Unk_e4d630_Self_68* p0;
    Unk_e4d630_Self_68* p1;
    Unk_e4d630_Self_68* p2;
    void* p3;
    void* p4;
    void* p5;
    void* p6;
    Unk_e4cc60_Result* r1;
    float32x4_t v0;
    float32x4_t v1;
    float32x4_t r2;
    float32x4_t v2;
    float32x4_t v3;
    Unk_e4f000_Result* r3;
    Unk_e4d630_Local50_0* p7;
    u64 v4;
    r0 = Unk_c9f940(static_cast<Unk_c9f940_Manager*>(Unk_27d6158),
                    *reinterpret_cast<Unk_c9f940_Tag*>(&l0));
    p0 = a0->field_68;
    p1 = a0->field_70;
    p2 = p0;
    while (p2 != p1) {
        p3 = a0->field_98;
        p4 = a0->field_a0;
        if (p3 != p4) {
            if (!Unk_106dd10(*static_cast<Unk_106dcb0_Return*>(
                                 Unk_10783f0_getField1e8Ptr(reinterpret_cast<Unk_10783f0*>(p2))),
                             *static_cast<Unk_106dcb0_Return*>(p3))) {
                p5 = static_cast<u8*>(p3) + 0x28;
                for (;;) {
                    if (p4 == p5) {
                        break;
                    }
                    if (Unk_106dd10(*static_cast<Unk_106dcb0_Return*>(Unk_10783f0_getField1e8Ptr(
                                        reinterpret_cast<Unk_10783f0*>(p2))),
                                    *static_cast<Unk_106dcb0_Return*>(p5))) {
                        p6 = p5;
                        goto label0;
                    }
                    p5 = static_cast<u8*>(p5) + 0x28;
                }
                p6 = p5;
            } else {
                p6 = p3;
            }
        } else {
            p6 = p4;
        }
    label0:;
        if (a0->field_a0 != p6) {
            r1 = Unk_e4cc60(&p2->field_260);
            if (r1 != nullptr) {
                v0 = r1->field_b0;
                v1 = v0;
            } else {
                r2 = Unk_10759a0(Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(
                    Unk_1078410_getFielde0Ptr(reinterpret_cast<Unk_1078410*>(p2))->field_10)));
                v1 = r2;
            }
            v2 = r0->field_b0;
            v3 = vcombine_f32(float32x2_t{vgetq_lane_f32(v2, 0), 0.0f},
                              float32x2_t{vgetq_lane_f32(v2, 2), 0.0f}) -
                 vcombine_f32(float32x2_t{vgetq_lane_f32(v1, 0), 0.0f},
                              float32x2_t{vgetq_lane_f32(v1, 2), 0.0f});
            if (!(Unk_Sum(v3 * v3) > a0->field_5c)) {
                r3 = Unk_e4f000(a0, p2);
                if (r3 != nullptr) {
                    Unk_e4d630_Local50 l1 = r3->vf2();
                    p7 = p2->field_260;
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_e4d630_Local50_0_48*>(&p7->field_48)->vf3();
                        p2->field_260 = nullptr;
                    }
                    p2->field_260 = l1.field_0;
                }
                v4 = Unk_Get(a0->field_100);
                if (static_cast<u64>(static_cast<s64>(v4 - a0->field_f8) >> 3) >= a0->field_48) {
                    break;
                }
                p2 = p2 + 1;
            } else {
                p2 = p2 + 1;
            }
        } else {
            p2 = p2 + 1;
        }
    }
    a0->field_a0 = a0->field_98;
}
