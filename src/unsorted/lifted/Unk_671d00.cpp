// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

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
struct Unk_671d00_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x168];
    u32 field_1d8;
    u8 _1dc[0x4];
    float32x4_t field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_671d00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_671d00_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_671d00_Self, field_1e0, 0x1e0);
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
    u8 _50[0x70];
    u8 field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_d0, 0xd0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(f32, float32x4_t, f32, float32x4_t);
};
struct Unk_672070_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x170];
    float32x4_t field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_672070_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_672070_Self, field_1e0, 0x1e0);
f32 Unk_671f40(void*);

// 0x7100671d00
void Unk_671d00(void* a0, u32 a1) {
    Unk_671d00_Self* self = static_cast<Unk_671d00_Self*>(a0);
    void* p0 = self->field_68;
    self->field_1d8 = a1;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    f32 r1 = Unk_671f40(self);
    float32x4_t v0 = self->field_1e0;
    f32 v1 = r1 * vgetq_lane_f32(v0, 1);
    f32 v2 = r1 * vgetq_lane_f32(v0, 2);
    float32x4_t v3 = vsetq_lane_f32(
        v2, vsetq_lane_f32(v1, vsetq_lane_f32(r1 * vgetq_lane_f32(v0, 0), vdupq_n_f32(0.0f), 0), 1),
        2);
    p2->field_d0 = v3;
    p2->field_c0 = 1;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3(v2, v0, v1, v3);
}

// 0x7100672070
void Unk_672070(void* a0, float32x4_t a1) {
    Unk_672070_Self* self = static_cast<Unk_672070_Self*>(a0);
    void* p0 = self->field_68;
    self->field_1e0 = a1;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    f32 r1 = Unk_671f40(self);
    float32x4_t v0 = self->field_1e0;
    f32 v1 = r1 * vgetq_lane_f32(v0, 1);
    f32 v2 = r1 * vgetq_lane_f32(v0, 2);
    float32x4_t v3 = vsetq_lane_f32(
        v2, vsetq_lane_f32(v1, vsetq_lane_f32(r1 * vgetq_lane_f32(v0, 0), vdupq_n_f32(0.0f), 0), 1),
        2);
    p2->field_d0 = v3;
    p2->field_c0 = 1;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3(v2, v0, v1, v3);
}
