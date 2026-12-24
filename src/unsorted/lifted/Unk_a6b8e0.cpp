// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_a6b8e0_Self_0_5c0;
struct Unk_a6b8e0_Self_0 {
    u64 _0[0xb8];
    Unk_a6b8e0_Self_0_5c0* field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_a6b8e0_Self_0, field_5c0, 0x5c0);
struct Unk_a6b8e0_Self_0_5c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6b8e0_Self_0_5c0, field_48, 0x48);
void Unk_619300(void*, u32);

// 0x7100a6b8e0
void Unk_a6b8e0(void* a0) {
    Unk_a6b8e0_Self_0** self = static_cast<Unk_a6b8e0_Self_0**>(a0);
    Unk_239a418_Ref<Unk_a6b8e0_Self_0_5c0> p0((*self)->field_5c0);
    Unk_619300(p0.m_ptr, 1);
}
