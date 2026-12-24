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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_9b73b0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9b73b0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9b73b0_S0, field_48, 0x48);

// 0x71009b73b0
void Unk_9b73b0(u64 a0, u32 a1, u32 a2) {
    Unk_9b73b0_S0** p0 =
        &reinterpret_cast<Unk_ItemsAt<Unk_9b73b0_S0*, 0x548>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(a1);
    Unk_239a418_Ref<Unk_9b73b0_S0> p1(reinterpret_cast<const Unk_239a418_Ref<Unk_9b73b0_S0>&>(*p0));
    if (p1.m_ptr != nullptr) {
        Unk_9b73b0_S0* p2 = *p0;
        *p0 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_9b73b0_S1*>(&p2->field_48)->vf3();
        }
    } else {
        *p0 = nullptr;
    }
    Unk_9b73b0_S0** p3 =
        &reinterpret_cast<Unk_ItemsAt<Unk_9b73b0_S0*, 0x548>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(a2);
    Unk_Share(*p0, *p3);
    Unk_9b73b0_S0* p6 = *p3;
    *p3 = nullptr;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_9b73b0_S1*>(&p6->field_48)->vf3();
    }
    if (p1.m_ptr != nullptr) {
        reinterpret_cast<Unk_9b73b0_S1*>(&p1.m_ptr->field_48)->vf2();
    }
    Unk_9b73b0_S0* p7 = *p3;
    *p3 = p1.m_ptr;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_9b73b0_S1*>(&p7->field_48)->vf3();
    }
}
