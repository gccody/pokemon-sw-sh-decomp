// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_115ba20;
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
bool Unk_115ba20_getField3b0(const Unk_115ba20*);
void Unk_11df7d0(void*);
bool Unk_10617a0(u64);
void Unk_11f2870(void*);
extern u64 Unk_27d1048;

// 0x71011f4710
void Unk_11f4710(void* a0) {
    bool r0;
    {
        Unk_239a418_Ref<void> l0 = Unk_11f2be0();
        r0 = Unk_115ba20_getField3b0(static_cast<const Unk_115ba20*>(l0.m_ptr));
    }
    if (!r0) {
        return;
    }
    Unk_11df7d0(a0);
}

// 0x71011f6de0
void Unk_11f6de0(void* a0) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    if (Unk_10617a0(Unk_27d1048)) {
        return;
    }
    bool r0;
    {
        Unk_239a418_Ref<void> l0 = Unk_11f2be0();
        r0 = Unk_115ba20_getField3b0(static_cast<const Unk_115ba20*>(l0.m_ptr));
    }
    if (!r0) {
        return;
    }
    Unk_11f2870(p0);
}
