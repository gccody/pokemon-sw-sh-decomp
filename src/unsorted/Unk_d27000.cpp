// Scope: common
#include <arm_neon.h>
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
class Unk_b33500;
class Unk_239a418_Handle;
void Unk_b96fd0(void*, void*, void*);
void Unk_b976e0(void*, void*, f32);
void Unk_b97b00(Unk_239a418_Ref<Unk_b33500> system, Unk_239a418_Ref<Unk_239a418_Handle> handle);
void Unk_b96930(void*, void*);

// 0x7100d27000
void Unk_d27000(Unk_239a418_Ref<Unk_b33500> system,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                const float32x4_t& place,
                f32 rate) {
    void* const* self = reinterpret_cast<void* const*>(&system);
    void* const* p1_ = reinterpret_cast<void* const*>(&handle);
    Unk_b96fd0(Unk_ByValue(Unk_239a418_Ref<void>(*self)), Unk_ByValue(Unk_239a418_Ref<void>(*p1_)),
               const_cast<float32x4_t*>(&place));
    if (rate > 0.0f)
        Unk_b976e0(Unk_ByValue(Unk_239a418_Ref<void>(*self)),
                   Unk_ByValue(Unk_239a418_Ref<void>(*p1_)), rate);
    else
        Unk_b97b00(system, handle);
    Unk_b96930(Unk_ByValue(Unk_239a418_Ref<void>(*self)), Unk_ByValue(Unk_239a418_Ref<void>(*p1_)));
}
