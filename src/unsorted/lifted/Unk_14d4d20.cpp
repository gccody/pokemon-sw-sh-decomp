// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d4d20_Return_0;
struct Unk_14d4d20_Return {
    Unk_14d4d20_Return() {}
    Unk_14d4d20_Return(const Unk_14d4d20_Return&);
    Unk_14d4d20_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14d4d20_Return, field_0, 0x0);
struct Unk_14d4d20_Return_0_1a8_a0;
struct Unk_14d4d20_Return_0_1a8 {
    u64 _0[0x14];
    Unk_14d4d20_Return_0_1a8_a0* field_a0;
    u8 _a8[0x18];
    float32x4_t field_c0;
    float32x4_t field_d0;
    float32x4_t field_e0;
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_14d4d20_Return_0_1a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14d4d20_Return_0_1a8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14d4d20_Return_0_1a8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14d4d20_Return_0_1a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14d4d20_Return_0_1a8, field_f0, 0xf0);
struct Unk_14d4d20_Return_0_1a8_a0 {
    u64 _0[0x19];
    u32 field_c8;
    u32 field_cc;
    f32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_14d4d20_Return_0_1a8_a0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14d4d20_Return_0_1a8_a0, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_14d4d20_Return_0_1a8_a0, field_d0, 0xd0);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_14d4d20_Return_0 {
    u64 _0[0x35];
    Unk_14d4d20_Return_0_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_14d4d20_Return_0, field_1a8, 0x1a8);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_14d4d20_S0 {
    u64 _0[0x2];
};
void Unk_ea0fd0(u64, void*);
Unk_14d4d20_Return Unk_ed1920(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u8 Unk_1f269fc;

// 0x71014d4d20
Unk_14d4d20_Return Unk_14d4d20(void* a0) {
    Unk_14d4d20_Return result;
    Unk_14d4d20_S0 l0;
    memset(&l0, 0, 0x10);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_24ba5a8_Data_0_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p1->field_48)->vf2();
    }
    Unk_ea0fd0(reinterpret_cast<u64>(p1), &l0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p1->field_48)->vf3();
    }
    new (&result) Unk_14d4d20_Return(Unk_ed1920(&l0, a0, &Unk_1f269fc));
    Unk_14d4d20_Return_0* p2 = result.field_0;
    Unk_14d4d20_Return_0_1a8* p3 = p2->field_1a8;
    p3->field_d0 = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    Unk_14d4d20_Return_0* p4 = result.field_0;
    Unk_14d4d20_Return_0_1a8* p5 = p4->field_1a8;
    p5->field_c0 = float32x4_t{0.0f, 0.0f, -1.0f, 0.0f};
    Unk_14d4d20_Return_0* p6 = result.field_0;
    Unk_14d4d20_Return_0_1a8* p7 = p6->field_1a8;
    p7->field_f0 = vdupq_n_f32(0.0f);
    Unk_14d4d20_Return_0* p8 = result.field_0;
    Unk_14d4d20_Return_0_1a8* p9 = p8->field_1a8;
    p9->field_f0 = float32x4_t{0.0f, 0.0f, 2015.25f, 0.0f};
    Unk_14d4d20_Return_0* p10 = result.field_0;
    Unk_14d4d20_Return_0_1a8* p11 = p10->field_1a8;
    p11->field_e0 = vdupq_n_f32(0.0f);
    Unk_14d4d20_Return_0* p12 = result.field_0;
    Unk_14d4d20_Return_0_1a8* p13 = p12->field_1a8;
    Unk_14d4d20_Return_0_1a8_a0* p14 = p13->field_a0;
    p14->field_c8 = 0x3f800000;
    Unk_14d4d20_Return_0* p15 = result.field_0;
    Unk_14d4d20_Return_0_1a8* p16 = p15->field_1a8;
    Unk_14d4d20_Return_0_1a8_a0* p17 = p16->field_a0;
    p17->field_cc = 0x477fff00;
    Unk_14d4d20_Return_0* p18 = result.field_0;
    f32 v0 = nn::util::detail::FloatPi;
    p18->field_1a8->field_a0->field_d0 = v0 / nn::util::detail::FloatDegree180 * 3e+01f;
    f32 v1 = nn::util::detail::FloatDegree180;
    Unk_14d4d20_Return_0_1a8* p19 = p18->field_1a8;
    Unk_14d4d20_Return_0_1a8_a0* p20 = p19->field_a0;
    return result;
}
