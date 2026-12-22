// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1108720;
struct Unk_1134fa0;
struct Unk_11365c0;
struct Unk_241b710_Self;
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
    T* m_ptr;
};
Unk_239a418_Ref<void> Unk_11f2be0();
u32 Unk_1108720_call(const Unk_1108720*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
void* Unk_11365c0_getField3e0Ptr(Unk_11365c0*);
float32x4_t Unk_115b870(void*);
void Unk_11706e0(void*, void*);
void* Unk_112ea00(Unk_241b710_Self*);

// 0x71011ffe60
void Unk_11ffe60(void* a0) {
    Unk_239a418_Ref<void> l0 = Unk_11f2be0();
    u32 r0 = Unk_1108720_call(static_cast<const Unk_1108720*>(
        *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(a0))));
    void* r1 = Unk_11365c0_getField3e0Ptr(static_cast<Unk_11365c0*>(a0));
    if (r0 >= 0x1e) {
        float32x4_t l1;
        l1 = Unk_115b870(l0.m_ptr);
        Unk_11706e0(r1, &l1);
        return;
    }
    Unk_11706e0(r1, Unk_112ea00(static_cast<Unk_241b710_Self*>(l0.m_ptr)));
}
