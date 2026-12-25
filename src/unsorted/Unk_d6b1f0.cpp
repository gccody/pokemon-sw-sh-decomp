// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
struct Unk_d69840;
struct Unk_d699f0;
struct Unk_d69a10;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline f32 Unk_FromBits(u32 bits) {
    union {
        u32 bits;
        f32 value;
    } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union {
        u64 bits;
        f64 value;
    } u = {bits};
    return u.value;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d6b1f0_Self_70;
void Unk_d69840_set(Unk_d69840*, u8);
struct Unk_d6b1f0_Self {
    u64 _0[0xe];
    Unk_d6b1f0_Self_70* field_70;
    u8 _78[0x18];
    float32x4_t field_90;
    u8 _a0[0x10];
    float32x4_t field_b0;
    float32x4_t field_c0;
    u8 _d0[0x1];
    u8 field_d1;
    u8 _d2[0x2];
    f32 field_d4;
    inline void Unk_SetKind(u8 kind) {
        if (field_d1 != kind) {
            field_d1 = kind;
            Unk_d69840_set(reinterpret_cast<Unk_d69840*>(field_70), kind);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_d6b1f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d6b1f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d6b1f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d6b1f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d6b1f0_Self, field_d1, 0xd1);
PKMN_OFFSET_ASSERT(Unk_d6b1f0_Self, field_d4, 0xd4);
struct Unk_d6b1f0_Self_70_408_0;
struct Unk_d6b1f0_Self_70 {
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
    virtual s32 vf49(void*, u32);
    u8 _8[0x400];
    Unk_d6b1f0_Self_70_408_0** field_408;
    Unk_d6b1f0_Self_70_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_d6b1f0_Self_70, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_d6b1f0_Self_70, field_410, 0x410);
struct Unk_d6b1f0_Self_70_408_0_60 {
    virtual void* vf0();
};
struct Unk_d6b1f0_Self_70_408_0 {
    u64 _0[0xc];
    Unk_d6b1f0_Self_70_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d6b1f0_Self_70_408_0, field_60, 0x60);
u8 Unk_d699f0_get(const Unk_d699f0*);
u8 Unk_d69a10_getField721(const Unk_d69a10*);
f32 Unk_13c9e50(f32);
void* Unk_b4a5e0();
u64 Unk_59b250(Unk_59b250_Model*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
extern const u32 Unk_1f25280[] __attribute__((visibility("hidden")));
extern u8 Unk_27d9c90;
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24ff0;

inline void* Unk_d6b1f0_Model(Unk_d6b1f0_Self_70* p0) {
    if (p0->field_408 != p0->field_410) {
        if (Unk_d6b1f0_Self_70_408_0* p5 = *p0->field_408) {
            Unk_d6b1f0_Self_70_408_0_60* p6 = p5->field_60;
            if (p6 != nullptr && Unk_IsKind(static_cast<Unk_239a418_Type*>(p6->vf0()),
                                            static_cast<Unk_239a418_Type*>(Unk_b4a5e0())))
                return reinterpret_cast<u8*>(p6) - 0x50;
        }
    }
    return nullptr;
}
inline float32x4_t Unk_d6b1f0_X(float32x4_t a, f32 b) {
    return a * vdupq_n_f32(b);
}
inline f32 Unk_d6b1f0_Clamp(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (hi < v ? hi : v);
}
// 0x7100d6b1f0
void Unk_d6b1f0(void* a0) {
    Unk_d6b1f0_Self* self = static_cast<Unk_d6b1f0_Self*>(a0);
    Unk_d6b1f0_Self_70* p0 = self->field_70;
    if (Unk_d699f0_get(reinterpret_cast<const Unk_d699f0*>(p0)) != 1 &&
        Unk_d699f0_get(reinterpret_cast<const Unk_d699f0*>(p0)) != 2) {
        if (Unk_d69a10_getField721(reinterpret_cast<const Unk_d69a10*>(p0)) == 2) {
            self->Unk_SetKind(2);
        } else {
            self->Unk_SetKind(1);
        }
    }
    s32 r1 = p0->vf49(&Unk_27d9c90, 0);
    if (static_cast<u32>(r1) <= 2)
        self->field_d4 = Unk_FromBits(Unk_1f25280[r1]);
    p0->vf48(&Unk_27d9bd0, Unk_1f24ff0);
    float32x4_t v7 = self->field_b0;
    float32x4_t v8 = self->field_90;
    float32x4_t v5 = v8 - v7;
    f32 v11 = Unk_Length(v7 - v8);
    float32x4_t v6 = Unk_Normalize(v5);
    if (Unk_Sum(v5 * v5) == 0.0f)
        return;
    f32 r2 = Unk_13c9e50(
        Unk_d6b1f0_Clamp(Unk_Sum(v6 * float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}), -1.0f, 1.0f));
    if (vgetq_lane_f32(v6, 0) < 0.0f)
        r2 = -r2;
    self->field_c0 = vsetq_lane_f32(r2, self->field_c0, 1);
    f32 v12 = self->field_d4 > v11 ? v11 : self->field_d4;
    u64 l0 = Unk_59b250(static_cast<Unk_59b250_Model*>(Unk_d6b1f0_Model(p0)));
    switch (*Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0))) {
        case 0x2cffae3ef46f0d81:
        case 0xa6f9f2aa474efb60:
            v12 = 0.0f;
            break;
    }
    self->field_b0 = self->field_b0 + Unk_d6b1f0_X(v6, v12);
}
