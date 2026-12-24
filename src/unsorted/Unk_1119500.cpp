// Scope: common
#include <types.h>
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
    T* operator->() const { return m_ptr; }
    explicit operator bool() const { return m_ptr != nullptr; }
    T* m_ptr;
};
struct Unk_2418be8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x80];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2418be8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_d0, 0xd0);
template <class T0>
Unk_239a418_Ref<T0> Unk_113e530();

// 0x7101119500
void* Unk_1119500() {
    Unk_239a418_Ref<Unk_2418be8> ref(
        static_cast<Unk_239a418_Ref<Unk_2418be8>&&>(Unk_113e530<Unk_2418be8>()));
    return ref ? ref->field_d0 : nullptr;
}
