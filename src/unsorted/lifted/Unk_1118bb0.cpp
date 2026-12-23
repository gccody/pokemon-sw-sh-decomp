// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
    T* m_ptr;
};
template <class T>
Unk_239a418_Ref<T> Unk_113e530();
// 0x7101118c00's call (src/contents/pokecamp/source/Unk_113e530.h).
class Unk_2418be8;
static inline Unk_239a418_Ref<void> Unk_1118c00_Get() {
    Unk_239a418_Ref<Unk_2418be8> (*get)() = Unk_113e530;
    return reinterpret_cast<Unk_239a418_Ref<void> (*)()>(get)();
}
void Unk_1118db0(void*);
void Unk_1118fe0(void*);

// 0x7101118bb0
void Unk_1118bb0() {
    Unk_239a418_Ref<void> l0 = Unk_1118c00_Get();
    void* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    Unk_1118db0(p0);
    Unk_1118fe0(l0.m_ptr);
}
