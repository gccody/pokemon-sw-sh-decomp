// Scope: common
#include <types.h>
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
u32 Unk_b97320(void*, void*);
f32 Unk_b974f0(void*, void*, u32);

// 0x71013ca370
f32 Unk_13ca370(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    u32 count = Unk_b97320(Unk_ByValue(Unk_239a418_Ref<void>(*self)),
                           Unk_ByValue(Unk_239a418_Ref<void>(*p1_)));
    f32 best = 0.0f;
    for (u32 i = 0; i < count; ++i) {
        f32 value = Unk_b974f0(Unk_ByValue(Unk_239a418_Ref<void>(*self)),
                               Unk_ByValue(Unk_239a418_Ref<void>(*p1_)), i);
        if (i == 0)
            best = value;
        else if (value < best)
            best = value;
    }
    return best;
}
