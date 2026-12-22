// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a498;
struct Unk_23dcb30;
struct Unk_c642d0_S0 {
    u8 _0[0x69];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_c642d0_S0, field_69, 0x69);
struct Unk_c642d0_Self_208_0;
struct Unk_c642d0_Self {
    u64 _0[0x41];
    Unk_c642d0_Self_208_0** field_208;
    Unk_c642d0_Self_208_0** field_210;
    u8 _218[0x24];
    u32 field_23c;
};
PKMN_OFFSET_ASSERT(Unk_c642d0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_c642d0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_c642d0_Self, field_23c, 0x23c);
struct Unk_c642d0_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c642d0_Self_208_0, field_50, 0x50);
struct Unk_c66060_Arg1_0 {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_c66060_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c66060_Arg1_0, field_10, 0x10);
struct Unk_c66060_Self_0 {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 _c0[0x1c0];
    u8 field_280;
    u8 _281[0xf];
    float32x4_t field_290;
    f32 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_c66060_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c66060_Self_0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_c66060_Self_0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_c66060_Self_0, field_2a0, 0x2a0);
struct Unk_c68580_Self_e0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u64 vf9();
};
struct Unk_c68580_Self {
    u64 _0[0x1c];
    Unk_c68580_Self_e0_0** field_e0;
    Unk_c68580_Self_e0_0** field_e8;
};
PKMN_OFFSET_ASSERT(Unk_c68580_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c68580_Self, field_e8, 0xe8);
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7100c642d0
void Unk_c642d0(void* a0) {
    Unk_c642d0_Self* self = static_cast<Unk_c642d0_Self*>(a0);
    Unk_c642d0_Self_208_0** p0 = self->field_208;
    Unk_c642d0_Self_208_0** p1 = self->field_210;
    if (p0 != p1) {
        Unk_c642d0_Self_208_0** p2 = p0;
        void* p4;
        for (;;) {
            Unk_c642d0_Self_208_0** p3 = p2 + 1;
            p4 = &(*p2)->field_50;
            if (Unk_61a530<Unk_23dcb30>(static_cast<Unk_239a498*>(p4))) {
                break;
            }
            if (p1 == p3) {
                self->field_23c = 0;
                return;
            }
            p2 = p3;
        }
        reinterpret_cast<Unk_c642d0_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_69 = 1;
    }
    self->field_23c = 0;
}

// 0x7100c66060
bool Unk_c66060(void* a0, void* a1) {
    Unk_c66060_Self_0** self = static_cast<Unk_c66060_Self_0**>(a0);
    Unk_c66060_Arg1_0** p1_ = static_cast<Unk_c66060_Arg1_0**>(a1);
    Unk_c66060_Self_0* p0 = *self;
    Unk_c66060_Arg1_0* p1 = *p1_;
    f32 v0 = p0->field_2a0;
    float32x4_t v1 = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f} * vdupq_n_f32(v0);
    float32x4_t v2 = p0->field_290;
    float32x4_t v3 = p0->field_b0;
    float32x4_t v4 = v2 - v3 + v1;
    float32x4_t v5 = v4 * v4;
    float32x2_t v6 = vget_high_f32(v5) + vget_low_f32(v5);
    if (vget_lane_f32(vpadd_f32(v6, v6), 0) <= 1.42108547e-14f && p0->field_280 == 0) {
        return false;
    }
    p1->field_0 = v3 + float32x4_t{0.0f, 1e+05f, 0.0f, 0.0f};
    p1->field_10 = p0->field_b0 + float32x4_t{-0.0f, -1e+05f, -0.0f, -0.0f};
    return true;
}

// 0x7100c68580
void Unk_c68580(void* a0, void* a1) {
    Unk_c68580_Self* self = static_cast<Unk_c68580_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_c68580_Self_e0_0** p0 = self->field_e0;
    if (self->field_e8 == p0) {
        return;
    }
    Unk_c68580_Self_e0_0** p1 = p0;
    do {
        Unk_c68580_Self_e0_0** p3;
        if ((*p1)->vf9() == *p1_) {
            Unk_c68580_Self_e0_0** p2 = self->field_e8;
            u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1 + 1);
            s64 v1 = static_cast<s64>(v0) >> 3;
            if (p2 != p1 + 1) {
                memmove(p1, reinterpret_cast<const void*>(p1 + 1), v0);
            }
            self->field_e8 = &p1[v1];
            p3 = p1;
        } else {
            p3 = p1 + 1;
        }
        p1 = p3;
    } while (self->field_e8 != p1);
}
