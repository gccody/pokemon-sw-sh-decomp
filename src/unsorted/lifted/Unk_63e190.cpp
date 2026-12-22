// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include <new>

struct Unk_239a418;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_239bb58 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_239b8d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_b0, 0xb0);
struct Unk_63e190_Self_0_b0 {
    u32 _0[0x18d];
    u16 field_634;
    u16 field_636;
};
PKMN_OFFSET_ASSERT(Unk_63e190_Self_0_b0, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_63e190_Self_0_b0, field_636, 0x636);
struct Unk_239b8d8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63e190_Self_0 {
    u64 _0[0x16];
    Unk_63e190_Self_0_b0* field_b0;
    u8 _b8[0x20];
    void* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_63e190_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_63e190_Self_0, field_d8, 0xd8);
struct Unk_63fba0_S0;
struct Unk_63fba0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63fba0_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_63fba0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_63fba0_Self, field_8, 0x8);
struct Unk_63fba0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63fba0_S1, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_646a20_Self_d0 {
    u64 _0[0x1a];
    f32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_646a20_Self_d0, field_d0, 0xd0);
struct Unk_646a20_Self {
    u64 _0[0x2];
    float32x4_t field_10;
    float32x4_t field_20;
    u8 _30[0xa0];
    Unk_646a20_Self_d0* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_646a20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_646a20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_646a20_Self, field_d0, 0xd0);
u16 Unk_5f8bc0(void*);
u16 Unk_5f8c40(void*);
void Unk_63feb0(void*, u64);
void Unk_5e2bc0(Unk_239a418*, void*);
extern "C" float cosf(float);

// 0x710063e190
void Unk_63e190(void* a0) {
    Unk_63e190_Self_0** self = static_cast<Unk_63e190_Self_0**>(a0);
    Unk_63e190_Self_0* p0 = *self;
    void* p1 = p0->field_d8;
    Unk_239b8d8* p2;
    if (p1 != nullptr) {
        Unk_239b8d8* r0 = Unk_LockAs<Unk_239b8d8>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    if (p2 == nullptr) {
        return;
    }
    u16 r1 = Unk_5f8bc0(p2->field_b0);
    u16 r2 = Unk_5f8c40(p2->field_b0);
    Unk_63e190_Self_0_b0* p3 = p0->field_b0;
    p3->field_634 = r1;
    p3->field_636 = r2;
    reinterpret_cast<Unk_239b8d8_Object_48*>(&p2->field_48)->vf3();
}

// 0x710063fba0
void Unk_63fba0(void* a0, u64 a1) {
    Unk_63fba0_Self* self = static_cast<Unk_63fba0_Self*>(a0);
    u64 v0 = self->field_0;
    u64 v1 = self->field_8;
    u64 v2 = (static_cast<s64>(v1 - v0) >> 5) * 0x8e38e38e38e38e39;
    if (v2 < a1) {
        Unk_63feb0(self, a1 - v2);
        return;
    }
    if (v2 <= a1) {
        return;
    }
    u64 v3 = a1 * 0x120;
    u64 v4 = v0 + v3;
    if (v4 != v1) {
        u64 v5 = reinterpret_cast<u64>(
                     static_cast<Unk_Stride<0x120>*>(reinterpret_cast<void*>(v0)) + a1) -
                 v1;
        u64 v6 = 0;
        do {
            Unk_63fba0_S0* p0 = reinterpret_cast<Unk_63fba0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(v1)) + v6);
            new (reinterpret_cast<u8*>(p0) - 0x120) Unk_236d1b8;
            Unk_63fba0_S1* p1 =
                *reinterpret_cast<Unk_63fba0_S1**>(reinterpret_cast<u8*>(p0) - 0x118);
            if (p1 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), reinterpret_cast<u8*>(p0) - 0x120);
                Unk_63fba0_S1* p2 =
                    *reinterpret_cast<Unk_63fba0_S1**>(reinterpret_cast<u8*>(p0) - 0x118);
                *reinterpret_cast<Unk_63fba0_S1**>(reinterpret_cast<u8*>(p0) - 0x118) = nullptr;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_63fba0_S2*>(&p2->field_48)->vf3();
                }
            } else {
                *reinterpret_cast<Unk_63fba0_S1**>(reinterpret_cast<u8*>(p0) - 0x118) = nullptr;
            }
            u64 v7 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x88);
            if (v7 != 0) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x80) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x78) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x90) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x88) = 0;
                reinterpret_cast<void (*)(void*)>(v7)(reinterpret_cast<u8*>(p0) - 0x70);
            }
            u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x108);
            if (v8 != 0) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x100) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0xf8) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x108) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x110) = 0;
                reinterpret_cast<void (*)(void*)>(v8)(reinterpret_cast<u8*>(p0) - 0xf0);
            }
            Unk_63fba0_S1* p3 =
                *reinterpret_cast<Unk_63fba0_S1**>(reinterpret_cast<u8*>(p0) - 0x118);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_63fba0_S2*>(&p3->field_48)->vf3();
                *reinterpret_cast<Unk_63fba0_S1**>(reinterpret_cast<u8*>(p0) - 0x118) = nullptr;
            }
            v6 = v6 - 0x120;
        } while (v5 != v6);
    }
    self->field_8 = v4;
}

// 0x7100646a20
bool Unk_646a20(void* a0) {
    Unk_646a20_Self* self = static_cast<Unk_646a20_Self*>(a0);
    float32x4_t v0 = self->field_10;
    float32x4_t v1 = self->field_20;
    float32x4_t v2 = v0 * v1;
    float32x2_t v3 = vget_high_f32(v2) + vget_low_f32(v2);
    f32 v4 = __builtin_fabsf(vget_lane_f32(vpadd_f32(v3, v3), 0));
    f32 v5 = nn::util::FloatPi;
    Unk_646a20_Self_d0* p0 = self->field_d0;
    f32 r0 = cosf(v5 / 18.0f + p0->field_d0);
    return r0 < v4;
}
