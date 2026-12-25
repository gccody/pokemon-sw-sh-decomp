// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_c63670;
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
struct Unk_d1ba70_Self_78;
struct Unk_d1ba70_Self {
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
    u8 _8[0x70];
    Unk_d1ba70_Self_78* field_78;
    u8 _80[0x8];
    void* field_88;
    u32 field_90;
    u8 _94[0x4];
    f32 field_98;
    u8 field_9c;
    u8 _9d[0x3];
    float32x4_t field_a0;
    float32x4_t field_b0;
    float32x4_t field_c0;
    u8 _d0[0x5];
    u8 field_d5;
};
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self, field_d5, 0xd5);
struct Unk_d1ba70_Self_78 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self_78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self_78, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d1ba70_Self_78, field_c0, 0xc0);
struct Unk_d1ba70_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d1ba70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d1ba70_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x34c];
    u8 field_39c;
    u8 field_39d;
    u8 _39e[0x82];
    f32 field_420;
};
PKMN_OFFSET_ASSERT(Unk_d1ba70_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d1ba70_S0, field_39c, 0x39c);
PKMN_OFFSET_ASSERT(Unk_d1ba70_S0, field_39d, 0x39d);
PKMN_OFFSET_ASSERT(Unk_d1ba70_S0, field_420, 0x420);
struct Unk_d1ba70_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d1ba70_S2, field_48, 0x48);
bool Unk_d1d920(void*);
void Unk_c63670_set(const Unk_c63670*, bool);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
f32 Unk_d1d140(void*, f32);
f32 Unk_13c9e50(f32);
float32x4_t Unk_972c70(f32, f32, f32);

struct Unk_d1ba70_Adopted {
    Unk_d1ba70_S0* m_ptr;
    explicit Unk_d1ba70_Adopted(Unk_d1ba70_S0* p) : m_ptr(p) {}
    ~Unk_d1ba70_Adopted() {
        if (m_ptr != nullptr)
            reinterpret_cast<Unk_d1ba70_S1*>(reinterpret_cast<u8*>(m_ptr) + 0x48)->vf3();
    }
};
inline Unk_d1ba70_S0* Unk_d1ba70_Lock(void* handle) {
    return handle != nullptr ? Unk_LockIf<Unk_d1ba70_S0, Unk_d1d920>(handle) : nullptr;
}
inline f32 Unk_d1ba70_Clamp(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
inline float32x4_t Unk_d1ba70_Across(Unk_d1ba70_Self* self, float32x4_t v2) {
    float32x4_t v3 = Unk_Normalize(v2);
    if (Unk_Sum(v2 * v2) != 0.0f)
        return Unk_Cross(v3, float32x4_t{0.0f, 1.0f, 0.0f, 0.0f});
    return Unk_Rotate(float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}, self->field_78->field_a0);
}
inline void Unk_d1ba70_Aim(Unk_d1ba70_Self* self, float32x4_t from, float32x4_t to) {
    float32x4_t v2 = vsetq_lane_f32(0.0f, to - from, 1);
    float32x4_t across = Unk_d1ba70_Across(self, v2);
    self->field_b0 = to;
    self->field_c0 = across;
}
// 0x7100d1ba70
bool Unk_d1ba70(void* a0) {
    Unk_d1ba70_Self* self = static_cast<Unk_d1ba70_Self*>(a0);
    Unk_d1ba70_Adopted l0(Unk_d1ba70_Lock(self->field_88));
    Unk_d1ba70_S0* p1 = l0.m_ptr;
    if (p1 == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (p1->field_39c != 0 && p1->field_39d == 0)
        return false;
    bool on = self->field_d5 == 0 || self->field_90 == 1;
    if (on) {
        if (self->field_98 <= 0.0f) {
            if (self->field_9c != 0)
                self->field_98 = p1->field_420;
            else
                self->field_98 = 0.0f;
        }
        float32x4_t r1 = self->vf20(self->field_98);
        Unk_d1ba70_Self_78* p2 = self->field_78;
        p2->field_c0 = 1;
        p2->field_b0 = r1;
        self->field_a0 = r1;
        f32 v9 = self->field_9c == 0 ? 3e+01f : -3e+01f;
        float32x4_t r2 = self->vf20(self->field_98 + v9);
        if (self->field_90 == 0) {
            float32x4_t from = self->vf20(self->field_98);
            Unk_d1ba70_Aim(self, from, r2);
            Unk_d1ba70_Adopted l1(Unk_d1ba70_Lock(self->field_88));
            Unk_d1ba70_S0* p4 = l1.m_ptr;
            if (p4 == nullptr)
                nn::diag::detail::AbortImpl("", "", "", 0);
            f32 v12 = self->field_9c == 0 ? v9 : -v9;
            self->field_98 += v12;
            self->field_98 = Unk_d1d140(self, self->field_98);
        }
        float32x4_t v13 = vsetq_lane_f32(0.0f, r2 - r1, 1);
        float32x4_t v14 = Unk_Normalize(v13);
        f32 v16 = 0.0f;
        if (Unk_Sum(v13 * v13) != 0.0f) {
            f32 r3 = Unk_13c9e50(
                Unk_d1ba70_Clamp(Unk_Sum(v14 * float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}), -1.0f, 1.0f));
            v16 = vgetq_lane_f32(v14, 0) < 0.0f ? -r3 : r3;
        }
        float32x4_t r4 = Unk_972c70(v16, 0.0f, 0.0f);
        Unk_d1ba70_Self_78* p6 = self->field_78;
        p6->field_c0 = 1;
        p6->field_a0 = r4;
    } else if (self->field_90 == 0) {
        float32x4_t v1 = self->field_78->field_b0;
        Unk_d1ba70_Aim(self, v1, self->vf20(self->field_98));
    }
    if (p1->field_39c != 0)
        Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(self->field_78), true);
    return true;
}
