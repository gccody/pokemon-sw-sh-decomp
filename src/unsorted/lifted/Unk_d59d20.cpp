// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_23ec020;
struct Unk_d59d20_Self {
    u64 _0[0xdc];
    u8 field_6e0[0x10];
    float32x4_t field_6f0;
    float32x4_t field_700;
    float32x4_t field_710;
    u8 _720[0x20];
    float32x4_t field_740;
    f32 field_750;
    f32 field_754;
    u8 _758[0x440];
    s32 field_b98;
};
PKMN_OFFSET_ASSERT(Unk_d59d20_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_d59d20_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_d59d20_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_d59d20_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_d59d20_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_d59d20_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_d59d20_Self, field_754, 0x754);
PKMN_OFFSET_ASSERT(Unk_d59d20_Self, field_b98, 0xb98);
struct Unk_d5bb20_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(void*, u32);
    u8 _8[0x98];
    u64 field_a0;
    u64 field_a8;
    float32x4_t field_b0;
    u8 _c0[0x844];
    bool field_904;
    u8 _905[0x23f];
    f32 field_b44;
    u8 _b48[0x8];
    u64 field_b50;
    u64 field_b58;
    float32x4_t field_b60;
};
PKMN_OFFSET_ASSERT(Unk_d5bb20_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d5bb20_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d5bb20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d5bb20_Self, field_904, 0x904);
PKMN_OFFSET_ASSERT(Unk_d5bb20_Self, field_b44, 0xb44);
PKMN_OFFSET_ASSERT(Unk_d5bb20_Self, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_d5bb20_Self, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_d5bb20_Self, field_b60, 0xb60);
void Unk_d590d0(void*);
void Unk_d5b1d0(void*);
f32 Unk_13c9e50(f32);
float32x4_t Unk_972c70(f32, f32, f32);
extern u8 Unk_27dce00;

// 0x7100d59d20
void Unk_d59d20(void* a0) {
    Unk_d59d20_Self* self = static_cast<Unk_d59d20_Self*>(a0);
    Unk_d590d0(self);
    f32 v0 = self->field_750;
    f32 v1 = self->field_754;
    memset(self->field_6e0, 0, 0x10);
    float32x4_t v2 = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f} * vdupq_n_f32(v0 * v1);
    self->field_6f0 = Unk_Rotate(v2, self->field_710);
    self->field_700 = Unk_Rotate(v2, self->field_740);
    Unk_d5b1d0(self);
    s32 v3 = self->field_b98;
    if (v3 < 1) {
        return;
    }
    self->field_b98 = v3 - 1;
}

// 0x7100d5bb20
f32 Unk_d5bb20(Unk_23ec020* a0, const float32x4_t* a1, s32 a2) {
    Unk_d5bb20_Self* self = reinterpret_cast<Unk_d5bb20_Self*>(a0);
    float32x4_t* p1_ = reinterpret_cast<float32x4_t*>(const_cast<float32x4_t*>(a1));
    self->vf53(&Unk_27dce00, 1);
    float32x4_t v0 = vsetq_lane_f32(0.0f, *p1_ - self->field_b0, 1);
    float32x4_t v1 = Unk_Normalize(v0);
    f32 v3;
    if (Unk_Sum(v0 * v0) != 0.0f) {
        f32 v2 = Unk_Sum(v1 * float32x4_t{0.0f, 0.0f, 1.0f, 0.0f});
        f32 r0 = Unk_13c9e50(v2 < -1.0f ? -1.0f : 1.0f < v2 ? 1.0f : v2);
        v3 = vgetq_lane_f32(v1, 0) < 0.0f ? -r0 : r0;
    } else {
        v3 = 0.0f;
    }
    self->field_b58 = self->field_a8;
    self->field_b50 = self->field_a0;
    float32x4_t r1 = Unk_972c70(v3, 0.0f, 0.0f);
    self->field_904 = false;
    self->field_b60 = r1;
    f32 v4;
    if (a2 >= 1) {
        v4 = 1.0f / static_cast<f32>(a2);
    } else {
        v4 = 1.0f;
    }
    self->field_b44 = v4;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xb3c) = 1;
    return v4;
}
