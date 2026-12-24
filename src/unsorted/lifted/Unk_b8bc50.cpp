// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_670800;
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
struct Unk_b8bc50_Self_0 {
    u64 _0[0x1e];
    void* field_f0;
    u8 _f8[0x20];
    void* field_118;
    u8 _120[0xc0];
    f32 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_b8bc50_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b8bc50_Self_0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b8bc50_Self_0, field_1e0, 0x1e0);
bool Unk_670800_getField1f0(const Unk_670800*);

// 0x7100b8bc50
f32 Unk_b8bc50(void* a0) {
    Unk_b8bc50_Self_0** self = static_cast<Unk_b8bc50_Self_0**>(a0);
    Unk_b8bc50_Self_0* p0 = *self;
    void* p1 = p0->field_f0;
    Unk_27771c8* p2;
    if (p1 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p1).Release();
        if (r0 == nullptr) {
            p2 = nullptr;
        } else {
            p2 = r0;
        }
    } else {
        p2 = nullptr;
    }
    if (p2->field_c0) {
        p2->field_c0 = false;
        Unk_Rows v0 = Unk_RowsOf(p2->field_a0, p2->field_d0);
        p2->field_80 = v0.z;
        p2->field_90 = p2->field_b0;
        p2->field_60 = v0.x;
        p2->field_70 = v0.y;
    }
    f32 v1 = vgetq_lane_f32(p2->field_90, 1);
    reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
    if (!Unk_670800_getField1f0(static_cast<const Unk_670800*>(p0->field_118))) {
        f32 v2 = p0->field_1e0;
        f32 v3 = v1 < v2 ? v2 : v1;
        return v3;
    }
    return v1;
}
