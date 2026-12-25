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
struct Unk_bcc2c0_Item {
    u8 _0[0xa4];
    u8 field_a4;
};
struct Unk_bcc2c0_Self {
    u64 _0[0x69];
    u32 field_348;
};
Unk_239a418_Ref<void> Unk_bcc370(void*);
void* Unk_bcaef0(void*, u32);
Unk_239a418_Ref<void> Unk_bcc4e0(void*);

// 0x7100bcc2c0
bool Unk_bcc2c0(void* a0) {
    Unk_bcc2c0_Self* self = static_cast<Unk_bcc2c0_Self*>(a0);
    Unk_239a418_Ref<Unk_bcc2c0_Item> a = Unk_bcc370(Unk_bcaef0(self, self->field_348));
    Unk_239a418_Ref<Unk_bcc2c0_Item> b = Unk_bcc4e0(Unk_bcaef0(self, self->field_348));
    if (a.m_ptr != nullptr && a.m_ptr->field_a4 == 0)
        return false;
    if (b.m_ptr != nullptr && b.m_ptr->field_a4 == 0)
        return false;
    return true;
}
