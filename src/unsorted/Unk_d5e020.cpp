// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_d5e020_Self_2c0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d5e020_Self_2c0, field_54, 0x54);
struct Unk_d5e020_Self_78 {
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
    virtual f32 vf38();
    u8 _8[0x98];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d5e020_Self_78, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d5e020_Self_78, field_b0, 0xb0);
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e4758 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};
struct Unk_23ea168 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e4758::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23ea168, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ea168, field_b0, 0xb0);
struct Unk_23ea168_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5e020_Self {
    u64 _0[0xf];
    Unk_d5e020_Self_78* field_78;
    u8 _80[0x240];
    Unk_d5e020_Self_2c0* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_d5e020_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d5e020_Self, field_2c0, 0x2c0);
extern f32 Unk_1f24fdc;

inline bool Unk_d5e020_IsFront(float32x4_t a, float32x4_t b) {
    float32x4_t x = Unk_Normalize(a);
    if (Unk_Sum(a * a) != 0.0f) {
        float32x4_t y = Unk_Normalize(b);
        if (Unk_Sum(b * b) != 0.0f) {
            return Unk_Sum(x * y) > 0.0f;
        }
    }
    return false;
}

// 0x7100d5e020
bool Unk_d5e020(void* a0, bool a1) {
    Unk_d5e020_Self* self = static_cast<Unk_d5e020_Self*>(a0);
    Unk_d5e020_Self_2c0* p0 = self->field_2c0;
    if (p0 == nullptr || __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return false;
    }
    f32 v1 = Unk_1f24fdc + self->field_78->vf38();
    Unk_d5e020_Self_2c0* p2 = self->field_2c0;
    Unk_23ea168* p3;
    if (p2 != nullptr) {
        Unk_23ea168* r0 = Unk_LockAs<Unk_23ea168>(p2).Release();
        p3 = r0;
    } else {
        p3 = nullptr;
    }
    Unk_23ea168_Object_48* p4 = reinterpret_cast<Unk_23ea168_Object_48*>(&p3->field_48);
    float32x4_t v2 = p3->field_b0;
    if (p3 != nullptr) {
        p4->vf3();
    }
    Unk_d5e020_Self_78* p5 = self->field_78;
    float32x4_t v3 = p5->field_b0;
    float32x4_t v4 = vsetq_lane_f32(0.0f, v2, 1) - vsetq_lane_f32(0.0f, v3, 1);
    f32 v6 = Unk_Sum(v4 * v4);
    bool near = v6 <= v1 * v1;
    if (near && a1) {
        return Unk_d5e020_IsFront(Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, p5->field_a0),
                                  v4);
    }
    return near;
}
