// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include <new>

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
extern "C" float cosf(float);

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
