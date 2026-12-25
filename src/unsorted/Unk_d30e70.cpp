// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_59a520;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_d30e70_Self_70;
struct Unk_d30e70_Self {
    u64 _0[0xe];
    Unk_d30e70_Self_70* field_70;
    u8 _78[0x8];
    float32x4_t field_80;
    u8 _90[0x4];
    f32 field_94;
    u8 _98[0x1];
    u8 field_99;
    u8 _9a[0x2];
    f32 field_9c;
    u8 _a0[0x20];
    void* field_c0;
    u8 _c8[0x8];
    u64 field_d0;
    u64 field_d8;
    float32x4_t field_e0;
    float32x4_t field_f0;
    s32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self, field_100, 0x100);
struct Unk_d30e70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d30e70_Self_70 {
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
    u8 _8[0x98];
    u64 field_a0;
    u64 field_a8;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d30e70_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self_70, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d30e70_Self_70, field_b0, 0xb0);
struct Unk_d30e70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d30e70_S0, field_48, 0x48);
float32x4_t Unk_972c70(f32, f32, f32);
Unk_239a418_Type* Unk_b4a5e0();
void Unk_59a520_set(Unk_59a520*, bool);
extern u8 Unk_27d9bd0;
extern f32 Unk_1f24fec;

// 0x7100d30e70
void Unk_d30e70(void* a0, f32 a1) {
    Unk_d30e70_Self* self = static_cast<Unk_d30e70_Self*>(a0);
    Unk_d30e70_Self_70* p0 = self->field_70;
    float32x4_t r0 = Unk_972c70(a1, 0.0f, 0.0f);
    Unk_d30e70_Self_70* p1 = self->field_70;
    u64 v0 = p1->field_a0;
    u64 v1 = p1->field_a8;
    self->field_e0 = r0;
    float32x4_t v2 = self->field_80;
    self->field_d0 = v0;
    self->field_d8 = v1;
    float32x4_t v3 = p0->field_b0;
    float32x4_t v4 = vsetq_lane_f32(0.0f, v2 - v3, 1);
    f32 v8 = Unk_Length(v4);
    float32x4_t v6 = Unk_Normalize(v4);
    const f32& v5 = self->field_9c;
    f32 v7 = self->field_94;
    u32 v9 = static_cast<u32>(v8 / v7);
    u32 v10 = v9 != 0 ? v9 : 1;
    self->field_100 = v10;
    f32 v11 = static_cast<f32>(static_cast<s32>(v10));
    f32 v13;
    if (v5 != 0.0f && v5 > v11) {
        s32 v12 = static_cast<s32>(v5);
        self->field_100 = v12;
        v13 = static_cast<f32>(v12);
    } else {
        v13 = v11;
    }
    void* p2 = self->field_c0;
    self->field_f0 = v6 * vdupq_n_f32(v8 / v13);
    Unk_d30e70_S0* p4;
    if (p2 != nullptr) {
        Unk_d30e70_S0* p3 = Unk_LockWith<Unk_d30e70_S0, Unk_b4a5e0>(p2);
        p4 = p3;
    } else {
        p4 = nullptr;
    }
    Unk_59a520_set(reinterpret_cast<Unk_59a520*>(p4), false);
    Unk_d30e70_S1* p5 = reinterpret_cast<Unk_d30e70_S1*>(&p4->field_48);
    if (p4 != nullptr) {
        p5->vf3();
    }
    if (self->field_99 == 0) {
        return;
    }
    p0->vf48(&Unk_27d9bd0, Unk_1f24fec);
}
