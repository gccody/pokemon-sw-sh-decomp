// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_23c4ef0_Vec;
struct Unk_961fd0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_961fd0_S0 {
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
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_961fd0_S0, field_48, 0x48);
void Unk_972af0(void*, u32, void*);
void Unk_948f20(void*, u32, Unk_23c4ef0_Vec*, s32*);
f32 Unk_962230(f32, f32);
extern "C" float sqrtf(float);

// 0x7100961fd0
void Unk_961fd0(void* a0, void* a1, u32 a2, u32 a3, void* a4, bool a5) {
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t* p4_ = static_cast<float32x4_t*>(a4);
    Unk_961fd0_S0* p0;
    Unk_961fd0_S0* p1;
    if (a2 != 0xff) {
        p0 = reinterpret_cast<Unk_961fd0_S0**>(reinterpret_cast<u8*>(a0) + 0x548)[a2];
        p1 = p0;
    } else {
        p1 = nullptr;
    }
    bool v0;
    Unk_961fd0_S0* p2;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_961fd0_S1*>(&p1->field_48)->vf2();
        v0 = p1->vf50();
        p2 = p0;
    } else {
        v0 = false;
        p2 = nullptr;
    }
    float32x4_t l0;
    Unk_961fd0_S0* p3;
    if (v0) {
        Unk_972af0(p1, a3, &l0);
        p3 = p0;
    } else {
        s32 l1;
        Unk_948f20(a0, a2, reinterpret_cast<Unk_23c4ef0_Vec*>(&l0), &l1);
        p3 = p2;
    }
    float32x4_t v1 = l0 - *p1_;
    f32 v2 = vgetq_lane_f32(v1, 2);
    f32 r0 = Unk_962230(vgetq_lane_f32(v1, 0), v2);
    float32x4_t v3 = *p4_;
    f32 v4 = vgetq_lane_f32(v3, 1);
    f32 v5 = r0 - v4 > 1.8e+02f ? r0 + -3.6e+02f : r0;
    *p4_ = vsetq_lane_f32(v5 - v4 < -1.8e+02f ? v5 + 3.6e+02f : v5, v3, 1);
    if (a5) {
        f32 v6 = vgetq_lane_f32(v1, 0) * vgetq_lane_f32(v1, 0) + v2 * v2;
        f32 v8;
        if (!(__builtin_sqrtf(v6) == __builtin_sqrtf(v6))) {
            f32 r1 = sqrtf(v6);
            v8 = r1;
        } else {
            v8 = __builtin_sqrtf(v6);
        }
        *p4_ = vsetq_lane_f32(-Unk_962230(vgetq_lane_f32(v1, 1), v8), *p4_, 0);
    }
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_961fd0_S1*>(&p3->field_48)->vf3();
}
