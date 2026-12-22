// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1137070;
struct Unk_241b640;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_11aaa70_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11aaa70_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11aaa70_Return, field_8, 0x8);
void Unk_11441c0(Unk_239a418_Ref<Unk_239a418>);
Unk_239a418* Unk_1197110(Unk_241b640*);
bool Unk_1136450(void*);
void Unk_1137070_call(Unk_1137070*);

// 0x71011aaa70
Unk_11aaa70_Return Unk_11aaa70(void* a0) {
    Unk_11441c0(Unk_239a418_Ref<Unk_239a418>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    if (Unk_1136450(Unk_1197110(static_cast<Unk_241b640*>(a0)))) {
        Unk_1137070_call(
            reinterpret_cast<Unk_1137070*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
        return {0x44d86c6f774e203b, 0};
    }
    return {0x44d86c6f774e203b, 0};
}
