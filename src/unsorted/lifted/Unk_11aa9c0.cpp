// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1134fa0;
struct Unk_241b640;
struct Unk_241c218_Self;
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
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
void* Unk_110c910(void*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
void* Unk_1197110(Unk_241b640*);
Unk_239a418_Ref<void> Unk_11719d0(const Unk_239a418_Ref<Unk_239a418_Handle>&);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1172690(const Unk_241c218_Self*);
void* Unk_1197180(Unk_241b640*);
u64 Unk_11abfa0(void*, f32);
f32 Unk_1174cc0(void*);

// 0x71011aa9c0
u64 Unk_11aa9c0(void* a0) {
    void* r0 = Unk_110c910(*Unk_1134fa0_getField710Ptr(
        static_cast<Unk_1134fa0*>(Unk_1197110(static_cast<Unk_241b640*>(a0)))));
    if (r0 == nullptr) {
        return 0;
    }
    u64 r1;
    {
        Unk_239a418_Ref<void> l0 = Unk_11719d0(Unk_1172690(
            static_cast<const Unk_241c218_Self*>(Unk_1197180(static_cast<Unk_241b640*>(a0)))));
        void* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return 0;
        }
        r1 = Unk_11abfa0(r0, Unk_1174cc0(p0));
    }
    return r1;
}
