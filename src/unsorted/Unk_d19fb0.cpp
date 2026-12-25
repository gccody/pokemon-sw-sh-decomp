// Scope: common
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a498;
struct Unk_23ea898;
struct Unk_d19fb0_Self_78 {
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
    virtual void vf48(void*, f32);
    virtual void vf49();
    virtual void vf50(void*, u32);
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
    u8 _8[0x48];
    u8 field_50[0x50];
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self_78, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self_78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self_78, field_a8, 0xa8);
struct Unk_d19fb0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0xd];
    Unk_d19fb0_Self_78* field_78;
    u8 _80[0x1c];
    u8 field_9c;
    u8 _9d[0x4b];
    f32 field_e8;
    u8 _ec[0x1a0];
    f32 field_28c;
    u8 _290[0x10];
    u64 field_2a0;
    u64 field_2a8;
    float32x4_t field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self, field_28c, 0x28c);
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_d19fb0_Self, field_2b0, 0x2b0);
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_c6c1c0(void*, void*);
float32x4_t Unk_972c70(f32, f32, f32);
extern const f32 Unk_1aa1c10[] __attribute__((visibility("hidden")));
extern u8 Unk_27dca88;
extern u8 Unk_27d9bd0;
extern u8 Unk_27d9c70;
extern u8 Unk_27d9c10;
extern u8 Unk_27d9bf0;

struct Unk_d19fb0_Pair {
    float32x4_t field_0;
};
inline f32 Unk_d19fb0_Wrap(f32 v) {
    if (v < -1.8e+02f)
        v += 3.6e+02f;
    if (v > 1.8e+02f)
        v -= 3.6e+02f;
    return v;
}

// 0x7100d19fb0
void Unk_d19fb0(void* a0) {
    Unk_d19fb0_Self* self = static_cast<Unk_d19fb0_Self*>(a0);
    bool r0 = self->field_78->vf63();
    if (Unk_61a530<Unk_23ea898>(reinterpret_cast<Unk_239a498*>(self->field_78->field_50))) {
        if (!Unk_c6c1c0(self->field_78, &Unk_27dca88)) {
            return;
        }
    } else {
        if (!r0) {
            return;
        }
    }
    u8 v0 = self->field_9c;
    f32 v1 = self->field_e8;
    bool back = v0 != 0;
    if (v1 > 0.0f)
        back = v0 == 0;
    f32 v3 = self->field_28c;
    if (back)
        v3 = -(1.8e+02f - v3);
    float32x4_t r1 =
        Unk_972c70(v3 * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180), 0.0f, 0.0f);
    Unk_d19fb0_Self_78* p0 = self->field_78;
    reinterpret_cast<Unk_d19fb0_Pair&>(self->field_2a0) =
        reinterpret_cast<Unk_d19fb0_Pair&>(p0->field_a0);
    self->field_2b0 = Unk_Multiply(r1, reinterpret_cast<const float32x4_t&>(self->field_2a0));
    bool r2 = Unk_61a530<Unk_23ea898>(reinterpret_cast<Unk_239a498*>(self->field_78->field_50));
    f32 turn = Unk_d19fb0_Wrap(-v3);
    if (r2) {
        self->field_78->vf48(&Unk_27d9bd0, 0.5f);
        self->field_78->vf50(&Unk_27d9c70, 0);
    } else {
        self->field_78->vf48(&Unk_27d9c10, turn);
        self->field_78->vf54(&Unk_27d9bf0);
    }
    self->field_60 = 7;
    self->field_6a = false;
}
