// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e3e3c0;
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
struct Unk_13ed600_Self;
struct Unk_13ed600_Local28_0 {
    u64 _0[0x11];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_13ed600_Local28_0, field_88, 0x88);
Unk_239a418_Ref<Unk_13ed600_Local28_0> Unk_13f9120(void*);
bool Unk_e3e3c0_call(const Unk_e3e3c0*);

// 0x71013ed600
u64 Unk_13ed600(void* a0) {
    Unk_13ed600_Self* self = static_cast<Unk_13ed600_Self*>(a0);
    void* p0 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x84);
    u64 v0;
    {
        Unk_239a418_Ref<Unk_13ed600_Local28_0> l0 = Unk_13f9120(p0);
        if (l0.m_ptr->field_88 != 0) {
            u64 r0;
            {
                Unk_239a418_Ref<Unk_13ed600_Local28_0> l1 = Unk_13f9120(p0);
                r0 = Unk_e3e3c0_call(reinterpret_cast<const Unk_e3e3c0*>(l1.m_ptr));
            }
            v0 = r0;
        } else {
            v0 = true;
        }
    }
    return v0;
}
