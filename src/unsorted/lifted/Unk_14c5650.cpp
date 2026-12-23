// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include <functional>
#include <new>

struct Unk_b33500_Self;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T, typename U>
inline T* Unk_SeenAs(const Unk_239a418_Ref<U>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    u8* object = reinterpret_cast<u8**>(handle.m_ptr)[0x60 / 8];
    if (object == nullptr)
        return nullptr;
    Unk_239a418_Type* type = (*reinterpret_cast<Unk_239a418_Type* (***)(void*)>(object))[0](object);
    return Unk_IsKind(type, T::Unk_GetType()) ? reinterpret_cast<T*>(object - 0x50) : nullptr;
}
struct Unk_14c5650_Self_58_58 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_14c5650_Self_58_58, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14c5650_Self_58_58, field_c0, 0xc0);
struct Unk_14c5650_Self_58 {
    u64 _0[0xb];
    Unk_14c5650_Self_58_58* field_58;
    u8 _60[0x28];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_14c5650_Self_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14c5650_Self_58, field_88, 0x88);
struct Unk_14c5650_Self {
    u64 _0[0xb];
    Unk_14c5650_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c5650_Self, field_58, 0x58);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct alignas(16) Unk_14c6450_Local60 {
    u64 _0[0x4];
    Unk_14c6450_Local60* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14c6450_Local60, field_20, 0x20);
struct Unk_14c6450_Self_58;
struct Unk_14c6450_Self {
    u64 _0[0x9];
    void* field_48;
    u8 _50[0x8];
    Unk_14c6450_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c6450_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14c6450_Self, field_58, 0x58);
struct Unk_14c6450_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_2443340 {
    virtual ~Unk_2443340();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2443340() {}
};
float32x4_t Unk_972c70(f32, f32, f32);
Unk_239a418_Ref<Unk_239a418> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_b46720(void*, u64);

// 0x71014c5650
void Unk_14c5650(void* a0, float32x4_t a1) {
    Unk_14c5650_Self* self = static_cast<Unk_14c5650_Self*>(a0);
    Unk_14c5650_Self_58* p0 = self->field_58;
    if (p0->field_88 == 0) {
        return;
    }
    f32 v0 = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    float32x4_t r0 = Unk_972c70(v0 * vgetq_lane_f32(a1, 1), v0 * vgetq_lane_f32(a1, 0),
                                v0 * vgetq_lane_f32(a1, 2));
    Unk_14c5650_Self_58_58* p1 = p0->field_58;
    p1->field_c0 = 1;
    p1->field_a0 = r0;
}

// 0x71014c6450
void Unk_14c6450(void* a0) {
    Unk_14c6450_Self* self = static_cast<Unk_14c6450_Self*>(a0);
    Unk_23cf990* r0 =
        Unk_SeenAs<Unk_23cf990>(Unk_b33c60(static_cast<const Unk_b33500_Self*>(self->field_48),
                                           Unk_239a418_Ref<Unk_239a418>(self->field_58->vf2())));
    if (r0 == nullptr) {
        return;
    }
    Unk_14c6450_Local60 l0;
    new (&l0) Unk_2443340;
    l0.field_20 = &l0;
    Unk_b46720(r0, reinterpret_cast<u64>(&l0));
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
}
