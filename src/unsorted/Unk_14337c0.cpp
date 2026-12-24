// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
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
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.Release()) {}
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
template <typename T, typename F>
using Unk_Member = F T::*;
struct Unk_14337c0_Self_10;
struct Unk_14337c0_Self {
    Unk_Member<Unk_14337c0_Self_10, bool(u32, const Unk_239a418_Ref<Unk_239a418>&)> field_0;
    Unk_14337c0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_14337c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14337c0_Self, field_10, 0x10);

// 0x71014337c0
bool Unk_14337c0(void* a0, void* a1, void* a2) {
    Unk_14337c0_Self* self = static_cast<Unk_14337c0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_239a418_Ref<void>* p2_ = static_cast<Unk_239a418_Ref<void>*>(a2);
    Unk_14337c0_Self_10* p0 = self->field_10;
    return (p0->*self->field_0)(
        *p1_, Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(
                  *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(p2_))));
}
