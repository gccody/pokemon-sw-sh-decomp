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
struct Unk_d63430_Item;
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x7c8];
    Unk_239a418_Ref<Unk_d63430_Item> field_7c8;
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> field_90;
};
float32x4_t Unk_de4d70(void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
static inline Unk_239a418_Ref<Unk_d63430_Item> Unk_d63430_Get() {
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> owner = Unk_24ba5a8->field_90;
    return owner.m_ptr->field_7c8;
}

// 0x7100d63430
float32x4_t Unk_d63430(u32 a0) {
    Unk_239a418_Ref<Unk_d63430_Item> item = Unk_d63430_Get();
    return Unk_de4d70(item.m_ptr, a0);
}
