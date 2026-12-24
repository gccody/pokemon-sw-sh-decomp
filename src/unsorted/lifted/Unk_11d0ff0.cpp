// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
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
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_d0, 0xd0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d0ff0_Self {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11d0ff0_Self, field_68, 0x68);
struct Unk_11d1320_Self {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11d1320_Self, field_68, 0x68);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_2420ad0 {
    __attribute__((used)) static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_11cb730_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11cb730_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11cb730_Result, field_48, 0x48);
Unk_11cb730_Result* Unk_11cb730(void*, void*);
void Unk_68d630(void*, void*);

// 0x71011d0ff0
float32x4_t Unk_11d0ff0(void* a0) {
    Unk_11d0ff0_Self* self = static_cast<Unk_11d0ff0_Self*>(a0);
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
    } else {
        p1 = nullptr;
    }
    if (p1->field_c0) {
        p1->field_c0 = false;
        Unk_Rows v0 = Unk_RowsOf(p1->field_a0, p1->field_d0);
        p1->field_80 = v0.z;
        p1->field_90 = p1->field_b0;
        p1->field_60 = v0.x;
        p1->field_70 = v0.y;
    }
    float32x4_t v1 = p1->field_80;
    reinterpret_cast<Unk_27771c8_Object_48*>(&p1->field_48)->vf3();
    float32x4_t v6;
    float32x4_t v7;
    float32x4_t v8;
    if (Unk_Sum(v1 * v1) == 0.0f) {
        float32x2_t v2 = vpadd_f32(float32x2_t{2.0f, 1.0f}, float32x2_t{2.0f, 1.0f});
        float32x4_t v3 = vcombine_f32(v2, v2);
        float32x4_t v4 = vrsqrteq_f32(v3);
        float32x4_t v5 = v4 * vrsqrtsq_f32(v4, v4 * v3);
        v6 = v5 * vrsqrtsq_f32(v5, v3 * v5);
        v7 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
        v8 = v3;
        return vreinterpretq_f32_u32(
            vandq_u32(vreinterpretq_u32_f32(v6 * v7), vmvnq_u32(vceqq_f32(v8, vdupq_n_f32(0.0f)))));
    }
    float32x4_t v9 = Unk_LengthSq(v1);
    float32x4_t v10 = vrsqrteq_f32(v9);
    float32x4_t v11 = v10 * vrsqrtsq_f32(v10, v9 * v10);
    v6 = v1;
    v7 = v11 * vrsqrtsq_f32(v11, v9 * v11);
    v8 = v9;
    return vreinterpretq_f32_u32(
        vandq_u32(vreinterpretq_u32_f32(v6 * v7), vmvnq_u32(vceqq_f32(v8, vdupq_n_f32(0.0f)))));
}

// 0x71011d1320
float32x4_t Unk_11d1320(void* a0) {
    Unk_11d1320_Self* self = static_cast<Unk_11d1320_Self*>(a0);
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
    } else {
        p1 = nullptr;
    }
    if (p1->field_c0) {
        p1->field_c0 = false;
        Unk_Rows v0 = Unk_RowsOf(p1->field_a0, p1->field_d0);
        p1->field_80 = v0.z;
        p1->field_90 = p1->field_b0;
        p1->field_60 = v0.x;
        p1->field_70 = v0.y;
    }
    float32x4_t v1 = vdupq_n_f32(0.0f) - p1->field_70;
    reinterpret_cast<Unk_27771c8_Object_48*>(&p1->field_48)->vf3();
    float32x4_t v6;
    float32x4_t v7;
    float32x4_t v8;
    if (Unk_Sum(v1 * v1) == 0.0f) {
        float32x2_t v2 = vpadd_f32(float32x2_t{2.0f, 1.0f}, float32x2_t{2.0f, 1.0f});
        float32x4_t v3 = vcombine_f32(v2, v2);
        float32x4_t v4 = vrsqrteq_f32(v3);
        float32x4_t v5 = v4 * vrsqrtsq_f32(v4, v4 * v3);
        v6 = v5 * vrsqrtsq_f32(v5, v3 * v5);
        v7 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
        v8 = v3;
        return vreinterpretq_f32_u32(
            vandq_u32(vreinterpretq_u32_f32(v6 * v7), vmvnq_u32(vceqq_f32(v8, vdupq_n_f32(0.0f)))));
    }
    float32x4_t v9 = Unk_LengthSq(v1);
    float32x4_t v10 = vrsqrteq_f32(v9);
    float32x4_t v11 = v10 * vrsqrtsq_f32(v10, v9 * v10);
    v6 = v1;
    v7 = v11 * vrsqrtsq_f32(v11, v9 * v11);
    v8 = v9;
    return vreinterpretq_f32_u32(
        vandq_u32(vreinterpretq_u32_f32(v6 * v7), vmvnq_u32(vceqq_f32(v8, vdupq_n_f32(0.0f)))));
}

// 0x71011d1ee0
// (Unk_2420ad0::Unk_GetType, in its class: `used`, the copy is from a TU that calls it out of line)

// 0x71011d72a0
void Unk_11d72a0(void* a0, u32 a1, void* a2, void* a3) {
    Unk_11cb730_Result* r0 = Unk_11cb730(a0, a3);
    Unk_11cb730_Result** p0 =
        &reinterpret_cast<Unk_ItemsAt<Unk_11cb730_Result*, 0x1e8>*>(a0)->Unk_At(
            static_cast<s32>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_11cb730_Result_48*>(&r0->field_48)->vf2();
    }
    Unk_11cb730_Result* p1 = *p0;
    *p0 = r0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11cb730_Result_48*>(&p1->field_48)->vf3();
    }
    Unk_68d630(*p0, a2);
}
