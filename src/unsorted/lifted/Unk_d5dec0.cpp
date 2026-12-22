// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

struct Unk_13bd600_Vector;
struct Unk_d5dec0_Self_78 {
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
    virtual void vf48(void*, f32, f32, f32);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual bool vf63();
    u8 _8[0x98];
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_d5dec0_Self_78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d5dec0_Self_78, field_a8, 0xa8);
struct Unk_d5dec0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0xd];
    Unk_d5dec0_Self_78* field_78;
    u8 _80[0x64];
    f32 field_e4;
    u8 _e8[0x1a8];
    u64 field_290;
    u64 field_298;
    float32x4_t field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_d5dec0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d5dec0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d5dec0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d5dec0_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_d5dec0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_d5dec0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_d5dec0_Self, field_2a0, 0x2a0);
float32x4_t Unk_972c70(f32, f32, f32);
float32x4_t Unk_9733f0(const Unk_13bd600_Vector&);
extern const f32 Unk_1aa1c10[] __attribute__((visibility("hidden")));
extern u8 Unk_27d9c10;
extern u8 Unk_27d9bf0;

// 0x7100d5dec0
void Unk_d5dec0(void* a0) {
    Unk_d5dec0_Self* self = static_cast<Unk_d5dec0_Self*>(a0);
    Unk_d5dec0_Self_78* p0 = self->field_78;
    if (!p0->vf63()) {
        return;
    }
    f32 v0 = self->field_e4;
    float32x4_t r0 = Unk_972c70(v0, 0.0f, 0.0f);
    Unk_d5dec0_Self_78* p1 = self->field_78;
    void* p2 = &p1->field_a0;
    u64 v1 = p1->field_a0;
    u64 v2 = p1->field_a8;
    self->field_290 = v1;
    self->field_298 = v2;
    self->field_2a0 = r0;
    float32x4_t r1 = Unk_9733f0(*static_cast<Unk_13bd600_Vector*>(p2));
    f32 v3 = nn::util::detail::FloatDegree180;
    f32 v4 = nn::util::detail::FloatPi;
    f32 v5 = v3 / v4;
    f32 v6 = self->field_e4;
    f32 v7 = v5 * vgetq_lane_f32(r1, 1);
    f32 v8 = v5 * v6 - v7;
    f32 v9 = Unk_1aa1c10[v8 > 1.8e+02f];
    f32 v10 = v9 - v8;
    Unk_d5dec0_Self_78* p3 = self->field_78;
    f32 v11 = v10 + -3.6e+02f;
    p3->vf48(&Unk_27d9c10, v10 > 1.8e+02f ? v11 : v10, 1.8e+02f, v11);
    Unk_d5dec0_Self_78* p4 = self->field_78;
    p4->vf54(&Unk_27d9bf0);
    self->field_60 = 9;
    self->field_6a = false;
}
