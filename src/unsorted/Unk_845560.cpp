// Scope: common
#include <types.h>
struct Unk_7c2d80_Main;
struct Unk_7caa70;
struct Unk_7cb850;
struct Unk_7ee6b0;
struct Unk_7ef330;
struct Unk_82a9b0;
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
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other)
        : m_ptr(reinterpret_cast<T*>(other.Unk_Release())) {}
    T* Unk_Release() {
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
struct Unk_2432540 {
    bool Unk_136b5e0(void*);
};
bool Unk_7caa70_check(const Unk_7caa70*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cb490(u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u8 Unk_7cb850_getField174(const Unk_7cb850*);
void* Unk_7ef330_getField60(const Unk_7ef330*);
Unk_239a418_Ref<Unk_2432540> Unk_7cafa0(const Unk_7c2d80_Main*);

// 0x7100845560
bool Unk_845560(void* a0, void* a1) {
    if (!Unk_7caa70_check(static_cast<const Unk_7caa70*>(
            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))))) {
        return false;
    }
    if (Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))) !=
        Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(
            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))))) {
        return false;
    }
    void* p = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(a1));
    return !Unk_7cafa0(static_cast<const Unk_7c2d80_Main*>(
                           Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))))
                .m_ptr->Unk_136b5e0(p);
}
