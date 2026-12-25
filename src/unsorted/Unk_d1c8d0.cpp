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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_d1c8d0_Self_78;
struct Unk_d1c8d0_Self {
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
    virtual float32x4_t vf20(f32);
    u8 _8[0x58];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0xd];
    Unk_d1c8d0_Self_78* field_78;
    void* field_80;
    void* field_88;
    u8 _90[0x4];
    u32 field_94;
    f32 field_98;
    u8 field_9c;
    u8 _9d[0x3];
    float32x4_t field_a0;
    u8 _b0[0x28];
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self, field_d8, 0xd8);
struct Unk_d1c8d0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d1c8d0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d1c8d0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d1c8d0_Self_78 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self_78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self_78, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_Self_78, field_c0, 0xc0);
struct Unk_d1c8d0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d1c8d0_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x348];
    u32 field_398;
    u8 _39c[0x84];
    f32 field_420;
};
PKMN_OFFSET_ASSERT(Unk_d1c8d0_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_S3, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_d1c8d0_S3, field_420, 0x420);
struct Unk_d1c8d0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d1c8d0_S1, field_48, 0x48);
struct Unk_d1c8d0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d1c8d0_S0, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_d1d920(void*);
f32 Unk_d1d140(void*, f32);
void Unk_59a520_set(Unk_59a520*, bool);
f32 Unk_13c9e50(f32);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100d1c8d0
void Unk_d1c8d0(void* a0) {
    Unk_d1c8d0_Self* self = static_cast<Unk_d1c8d0_Self*>(a0);
    void* p0 = self->field_88;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_d1c8d0_S0* p1 = Unk_LockIf<Unk_d1c8d0_S0, Unk_d1d920>(p0);
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p2 = self->field_88;
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    float32x4_t v0 = self->field_78->field_b0;
    float32x4_t v1 = self->field_a0;
    f32 v2 = Unk_Length(v0 - v1);
    Unk_d1c8d0_S1* p3 = Unk_LockIf<Unk_d1c8d0_S1, Unk_d1d920>(p2);
    if (p3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (self->field_9c != 0)
        v2 = -v2;
    f32 v3 = self->field_98 + v2;
    self->field_98 = v3;
    self->field_98 = Unk_d1d140(self, v3);
    reinterpret_cast<Unk_d1c8d0_S2*>(reinterpret_cast<u8*>(p3) + 0x48)->vf3();
    void* p4 = self->field_88;
    if (p4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_d1c8d0_S3* p5 = Unk_LockIf<Unk_d1c8d0_S3, Unk_d1d920>(p4);
    if (p5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p5->field_398 != 0) {
        reinterpret_cast<Unk_d1c8d0_S4*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
    } else {
        bool v5;
        bool v4;
        if (self->field_9c != 0) {
            v4 = p5->field_420 <= 0.0f;
            v5 = false;
        } else {
            v4 = false;
            v5 = self->field_98 >= p5->field_420;
        }
        reinterpret_cast<Unk_d1c8d0_S5*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
        if (v4 || v5) {
            Unk_59a520_set(static_cast<Unk_59a520*>(self->field_80), false);
            self->field_d8 = self->field_94;
            self->field_60 = 3;
            self->field_6a = false;
        }
    }
    float32x4_t r0 = self->vf20(self->field_98);
    Unk_d1c8d0_Self_78* p6 = self->field_78;
    p6->field_c0 = 1;
    p6->field_b0 = r0;
    float32x4_t v6 = self->field_a0;
    float32x4_t v7 = r0 - v6;
    if (__builtin_fabsf(vgetq_lane_f32(v7, 0)) > 1.1920929e-07f ||
        __builtin_fabsf(vgetq_lane_f32(v7, 2)) > 1.1920929e-07f) {
        float32x4_t v8 = vsetq_lane_f32(0.0f, v7, 1);
        float32x4_t v9 = Unk_Normalize(v8);
        f32 v11;
        if (Unk_Sum(v8 * v8) != 0.0f) {
            f32 v10 = Unk_Sum(v9 * float32x4_t{0.0f, 0.0f, 1.0f, 0.0f});
            f32 r1 = Unk_13c9e50(v10 < -1.0f ? -1.0f : 1.0f < v10 ? 1.0f : v10);
            v11 = vgetq_lane_f32(v9, 0) < 0.0f ? -r1 : r1;
        } else {
            v11 = 0.0f;
        }
        float32x4_t r2 = Unk_972c70(v11, 0.0f, 0.0f);
        Unk_d1c8d0_Self_78* p7 = self->field_78;
        p7->field_c0 = 1;
        p7->field_a0 = r2;
    }
    reinterpret_cast<Unk_d1c8d0_S6*>(reinterpret_cast<u8*>(p1) + 0x48)->vf3();
}
