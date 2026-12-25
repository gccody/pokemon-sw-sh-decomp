// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_239a418;
struct Unk_241c218_Pair;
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
    T* Get() const { return m_ptr; }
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
    u8 _50[0x50];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1188490_Arg1_0_0 {
    u64 _0[0x2];
    void* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1188490_Arg1_0_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1188490_Arg1_0_0, field_18, 0x18);
struct Unk_1188490_Arg1_0_8 {
    u64 _0[0x2];
    void* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1188490_Arg1_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1188490_Arg1_0_8, field_18, 0x18);
struct Unk_1188490_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x68];
    void* field_d0;
    u8 _d8[0x8];
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1188490_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1188490_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1188490_Self, field_e0, 0xe0);
struct Unk_1188490_Arg1_0 {
    Unk_1188490_Arg1_0_0* field_0;
    Unk_1188490_Arg1_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1188490_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1188490_Arg1_0, field_8, 0x8);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
void Unk_1165340(void*, void*, void*, void*);

// 0x7101188490
void Unk_1188490(void* a0, void* a1) {
    Unk_1188490_Self* self = static_cast<Unk_1188490_Self*>(a0);
    Unk_1188490_Arg1_0** p1_ = static_cast<Unk_1188490_Arg1_0**>(a1);
    void* p0 = self->field_d0;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    float32x4_t v0 = p1->field_b0;
    Unk_27771c8_Object_48* p2 = reinterpret_cast<Unk_27771c8_Object_48*>(&p1->field_48);
    if (p1 != nullptr) {
        p2->vf3();
    }
    void* p3 = self->field_d0;
    Unk_27771c8* p4;
    if (p3 != nullptr) {
        Unk_27771c8* r1 = Unk_LockAs<Unk_27771c8>(p3).Release();
        p4 = r1;
    } else {
        p4 = nullptr;
    }
    float32x4_t v2;
    float32x4_t v3 = p4->field_a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p4->field_48)->vf3();
    }
    v2 = v3;
    float32x4_t v4 = self->field_e0;
    Unk_1188490_Arg1_0_0* p5 = (*p1_)->field_0;
    float32x4_t l0;
    l0 = v0 + Unk_Rotate(v4 + float32x4_t{1e+02f, 0.0f, 0.0f, 0.0f}, v2);
    Unk_112e920(static_cast<Unk_239a418*>(p5->field_10), *reinterpret_cast<Unk_241c218_Pair*>(&l0));
    p5->field_18 = 1;
    float32x4_t v5 = self->field_e0;
    Unk_1188490_Arg1_0_8* p6 = (*p1_)->field_8;
    l0 = v0 + Unk_Rotate(v5 + float32x4_t{-1e+02f, -0.0f, -0.0f, -0.0f}, v2);
    Unk_112e920(static_cast<Unk_239a418*>(p6->field_10), *reinterpret_cast<Unk_241c218_Pair*>(&l0));
    p6->field_18 = 1;
    void* p7 = self->field_60;
    Unk_1165340(p7, (*p1_)->field_0->field_10, (*p1_)->field_8->field_10, nullptr);
    Unk_1188490_Arg1_0* p8 = *p1_;
}
